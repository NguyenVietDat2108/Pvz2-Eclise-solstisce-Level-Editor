// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EASquaredCoinsButton | VTable: 0x23acd10 (106 virtual slots) | type_info 0x23ad8e0
// C++ name: EASquaredCoinsButton
// Inheritance (RTTI primary bases): EASquaredCoinsButton -> EASquaredButton -> PVZ2UIButton -> Sexy::ButtonWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x23ad070 (offset_to_top -384, 3 slots): 0x8f523c, 0x8f52a4, 0x12ba8f8
// Secondary vtable 0x23ad098 (offset_to_top -712, 9 slots): 0x8f5314, 0x8f5380, 0x5daf20, 0x5afa04, 0x8f44b0, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
#pragma once
#include "../../arm64_intrinsics.h"

class EASquaredCoinsButton : public EASquaredButton {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_148; // +0x148
    int64_t ptr_180; // +0x180
    int64_t ptr_2c8; // +0x2c8
    int32_t i32_2d4; // +0x2d4

    // vtable[3] @ 0x8f51cc (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_EASquaredButton;
        this->ptr_180 = (&vtable_EASquaredButton + 872);
        this->ptr_2c8 = (&vtable_EASquaredButton + 912);
        sub_96cad4(*(int64_t*)(0x2513070), this);
        PVZ2UIButton_vfunc_2_0x12ba2a4(this);
        return operator_delete@plt(this);
        // 0x8f51cc..0x8f523c: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[103] @ 0x8f44b8 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_103(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        x0->vfunc_3();
        auto call_2_2 = sub_145458c();
        auto call_2_3 = sub_c5e294();
        auto vcall_2_4 = call_2_3->vfunc_22();
        if (((int32_t)(((int32_t)(call_2_2)))) < ((int32_t)(vcall_2_4))) {
            auto call_3_1 = sub_c5e294();
            return call_3_1->vfunc_9();
        }
        return 0;
        // 0x8f44b8..0x8f454c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[104] @ 0x8f4170 (124 bytes, 31 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_104(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_30 = 0, local_8 = 0;
        sub_637758(&local_30, g_data_0x2573210, 1);
        sub_637758(&local_8, g_data_0x2573238, 1);
        auto call_0_3 = sub_12ba628(this, &local_30, &local_8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x8f4170..0x8f41ec: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[105] @ 0x8f41ec (492 bytes, 123 instructions)
    // strings: ["[","%","{"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_105(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        auto call_0_1 = sub_c5e294(this);
        local_38 = 0;
        local_48 = 0;
        sub_5b5b84(&local_38, "[", 37);
        sub_14d5980("%", this->i32_2d4, /* sret_x8= */ &local_20);
        sub_14a4c04(&local_38, "{", &local_20, /* sret_x8= */ &local_50);
        local_8 = 0;
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x8f43d8);
        local_68 = (int64_t)(&vtable_Sexy_Delegate1_EASquaredAdFinishedReason_EASquaredAdFinishedReason);
        local_18 = 0;
        auto vcall_0_5 = call_0_1->vfunc_4(0x258d988, &local_50, &local_68, &local_8);
        x0 = (int64_t)(vcall_0_5);
        if (((local_8) & 1) == 0) {
            if (((local_50) & 1) != 0) goto loc_8f4324;
            loc_8f42d8: // loop header
            if (((local_20) & 1) != 0) goto loc_8f4334;
            loc_8f42e0: // loop header
            if (((local_38) & 1) != 0) {
                loc_8f42e8: // loop header
                auto call_4_1 = operator_delete@plt(local_48);
                x0 = (int64_t)(call_4_1);
            }
            loc_8f42f0: // loop header
            return x0;
        }
        auto call_7_1 = operator_delete@plt(local_18);
        x0 = (int64_t)(call_7_1);
        if (((local_50) & 1) == 0) goto loc_8f42d8;
        loc_8f4324:
        auto call_8_1 = operator_delete@plt(local_60);
        x0 = (int64_t)(call_8_1);
        if (((local_20) & 1) == 0) goto loc_8f42e0;
        loc_8f4334:
        auto call_9_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_9_1);
        if (((local_38) & 1) != 0) goto loc_8f42e8;
        goto loc_8f42f0;
        // 0x8f41ec..0x8f43d8: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8f43d8 (216 bytes, 54 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f43d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        if (((int32_t)(arg1)) == 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            x0->vfunc_3();
            sub_145456c();
            sub_1054e28(0, *(int32_t*)((char*)(arg0) + 0x2d4));
        }
        auto call_4_1 = sub_c5e294();
        auto vcall_4_2 = call_4_1->vfunc_6();
        arg0->vfunc_44((((int32_t)(vcall_4_2)) & 1));
        auto vcall_4_4 = arg0->vfunc_103();
        auto vcall_4_5 = arg0->vfunc_50((((int32_t)((~((int32_t)(vcall_4_4))))) & 1));
        x0 = (int64_t)(vcall_4_5);
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x70));
        if (((int32_t)(x8)) != 0) {
            x8 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb4))) ^ 1));
        }
        *(uint8_t*)((char*)(arg0) + 0x2d0) = ((int32_t)x8);
        return x0;
        // 0x8f43d8..0x8f44b0: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x8f44b0 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto EASquaredCoinsButton_0x2c8_vfunc_4_0x8f44b0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EASquaredCoinsButton_vfunc_105_0x8f41ec((this - 712));
        // 0x8f44b0..0x8f44b8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8f523c (104 bytes, 26 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto EASquaredCoinsButton_0x180_vfunc_0_0x8f523c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 384)) = &vtable_EASquaredButton;
        this->vtable = (&vtable_EASquaredButton + 872);
        this->ptr_148 = (&vtable_EASquaredButton + 912);
        sub_96cad4(*(int64_t*)(0x2513070), (this - 384));
        return PVZ2UIButton_vfunc_2_0x12ba2a4((this - 384));
        // 0x8f523c..0x8f52a4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x8f52a4 (112 bytes, 28 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto EASquaredCoinsButton_0x180_vfunc_1_0x8f52a4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 384)) = &vtable_EASquaredButton;
        this->vtable = (&vtable_EASquaredButton + 872);
        this->ptr_148 = (&vtable_EASquaredButton + 912);
        sub_96cad4(*(int64_t*)(0x2513070), (this - 384));
        PVZ2UIButton_vfunc_2_0x12ba2a4((this - 384));
        return operator_delete@plt((this - 384));
        // 0x8f52a4..0x8f5314: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x8f5314 (108 bytes, 27 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto EASquaredCoinsButton_0x2c8_vfunc_0_0x8f5314(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 712)) = &vtable_EASquaredButton;
        *(int64_t*)((this - 328)) = (&vtable_EASquaredButton + 872);
        this->vtable = (&vtable_EASquaredButton + 912);
        sub_96cad4(*(int64_t*)(0x2513070), (this - 712));
        return PVZ2UIButton_vfunc_2_0x12ba2a4((this - 712));
        // 0x8f5314..0x8f5380: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x8f5380 (116 bytes, 29 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto EASquaredCoinsButton_0x2c8_vfunc_1_0x8f5380(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 712)) = &vtable_EASquaredButton;
        *(int64_t*)((this - 328)) = (&vtable_EASquaredButton + 872);
        this->vtable = (&vtable_EASquaredButton + 912);
        sub_96cad4(*(int64_t*)(0x2513070), (this - 712));
        PVZ2UIButton_vfunc_2_0x12ba2a4((this - 712));
        return operator_delete@plt((this - 712));
        // 0x8f5380..0x8f53f4: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x8f561c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f561c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x8f561c..0x8f5638: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1054e28 (300 bytes, 75 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1054e28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x0)) == 0) {
            *(int32_t*)(&g_data_0x25894d0) = ((int32_t)x19);
            auto call_1_1 = operator_new@plt(424);
            sub_13e4400();
            *(int64_t*)(&g_data_0x25894f0) = call_1_1;
            sub_13e4ac8(call_1_1);
            sub_13e46b4(*(int64_t*)(&g_data_0x25894f0), 1);
            sub_13e507c(*(int64_t*)(&g_data_0x25894f0), 1);
            sub_13e6224(*(int64_t*)(&g_data_0x25894f0), ((int32_t)x19));
            local_18 = (int64_t)(&vtable_Sexy_Delegate0);
            sub_13eab38(*(int64_t*)(&g_data_0x25894f0), &local_18);
            sub_13eb96c(*(int64_t*)(&g_data_0x25894f0));
            local_0 = 0;
            local_10 = 0;
            auto call_1_9 = sub_1055240(sp);
            x0 = (int64_t)(call_1_9);
            if (((local_0) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
        }
        return x0;
        // 0x1054e28..0x1054f54: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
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

    // helper @ 0x13e6224 (544 bytes, 136 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e6224(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0;
        local_60 = 0;
        local_70 = 0;
        sub_5b5b84(&local_60, "[", 26);
        local_30 = 0;
        local_40 = 0;
        sub_5b5b84(&local_30, "[", 26);
        sub_14d5980("%", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_18);
        sub_14a4c04(&local_30, "{", &local_18, /* sret_x8= */ &local_48);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 23);
        auto call_0_6 = sub_13e5b30(arg0, ((int32_t)(((int32_t)(arg1)))), &local_60, &local_48, sp);
        x0 = (int64_t)(call_0_6);
        if (((local_0) & 1) == 0) {
            if (((local_48) & 1) != 0) goto loc_13e6348;
            loc_13e62f4: // loop header
            if (((local_18) & 1) != 0) goto loc_13e6358;
            loc_13e62fc: // loop header
            if (((local_30) & 1) != 0) goto loc_13e6368;
            loc_13e6304: // loop header
            if (((local_60) & 1) != 0) {
                loc_13e630c: // loop header
                auto call_5_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_5_1);
            }
            loc_13e6314: // loop header
            return x0;
        }
        auto call_8_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_8_1);
        if (((local_48) & 1) == 0) goto loc_13e62f4;
        loc_13e6348:
        auto call_9_1 = operator_delete@plt(local_58);
        x0 = (int64_t)(call_9_1);
        if (((local_18) & 1) == 0) goto loc_13e62fc;
        loc_13e6358:
        auto call_10_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_10_1);
        if (((local_30) & 1) == 0) goto loc_13e6304;
        loc_13e6368:
        auto call_11_1 = operator_delete@plt(local_40);
        x0 = (int64_t)(call_11_1);
        if (((local_60) & 1) != 0) goto loc_13e630c;
        goto loc_13e6314;
        // 0x13e6224..0x13e6444: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (5 unwind)
    }

    // helper @ 0x145456c (32 bytes, 8 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145456c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        *(int32_t*)((char*)(call_0_1) + 0x18c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x18c))) + 1)));
        return sub_1453978();
        // 0x145456c..0x145458c: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (106 slots of 0x23acd10) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x8f5164  inherited, implemented by EASquaredButton; introduced by Sexy::RtObject
    //   [3] 0x8f51cc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [37] 0x12bbc34  inherited, implemented by PVZ2UIButton; introduced by Sexy::WidgetContainer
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
    //   [103] 0x8f44b8  own implementation (rendered above); introduced by EASquaredButton
    //   [104] 0x8f4170  own implementation (rendered above); introduced by EASquaredButton
    //   [105] 0x8f41ec  own implementation (rendered above); introduced by EASquaredCoinsButton
};
