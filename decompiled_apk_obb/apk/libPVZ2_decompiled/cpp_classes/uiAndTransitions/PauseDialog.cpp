// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PauseDialog | VTable: 0x24bcf00 (98 virtual slots) | type_info 0x24bd2c0
// C++ name: PauseDialog
// Inheritance (RTTI primary bases): PauseDialog -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// All direct bases: Sexy::Widget@+0x0, Sexy::ButtonListener@+0xb8, Sexy::SliderListener@+0xc0, Sexy::CheckboxListener@+0xc8
// Secondary vtable 0x24bd220 (offset_to_top -184, 9 slots): 0x12d7544, 0x12d7580, 0x12daa28, 0x5afa04, 0x12dc730, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x24bd278 (offset_to_top -192, 4 slots): 0x12d754c, 0x12d75a8, 0x12da4e0, 0x12da688
// Secondary vtable 0x24bd2a8 (offset_to_top -200, 3 slots): 0x12d7554, 0x12d75d0, 0x12da778
#pragma once
#include "../../arm64_intrinsics.h"

class PauseDialog : public Sexy_Widget {
public:
    // Member Fields (38 RtClass / accessed offsets):
    int32_t i32_44; // +0x44
    int32_t i32_48; // +0x48
    int32_t i32_4c; // +0x4c
    int32_t i32_50; // +0x50
    __int128 u8_b8; // +0xb8
    int64_t ptr_c8; // +0xc8
    int64_t ptr_d0; // +0xd0
    int64_t ptr_190; // +0x190
    int64_t ptr_198; // +0x198
    int64_t ptr_1a8; // +0x1a8
    int64_t ptr_1b0; // +0x1b0
    int64_t ptr_1c0; // +0x1c0
    int64_t ptr_1c8; // +0x1c8
    int64_t ptr_1d0; // +0x1d0
    int64_t ptr_1d8; // +0x1d8
    int64_t ptr_1e0; // +0x1e0
    int32_t i32_1e8; // +0x1e8
    int32_t i32_1ec; // +0x1ec
    int32_t i32_1f0; // +0x1f0
    int32_t i32_1f4; // +0x1f4
    int32_t i32_1f8; // +0x1f8
    int32_t i32_1fc; // +0x1fc
    int32_t i32_200; // +0x200
    int32_t i32_204; // +0x204
    int64_t ptr_208; // +0x208
    int32_t i32_20c; // +0x20c
    int32_t i32_210; // +0x210
    int32_t i32_214; // +0x214
    int64_t ptr_220; // +0x220
    int64_t ptr_228; // +0x228
    int64_t ptr_230; // +0x230
    int64_t ptr_238; // +0x238
    int64_t ptr_248; // +0x248
    int64_t ptr_250; // +0x250
    int32_t i32_260; // +0x260
    int32_t i32_264; // +0x264
    uint8_t u8_268; // +0x268
    uint8_t u8_269; // +0x269

    // vtable[2] @ 0x12d71e0 (868 bytes, 217 instructions) - deleting destructor (calls operator delete)
    // strings: ["UI_PauseMenu","UI_AwardDialog"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0;
        this->vtable = &vtable_PauseDialog;
        this->u8_b8 = simd_insert_u64(std::bit_cast<double>((&vtable_PauseDialog + 816)), 1, (&vtable_PauseDialog + 904));
        this->ptr_c8 = (&vtable_PauseDialog + 952);
        std::string sso_0 = "UI_PauseMenu";
        sub_94d55c(*(int64_t*)(0x2593760), sp);
        x22 = 0x2593760;
        sso_0 = "UI_AwardDialog";
        sub_94d55c(*(int64_t*)(x22), sp);
        x0 = (int64_t)(this->ptr_228);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_228 = 0;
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
        x0 = (int64_t)(this->ptr_1d0);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_1d0 = 0;
        }
        x0 = (int64_t)(this->ptr_1d8);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_1d8 = 0;
        }
        x8 = (int64_t)(this->ptr_1a8);
        x9 = (int64_t)(this->ptr_1b0);
        if (x9 == x8) {
            x8 = (int64_t)(x9);
        } else {
            x20 = 0;
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + (x20 << 3)));
                if (x0 != 0) {
                    x0->vfunc_3();
                    *(int64_t*)((char*)(this->ptr_1a8) + (x20 << 3)) = 0;
                    x8 = (int64_t)(this->ptr_1a8);
                    x9 = (int64_t)(this->ptr_1b0);
                }
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(((int64_t)((x9 - x8)) >> 3)) > (uint64_t)(x20));
        }
        this->ptr_1b0 = x8;
        sub_7daed0((this + 208));
        sub_93f710(*(int64_t*)(x22));
        x20 = (int64_t)((this + 208));
        x22 = (int64_t)(this->ptr_248);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_250);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_248);
                goto loc_12d73e8;
            }
            x0 = (int64_t)(x22);
            loc_12d73e8:
            this->ptr_250 = x22;
            operator_delete@plt(x0);
        }
        x22 = (int64_t)(this->ptr_230);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_238);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_230);
                goto loc_12d7430;
            }
            x0 = (int64_t)(x22);
            loc_12d7430:
            this->ptr_238 = x22;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_1a8);
        if (x0 != 0) {
            this->ptr_1b0 = x0;
            operator_delete@plt(x0);
        }
        this->ptr_d0 = &vtable_Widget_ButtonList;
        x22 = (int64_t)(this->ptr_190);
        if (x22 != 0) {
            x23 = (int64_t)(this->ptr_198);
            if (x23 != x22) {
                do {
                    bool cond_42 = ((x23 - 48) == *(int64_t*)((char*)(x23) - 0x10));
                    x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x10));
                    x23 = (int64_t)((x23 - 64));
                    if (!cond_42) {
                        if (x0 == 0) goto loc_12d749c;
                        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                        goto loc_12d7498;
                    }
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
                    loc_12d7498:
                    ((auto(*)(...))(x8))(x0);
                    loc_12d749c:
                } while (x22 != x23);
                x0 = (int64_t)(this->ptr_190);
                goto loc_12d74b0;
            }
            x0 = (int64_t)(x22);
            loc_12d74b0:
            this->ptr_198 = x22;
            operator_delete@plt(x0);
        }
        Sexy_Widget_vfunc_2_0x14cbea0(x20);
        auto call_51_2 = Sexy_Widget_vfunc_2_0x14cbea0(this);
        x0 = (int64_t)(call_51_2);
        return x0;
        // 0x12d71e0..0x12d7544: 217 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 58 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x12d755c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PauseDialog_vfunc_2_0x12d71e0(this);
        return operator_delete@plt(this);
        // 0x12d755c..0x12d7580: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[31] @ 0x12d7610 (192 bytes, 48 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        Sexy_WidgetContainer_vfunc_31_0x163f050(this);
        this->vfunc_11(this->ptr_1c0) /* Sexy::WidgetContainer::vfunc_11 */;
        this->vfunc_11(this->ptr_1d0) /* Sexy::WidgetContainer::vfunc_11 */;
        this->vfunc_11(this->ptr_1c8) /* Sexy::WidgetContainer::vfunc_11 */;
        this->vfunc_11(this->ptr_1d8) /* Sexy::WidgetContainer::vfunc_11 */;
        auto vcall_0_6 = this->vfunc_11((this + 208)) /* Sexy::WidgetContainer::vfunc_11 */;
        x0 = (int64_t)(vcall_0_6);
        x8 = (int64_t)(this->ptr_1a8);
        if (this->ptr_1b0 != x8) {
            x20 = 0;
            do {
                auto vcall_2_1 = this->vfunc_11(*(int64_t*)((char*)(x8) + (x20 << 3))) /* Sexy::WidgetContainer::vfunc_11 */;
                x0 = (int64_t)(vcall_2_1);
                x8 = (int64_t)(this->ptr_1a8);
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(((int64_t)((this->ptr_1b0 - x8)) >> 3)) > (uint64_t)(x20));
        }
        return x0;
        // 0x12d7610..0x12d76d0: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[32] @ 0x12d76d0 (192 bytes, 48 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        Sexy_WidgetContainer_vfunc_32_0x163f0bc(this);
        this->vfunc_12(this->ptr_1c0) /* Sexy::WidgetContainer::vfunc_12 */;
        this->vfunc_12(this->ptr_1d0) /* Sexy::WidgetContainer::vfunc_12 */;
        this->vfunc_12(this->ptr_1c8) /* Sexy::WidgetContainer::vfunc_12 */;
        this->vfunc_12(this->ptr_1d8) /* Sexy::WidgetContainer::vfunc_12 */;
        auto vcall_0_6 = this->vfunc_12((this + 208)) /* Sexy::WidgetContainer::vfunc_12 */;
        x0 = (int64_t)(vcall_0_6);
        x8 = (int64_t)(this->ptr_1a8);
        if (this->ptr_1b0 != x8) {
            x20 = 0;
            do {
                auto vcall_2_1 = this->vfunc_12(*(int64_t*)((char*)(x8) + (x20 << 3))) /* Sexy::WidgetContainer::vfunc_12 */;
                x0 = (int64_t)(vcall_2_1);
                x8 = (int64_t)(this->ptr_1a8);
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(((int64_t)((this->ptr_1b0 - x8)) >> 3)) > (uint64_t)(x20));
        }
        return x0;
        // 0x12d76d0..0x12d7790: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x12da1e4 (360 bytes, 90 instructions)
    // strings: ["l6\\","UIPauseButton"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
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
        sub_154e9ac(arg1);
        sub_1551be4(arg1);
        std::string sso_0 = "UIPauseButton";
        auto call_2_3 = sub_5beb44(sp);
        x21 = (int64_t)(call_2_3);
        if (x21 != 0) {
            x21->vfunc_13(arg1);
        }
        sub_154eb48(arg1);
        sub_12d8c60(this, arg1);
        auto call_6_3 = sub_12da34c(this, arg1);
        x0 = (int64_t)(call_6_3);
        return x0;
        // 0x12da1e4..0x12da34c: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (3 unwind)
    }

    // vtable[41] @ 0x12da68c (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_269)) != 0) {
            return 1;
        }
        x0->vfunc_96(1001);
        return 1;
        // 0x12da68c..0x12da6c0: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[52] @ 0x12d7d24 (2784 bytes, 696 instructions)
    // strings: ["[","["]
    // floats: [0,0,0,0]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        float s2 = 0.0f, s3 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_100 = 0, local_1c = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0, local_f0 = 0, local_m18 = 0, local_m20 = 0, local_m28 = 0, local_m30 = 0, local_m40 = 0, local_m48 = 0, local_m50 = 0, local_m58 = 0, local_m60 = 0, local_m68 = 0, local_m70 = 0, local_m78 = 0, local_m88 = 0;
        Sexy_Widget_vfunc_52_0x14cc354(this);
        sub_12d6bfc(this);
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 15);
        auto call_0_4 = sub_5d7904(g_data_0x258ffa0);
        auto call_0_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 5);
        auto v0_6 = (((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(*(int32_t*)((char*)(call_0_4) + 0x4c)))))) - ((int32_t)(call_0_5)));
        auto call_0_7 = sub_7db3ec((this + 208), ((int32_t)(((int32_t)(call_0_3)))), v0_6, (((int32_t)(this->i32_4c)) - (((int32_t)(((int32_t)(call_0_3)))) << 1)), 0, 0);
        x0 = (int64_t)(call_0_7);
        x8 = (int64_t)(this->ptr_238);
        x19 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_230);
        x25 = 0x25a4618;
        if (x8 != x19->ptr_230) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    x0 = (int64_t)(call_3_1);
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
        }
        this->ptr_238 = x20;
        x8 = (int64_t)(this->ptr_250);
        x21 = (int64_t)((this + 584));
        x22 = (int64_t)((this + 560));
        x23 = (int64_t)(this->ptr_248);
        if (x8 != x23) {
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    x0 = (int64_t)(call_8_1);
                }
                x8 = (int64_t)(x20);
            } while (x23 != x8);
        }
        this->ptr_250 = x23;
        sub_12d6570(x0, (this + 616), x22, x21);
        local_m40 = 0;
        local_m48 = 0;
        x24 = (int64_t)((this + 616));
        if (((int32_t)(this->u8_268)) != 0) {
            local_m60 = 0;
            local_m58 = 0;
            local_m50 = 0;
            local_m70 = 0;
            local_m68 = 0;
            local_m78 = 0;
            x20 = (int64_t)(this->ptr_230);
            x23 = (int64_t)(this->ptr_238);
            if (x20 == x23) {
            } else {
                do {
                    local_m28 = 0;
                    local_m20 = 0;
                    local_m30 = 0;
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                        local_m20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                        *(__int128*)(&local_m30) = *(__int128*)(x20);
                    } else {
                        sub_5b5b84(&local_m30, *(int64_t*)((char*)(x20) + 0x10), *(int64_t*)((char*)(x20) + 0x8));
                    }
                    local_m18 = (int64_t)(((int32_t)(*(uint16_t*)((char*)(x20) + 0x18))));
                    x0 = (int64_t)(local_m58);
                    if (x0 != local_m50) {
                        *(int64_t*)((char*)(x0) + 0x8) = 0;
                        *(int64_t*)((char*)(x0) + 0x10) = 0;
                        *(int64_t*)(x0) = 0;
                        if (((local_m30) & 1) != 0) goto loc_12d7e7c;
                        *(int64_t*)((char*)(x0) + 0x10) = local_m20;
                        *(__int128*)(x0) = *(__int128*)(&local_m30);
                        goto loc_12d7e84;
                    }
                    sub_6efb8c(&local_m60, &local_m30);
                    if (((local_m30) & 1) != 0) {
                        loc_12d7f18:
                        operator_delete@plt(local_m20);
                    }
                    loc_12d7f20:
                    x20 = (int64_t)((x20 + 32));
                } while (x23 != x20);
            }
            x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x248));
            x23 = (int64_t)(*(int64_t*)((char*)(x19) + 0x250));
            if (x20 == x23) {
            } else {
                do {
                    local_m28 = 0;
                    local_m20 = 0;
                    local_m30 = 0;
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                        local_m20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                        *(__int128*)(&local_m30) = *(__int128*)(x20);
                    } else {
                        sub_5b5b84(&local_m30, *(int64_t*)((char*)(x20) + 0x10), *(int64_t*)((char*)(x20) + 0x8));
                    }
                    local_m18 = (int64_t)(((int32_t)(*(uint16_t*)((char*)(x20) + 0x18))));
                    x0 = (int64_t)(local_m70);
                    if (x0 != local_m68) {
                        *(int64_t*)((char*)(x0) + 0x8) = 0;
                        *(int64_t*)((char*)(x0) + 0x10) = 0;
                        *(int64_t*)(x0) = 0;
                        if (((local_m30) & 1) != 0) goto loc_12d7f40;
                        *(int64_t*)((char*)(x0) + 0x10) = local_m20;
                        *(__int128*)(x0) = *(__int128*)(&local_m30);
                        goto loc_12d7f48;
                    }
                    sub_6efb8c(&local_m78, &local_m30);
                    if (((local_m30) & 1) != 0) {
                        loc_12d7fdc:
                        operator_delete@plt(local_m20);
                    }
                    loc_12d7fe4:
                    x20 = (int64_t)((x20 + 32));
                } while (x23 != x20);
            }
            sub_12d6d44(x19, &local_m60, &local_m78, &local_m48);
            if (local_m58 == local_m60) {
                x28 = 0;
                loc_12d8018: // loop header
                x8 = (int64_t)(local_m70);
                x23 = (int64_t)(local_m78);
                if (x8 != x23) goto loc_12d8198;
                loc_12d8024: // loop header
                x25 = 0x25a4618;
                if (x23 == 0) goto loc_12d82e8;
                if (x8 == x23) goto loc_12d82dc;
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x23 != x8);
                x0 = (int64_t)(local_m78);
                goto loc_12d82e0;
            }
            x20 = 24;
            x23 = 0;
            x26 = 0;
            x28 = 0;
            do {
                sub_153bb9c(&local_m30, 0x25758c8);
                if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(x22)) + x20))) != 0) {
                    sub_153bc90(&local_m88, 2);
                    *(__int128*)(&local_m30) = *(__int128*)(&local_m88);
                }
                local_100 = 0;
                local_f0 = 0;
                x8 = (int64_t)((local_m60 + x23));
                x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x1a8)) + (x28 << 3)));
                x25 = (int64_t)(*(int64_t*)((char*)(x19) + 0x1e0));
                s8 = (float)(*(float*)((char*)((local_m48 + x26)) + 0xc));
                s9 = (float)(*(float*)((char*)((local_m48 + x26)) + 0x8));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_100 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_f0) = *(__int128*)(x8);
                } else {
                    sub_5b5b84(&local_f0, *(int64_t*)((char*)(x8) + 0x10), *(int64_t*)((char*)(x8) + 0x8));
                }
                sub_153bb9c(&local_e0, &local_m30);
                s2 = (float)(simd_scvtf(s9)); // 0x12d8104
                s3 = (float)(simd_scvtf(s8)); // 0x12d8108
                auto call_55_2 = sub_16b8ef0(x25, &local_f0, 0, 1, &local_e0, 0.0f, 0.0f, s2, s3);
                sub_1650f00(x24, call_55_2);
                if (((local_f0) & 1) != 0) {
                    operator_delete@plt(local_100);
                }
                auto v57_1 = *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x1a8)) + (x28 << 3)))) + 0x1a8);
                ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x1a8)) + (x28 << 3))))->vfunc_53((local_m48 + x26));
                x20 = (int64_t)((x20 + 32));
                x23 = (int64_t)((x23 + 24));
                x26 = (int64_t)((x26 + 16));
                x28 = (int64_t)((x28 + 1));
            } while ((uint64_t)((((int64_t)((local_m58 - local_m60)) >> 3) * 0xaaaaaaaaaaaaaaab)) > (uint64_t)(x28));
            goto loc_12d8018;
        }
        loc_12d8330:
        auto call_80_1 = sub_6d0e74(*(int64_t*)(x25), 20);
        auto call_80_2 = sub_6d0e74(*(int64_t*)(x25), 220);
        local_20 = (int64_t)(((int32_t)(call_80_2)));
        auto call_80_3 = sub_6d0e74(*(int64_t*)(x25), 10);
        local_1c = (int64_t)(((int32_t)(*(int32_t*)((char*)(x19) + 0x1f8))));
        auto call_80_4 = sub_6d0e74(*(int64_t*)(x25), 5);
        auto call_80_5 = sub_5d7904(g_data_0x2590040);
        auto call_80_6 = sub_6d0e74(*(int64_t*)(x25), 5);
        auto v80_7 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x214))) + ((int32_t)(*(int32_t*)((char*)(x19) + 0x1fc)))))) + ((int32_t)(((int32_t)(call_80_4)))));
        x21 = (int64_t)(x25);
        x22 = (int64_t)(*(int32_t*)((char*)(call_80_5) + 0x4c));
        x23 = (int64_t)(((int32_t)(call_80_1)));
        x25 = (int64_t)(v80_7);
        x26 = (int64_t)(((int32_t)(call_80_3)));
        x28 = (int64_t)((((int32_t)(call_80_6)) + ((int32_t)(*(int32_t*)((char*)(call_80_5) + 0x4c)))));
        if (((int32_t)(*(uint8_t*)(x24))) != 0) {
            auto call_81_1 = sub_6d0e74(*(int64_t*)(x21), 20);
            x23 = (int64_t)(((int32_t)(call_81_1)));
        } else {
            auto call_82_1 = sub_6d0e74(*(int64_t*)(x21), 0);
            auto call_82_2 = sub_6d0e74(*(int64_t*)(x21), 0);
            auto v82_3 = (((int32_t)((((int32_t)x25) - ((int32_t)(*(int32_t*)((char*)(x19) + 0x214)))))) - ((int32_t)(((int32_t)(call_82_1)))));
            x25 = (int64_t)(v82_3);
            x28 = (int64_t)((((int32_t)(call_82_2)) + ((int32_t)x28)));
        }
        auto call_83_1 = sub_6d0e74(*(int64_t*)(x21), 270);
        ((RtObject*)(*(int64_t*)((char*)(x19) + 0x1c0)))->vfunc_52(((int32_t)((((int32_t)((((int32_t)x26) + ((int32_t)(local_20))))) + ((int32_t)(local_1c))))), ((int32_t)((((int32_t)x23) + ((int32_t)x25)))), ((int32_t)(call_83_1)), ((int32_t)x22));
        auto call_83_3 = sub_6d0e74(*(int64_t*)(x21), 270);
        ((RtObject*)(*(int64_t*)((char*)(x19) + 0x1c8)))->vfunc_52(((int32_t)((((int32_t)((((int32_t)x26) + ((int32_t)(local_20))))) + ((int32_t)(local_1c))))), ((int32_t)((((int32_t)((((int32_t)x23) + ((int32_t)x25)))) + ((int32_t)x28)))), ((int32_t)(call_83_3)), ((int32_t)x22));
        sub_14a2f54("[", /* sret_x8= */ &local_m30);
        sub_14a2f54("[", /* sret_x8= */ &local_m60);
        sub_153bc90(&local_m78, 1);
        auto call_83_8 = sub_78dc64(*(int64_t*)(0x25759e0));
        local_a0 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x19) + 0x1f8))));
        local_90 = 0;
        local_80 = 0;
        x20 = (int64_t)((((int32_t)((((int32_t)x23) + ((int32_t)x25)))) + ((int32_t)x28)));
        x24 = (int64_t)(*(int64_t*)((char*)(x19) + 0x1d0));
        x25 = (int64_t)(call_83_8);
        x26 = 0x25759e0;
        if (((local_m30) & 1) == 0) {
            local_90 = (int64_t)(local_m20);
            *(__int128*)(&local_80) = *(__int128*)(&local_m30);
        } else {
            sub_5b5b84(&local_80, local_m20, local_m28);
        }
        sub_153bb9c(&local_70, &local_m78);
        auto call_86_2 = sub_16b8dec(x25, &local_a0, &local_80, 2, 1, &local_70);
        sub_1650f00(x24, call_86_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_88_1 = sub_78dc64(*(int64_t*)(x26));
        local_60 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x19) + 0x1f8))));
        local_50 = 0;
        local_40 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x1d8));
        x23 = (int64_t)(call_88_1);
        if (((local_m60) & 1) == 0) {
            local_50 = (int64_t)(local_m50);
            *(__int128*)(&local_40) = *(__int128*)(&local_m60);
        } else {
            sub_5b5b84(&local_40, local_m50, local_m58);
        }
        sub_153bb9c(&local_30, &local_m78);
        auto call_91_2 = sub_16b8dec(x23, &local_60, &local_40, 2, 1, &local_30);
        sub_1650f00(x19, call_91_2);
        if (((local_40) & 1) == 0) {
            if (((local_m60) & 1) != 0) goto loc_12d862c;
            loc_12d85d0: // loop header
            if (((local_m30) & 1) != 0) goto loc_12d863c;
            loc_12d85d8: // loop header
            x0 = (int64_t)(local_m48);
            if (x0 != 0) {
                loc_12d85e0: // loop header
                local_m40 = (int64_t)(x0);
                auto call_95_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_95_1);
            }
            loc_12d85e8: // loop header
            return x0;
        }
        operator_delete@plt(local_50);
        if (((local_m60) & 1) == 0) goto loc_12d85d0;
        loc_12d862c:
        operator_delete@plt(local_m50);
        if (((local_m30) & 1) == 0) goto loc_12d85d8;
        loc_12d863c:
        operator_delete@plt(local_m20);
        x0 = (int64_t)(local_m48);
        if (x0 != 0) goto loc_12d85e0;
        goto loc_12d85e8;
        loc_12d7e7c: // loop header
        sub_5b5b84(x0, local_m20, local_m28);
        loc_12d7e84: // loop header
        local_m58 = (int64_t)((local_m58 + 24));
        if (((local_m30) & 1) == 0) {
            goto loc_12d7f20;
        }
        goto loc_12d7f18;
        loc_12d7f40: // loop header
        sub_5b5b84(x0, local_m20, local_m28);
        loc_12d7f48: // loop header
        local_m70 = (int64_t)((local_m70 + 24));
        if (((local_m30) & 1) == 0) {
            goto loc_12d7fe4;
        }
        goto loc_12d7fdc;
        loc_12d8198:
        x20 = 24;
        x22 = (int64_t)((((int64_t)((uint64_t)(x28) << 32)) >> 29));
        x25 = 0;
        x26 = 8;
        x28 = (int64_t)((((int64_t)((uint64_t)(x28) << 32)) >> 28));
        do {
            sub_153bb9c(&local_m30, 0x25758c8);
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(x21)) + x20))) != 0) {
                sub_153bc90(&local_m88, 2);
                *(__int128*)(&local_m30) = *(__int128*)(&local_m88);
            }
            local_d0 = 0;
            local_c0 = 0;
            x8 = (int64_t)((local_m78 + x26));
            x9 = (int64_t)(((local_m78 + x26) - 0x8));
            x23 = (int64_t)(*(int64_t*)((char*)((*(int64_t*)((char*)(x19) + 0x1a8) + x22)) + (x25 << 3)));
            x24 = (int64_t)(*(int64_t*)((char*)(x19) + 0x1e0));
            s8 = (float)(*(float*)((char*)((local_m48 + x28)) + 0xc));
            s9 = (float)(*(float*)((char*)((local_m48 + x28)) + 0x8));
            if ((((int32_t)(*(uint8_t*)((x8 - 0x8)))) & 1) == 0) {
                local_d0 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                *(__int128*)(&local_c0) = *(__int128*)(x9);
            } else {
                sub_5b5b84(&local_c0, *(int64_t*)((char*)(x8) + 0x8), *(int64_t*)(x8));
            }
            sub_153bb9c(&local_b0, &local_m30);
            s2 = (float)(simd_scvtf(s9)); // 0x12d8244
            s3 = (float)(simd_scvtf(s8)); // 0x12d8248
            auto call_65_2 = sub_16b8ef0(x24, &local_c0, 0, 1, &local_b0, 0.0f, 0.0f, s2, s3);
            sub_1650f00(x23, call_65_2);
            if (((local_c0) & 1) != 0) {
                operator_delete@plt(local_d0);
            }
            auto v67_1 = *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)((*(int64_t*)((char*)(x19) + 0x1a8) + x22)) + (x25 << 3)))) + 0x1a8);
            ((RtObject*)(*(int64_t*)((char*)((*(int64_t*)((char*)(x19) + 0x1a8) + x22)) + (x25 << 3))))->vfunc_53((local_m48 + x28));
            x8 = (int64_t)(local_m70);
            x20 = (int64_t)((x20 + 32));
            x23 = (int64_t)(local_m78);
            x25 = (int64_t)((x25 + 1));
            x26 = (int64_t)((x26 + 24));
            x28 = (int64_t)((x28 + 16));
        } while ((uint64_t)((((int64_t)((x8 - x23)) >> 3) * 0xaaaaaaaaaaaaaaab)) > (uint64_t)(x25));
        goto loc_12d8024;
        loc_12d82dc:
        x0 = (int64_t)(x23);
        loc_12d82e0:
        local_m70 = (int64_t)(x23);
        operator_delete@plt(x0);
        loc_12d82e8:
        x20 = (int64_t)(local_m60);
        if (x20 != 0) {
            x8 = (int64_t)(local_m58);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_m60);
                goto loc_12d8328;
            }
            x0 = (int64_t)(x20);
            loc_12d8328:
            local_m58 = (int64_t)(x20);
            operator_delete@plt(x0);
        }
        goto loc_12d8330;
        // 0x12d7d24..0x12d8804: 696 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 165 basic blocks (21 unwind)
    }

    // vtable[67] @ 0x12dd50c (248 bytes, 62 instructions)
    // strings: ["UIPauseButton"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_67(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        std::string sso_0 = "UIPauseButton";
        auto call_0_1 = sub_5beb44(sp);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(this->i32_44);
        x24 = (int64_t)(this->i32_48);
        if (x21 != 0) {
            auto vcall_3_1 = x21->vfunc_19((((int32_t)x23) + ((int32_t)x20)), (((int32_t)x24) + ((int32_t)x19)));
            x0 = (int64_t)(vcall_3_1);
            if (((x0) & 1) != 0) {
                auto vcall_4_1 = x21->vfunc_15(((int32_t)x20), ((int32_t)x19));
                x0 = (int64_t)(vcall_4_1);
            }
        }
        return x0;
        // 0x12dd50c..0x12dd604: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[68] @ 0x12dd604 (248 bytes, 62 instructions)
    // strings: ["UIPauseButton"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        std::string sso_0 = "UIPauseButton";
        auto call_0_1 = sub_5beb44(sp);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(this->i32_44);
        x24 = (int64_t)(this->i32_48);
        if (x21 != 0) {
            auto vcall_3_1 = x21->vfunc_19((((int32_t)x23) + ((int32_t)x20)), (((int32_t)x24) + ((int32_t)x19)));
            x0 = (int64_t)(vcall_3_1);
            if (((x0) & 1) != 0) {
                auto vcall_4_1 = x21->vfunc_16(((int32_t)x20), ((int32_t)x19));
                x0 = (int64_t)(vcall_4_1);
            }
        }
        return x0;
        // 0x12dd604..0x12dd6fc: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[70] @ 0x12dd6fc (248 bytes, 62 instructions)
    // strings: ["UIPauseButton"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        std::string sso_0 = "UIPauseButton";
        auto call_0_1 = sub_5beb44(sp);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(this->i32_44);
        x24 = (int64_t)(this->i32_48);
        if (x21 != 0) {
            auto vcall_3_1 = x21->vfunc_19((((int32_t)x23) + ((int32_t)x20)), (((int32_t)x24) + ((int32_t)x19)));
            x0 = (int64_t)(vcall_3_1);
            if (((x0) & 1) != 0) {
                auto vcall_4_1 = x21->vfunc_17(((int32_t)x20), ((int32_t)x19));
                x0 = (int64_t)(vcall_4_1);
            }
        }
        return x0;
        // 0x12dd6fc..0x12dd7f4: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[73] @ 0x12dd420 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_73(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x12dd420..0x12dd424: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[92] @ 0x12d75f8 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(this->ptr_220) + 0x24));
        // 0x12d75f8..0x12d7610: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[93] @ 0x12da49c (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 10) {
            if (((int32_t)x1) != 9) {
                return x0;
            }
            return ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_63();
        }
        return ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_64();
        // 0x12da49c..0x12da4e0: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x12da6c0 (184 bytes, 46 instructions)
    // strings: ["Play_Buttonclick"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        return sub_a38d18(x8, "Play_Buttonclick", 0);
        // 0x12da6c0..0x12da778: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[95] @ 0x12da830 (504 bytes, 126 instructions)
    // strings: ["Play_UI_Menu_Leave_Press","Play_UI_Menu_Replay_Press","Play_UI_Menu_Button_Continue_Press"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(8)) {
            x8 = (int64_t)((1 << (((int32_t)x1) & 31)));
            if ((((int32_t)(x8)) & 481) != 0) {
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
                x1 = (int64_t)("Play_UI_Menu_Leave_Press");
                goto loc_12da9e4;
            }
            if ((((int32_t)x8) & 12) != 0) {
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
                x1 = (int64_t)("Play_UI_Menu_Replay_Press");
                goto loc_12da9e4;
            }
        }
        if (((int32_t)x1) == 1001) {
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
            x1 = (int64_t)("Play_UI_Menu_Button_Continue_Press");
            loc_12da9e4:
            return sub_a38d18(x8, x1, 0);
        }
        return x0;
        // 0x12da830..0x12daa28: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // vtable[96] @ 0x12daa2c (1972 bytes, 493 instructions)
    // strings: ["Play_UI_Menu_Leave_Release","Play_UI_Menu_Button_Continue_Release","Play_UI_Menu_Leave_Release","Play_UI_Menu_Button_Select","Play_UI_Menu_Replay_Release","GameReplayForEnergy","Play_UI_Menu_Leave_Release","Play_UI_Menu_Leave_Release","Play_UI_Menu_Replay_Release","Play_UI_Menu_Leave_Release"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_98 = 0, local_a8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(this);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(8)) {
            x22 = (int64_t)(&local_98);
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1c31318
                case 0: goto loc_12daa78;
                case 1: goto loc_12dac54;
                case 2: goto loc_12dace8;
                case 3: goto loc_12daf6c;
                case 4: goto loc_12db13c;
                case 5: goto loc_12daed8;
                case 6: goto loc_12db0a0;
                case 7: goto loc_12dae44;
                case 8: goto loc_12dabc0;
                default: goto loc_12dab0c;
            }
            loc_12daa78:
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
            sub_a38d18(x8, "Play_UI_Menu_Leave_Release", 0);
            auto call_4_2 = sub_12db910(this);
            x0 = (int64_t)(call_4_2);
            goto loc_12db13c;
        }
        loc_12dab0c:
        if (((int32_t)x1) == 1001) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_7_1 = operator_new@plt(72);
                memset@plt(call_7_1, 0, 72);
                *(int64_t*)(call_7_1) = &vtable_AudioMgr;
                *(int64_t*)((call_7_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x22) + 0x180) = call_7_1;
                *(int64_t*)((char*)(call_7_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_7_1) + 0x10) = (call_7_1 + 0x18);
                auto call_7_3 = operator_new@plt(16);
                *(int32_t*)(call_7_3) = 0;
                *(int64_t*)((char*)(call_7_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_7_1 + 56)), call_7_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_7_1 + 48)), call_7_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_7_1) + 0x28) = call_7_3;
                *(int64_t*)((char*)(call_7_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
            }
            sub_a38d18(x8, "Play_UI_Menu_Button_Continue_Release", 0);
            sub_947a0c(*(int64_t*)(0x2593760));
            auto call_8_3 = sub_aa6974(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), 0);
            x0 = (int64_t)(call_8_3);
        }
        loc_12db13c: // loop header
        return x0;
        loc_12dabc0:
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
        sub_a38d18(x8, "Play_UI_Menu_Leave_Release", 0);
        auto call_11_2 = sub_12dc534(this);
        x0 = (int64_t)(call_11_2);
        goto loc_12db13c;
        loc_12dac54:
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
        sub_a38d18(x8, "Play_UI_Menu_Button_Select", 0);
        auto call_14_2 = sub_12db668(this);
        x0 = (int64_t)(call_14_2);
        goto loc_12db13c;
        loc_12dace8:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_16_1 = operator_new@plt(72);
            memset@plt(call_16_1, 0, 72);
            *(int64_t*)(call_16_1) = &vtable_AudioMgr;
            *(int64_t*)((call_16_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x23) + 0x180) = call_16_1;
            *(int64_t*)((char*)(call_16_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_16_1) + 0x10) = (call_16_1 + 0x18);
            auto call_16_3 = operator_new@plt(16);
            *(int32_t*)(call_16_3) = 0;
            *(int64_t*)((char*)(call_16_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_16_1 + 56)), call_16_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_16_1 + 48)), call_16_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_16_1) + 0x28) = call_16_3;
            *(int64_t*)((char*)(call_16_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
        }
        sub_a38d18(x8, "Play_UI_Menu_Replay_Release", 0);
        if (((int32_t)(this->i32_264)) != 0) {
            auto call_18_1 = sub_a9f6f0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            x20 = 0x2593760;
            if (((call_18_1) & 1) != 0) {
                sub_13fd788();
                auto call_19_2 = sub_ce4d8c();
                auto call_19_3 = sub_13fd504(*(int32_t*)((char*)(call_19_2) + 0x708));
                if (((int32_t)(this->i32_264)) <= ((int32_t)(call_19_3))) goto loc_12db164;
                auto call_20_1 = sub_ce4d8c();
                local_98 = 0;
                local_98 = 38;
                *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x12db248);
                local_a8 = 0;
                *(int32_t*)((char*)(x22) + 0x11) = 0x796772;
                local_8 = (int64_t)(&vtable_Sexy_Delegate0);
                *(__int128*)((char*)(x22) + 0x1) = *(__int128*)("GameReplayForEnergy");
                auto call_20_2 = sub_943d58(*(int64_t*)(x20), *(int32_t*)((char*)(call_20_1) + 0x708), &local_98, 1, &local_8);
                x0 = (int64_t)(call_20_2);
                if (((local_98) & 1) == 0) goto loc_12db13c;
                auto call_21_1 = operator_delete@plt(local_a8);
                x0 = (int64_t)(call_21_1);
                goto loc_12db13c;
            }
        }
        auto call_34_1 = sub_12db2cc(this);
        x0 = (int64_t)(call_34_1);
        goto loc_12db13c;
        loc_12dae44:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_23_1 = operator_new@plt(72);
            memset@plt(call_23_1, 0, 72);
            *(int64_t*)(call_23_1) = &vtable_AudioMgr;
            *(int64_t*)((call_23_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_23_1;
            *(int64_t*)((char*)(call_23_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_23_1) + 0x10) = (call_23_1 + 0x18);
            auto call_23_3 = operator_new@plt(16);
            *(int32_t*)(call_23_3) = 0;
            *(int64_t*)((char*)(call_23_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_23_1 + 56)), call_23_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_23_1 + 48)), call_23_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_23_1) + 0x28) = call_23_3;
            *(int64_t*)((char*)(call_23_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        sub_a38d18(x8, "Play_UI_Menu_Leave_Release", 0);
        auto call_24_2 = sub_12dc338(this);
        x0 = (int64_t)(call_24_2);
        goto loc_12db13c;
        loc_12daed8:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_26_1 = operator_new@plt(72);
            memset@plt(call_26_1, 0, 72);
            *(int64_t*)(call_26_1) = &vtable_AudioMgr;
            *(int64_t*)((call_26_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_26_1;
            *(int64_t*)((char*)(call_26_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_26_1) + 0x10) = (call_26_1 + 0x18);
            auto call_26_3 = operator_new@plt(16);
            *(int32_t*)(call_26_3) = 0;
            *(int64_t*)((char*)(call_26_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_26_1 + 56)), call_26_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_26_1 + 48)), call_26_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_26_1) + 0x28) = call_26_3;
            *(int64_t*)((char*)(call_26_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        sub_a38d18(x8, "Play_UI_Menu_Leave_Release", 0);
        auto call_27_2 = sub_12dbe2c(this);
        x0 = (int64_t)(call_27_2);
        goto loc_12db13c;
        loc_12daf6c:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_29_1 = operator_new@plt(72);
            memset@plt(call_29_1, 0, 72);
            *(int64_t*)(call_29_1) = &vtable_AudioMgr;
            *(int64_t*)((call_29_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x23) + 0x180) = call_29_1;
            *(int64_t*)((char*)(call_29_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x10) = (call_29_1 + 0x18);
            auto call_29_3 = operator_new@plt(16);
            *(int32_t*)(call_29_3) = 0;
            *(int64_t*)((char*)(call_29_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_29_1 + 56)), call_29_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_29_1 + 48)), call_29_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_29_1) + 0x28) = call_29_3;
            *(int64_t*)((char*)(call_29_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
        }
        sub_a38d18(x8, "Play_UI_Menu_Replay_Release", 0);
        this->vfunc_44(0) /* Sexy::Widget::vfunc_44 */;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x12dd1d8);
        local_38 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)((char*)(x22) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x12dcdb4);
        local_98 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x12dcf74);
        local_68 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_30_3 = sub_78b974(this->i32_260, &local_98, &local_68, &local_38);
        x0 = (int64_t)(call_30_3);
        goto loc_12db13c;
        loc_12db0a0:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_32_1 = operator_new@plt(72);
            memset@plt(call_32_1, 0, 72);
            *(int64_t*)(call_32_1) = &vtable_AudioMgr;
            *(int64_t*)((call_32_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_32_1;
            *(int64_t*)((char*)(call_32_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_32_1) + 0x10) = (call_32_1 + 0x18);
            auto call_32_3 = operator_new@plt(16);
            *(int32_t*)(call_32_3) = 0;
            *(int64_t*)((char*)(call_32_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_32_1 + 56)), call_32_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_32_1 + 48)), call_32_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_32_1) + 0x28) = call_32_3;
            *(int64_t*)((char*)(call_32_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        sub_a38d18(x8, "Play_UI_Menu_Leave_Release", 0);
        auto call_33_2 = sub_12dc13c(this);
        x0 = (int64_t)(call_33_2);
        goto loc_12db13c;
        loc_12db164:
        sub_947a0c(*(int64_t*)(x20));
        *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8)) + 0x70c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8)) + 0x70c))) | 2)));
        auto call_37_2 = sub_aa69d0(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8));
        x0 = (int64_t)(call_37_2);
        goto loc_12db13c;
        // 0x12daa2c..0x12db1e0: 493 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 52 basic blocks (8 unwind)
    }

    // vtable[97] @ 0x12da524 (356 bytes, 89 instructions)
    // strings: ["Play_UI_Menu_Music_Volume_Confirm","Play_UI_Menu_SFX_Volume_Confirm"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_97(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x20 = 0;
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 10) {
            if (((int32_t)x1) != 9) goto loc_12da648;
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
            goto loc_12da63c;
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
        loc_12da63c:
        sub_a38d18(x8, x1, 0);
        loc_12da648:
        return ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_20();
        // 0x12da524..0x12da688: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5bf5f8 (668 bytes, 167 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bf5f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        sub_14d91c8(g_data_0x256a050, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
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
        loc_5bf6c8: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x19 != 0) {
                sub_8aeb28(x19);
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_5bf6c8;
        }
        sub_14ea1fc(&local_18);
        x19 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd8));
        if (x19 == 0) {
            auto call_12_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_12_1;
            *(int32_t*)((char*)(call_12_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_12_1) + 0x88) = 0;
            *(int64_t*)(call_12_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_12_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_12_1 + 0x80)) = 0;
            memset@plt((call_12_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_12_1) + 0x78) = (call_12_1 + 0x80);
            *(int64_t*)((call_12_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_12_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_12_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x90) = (call_12_1 + 0x98);
            *(int32_t*)((char*)(call_12_1) + 0xa8) = 141;
            x19 = (int64_t)(call_12_1);
        }
        auto call_13_1 = sub_11bf240(x19);
        x0 = (int64_t)(call_13_1);
        return x0;
        // 0x5bf5f8..0x5bf894: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (5 unwind)
    }

    // helper @ 0x5f4f0c (228 bytes, 57 instructions, role=helper_d2, classCallers=7)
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

    // helper @ 0x62febc (60 bytes, 15 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62febc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_630200(arg0);
        sub_10eaaf4();
        if ((((int32_t)(((int32_t)(call_0_1)))) & 1) != 0) {
            return sub_10ebda0();
        }
        return sub_10ebc90();
        // 0x62febc..0x62fef8: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6335c8 (164 bytes, 41 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6335c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b2b0));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)(call_1_1) = &vtable_RiftStatus;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256b2b0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int32_t*)((char*)(call_1_1) + 0x28) = 0;
            auto call_1_2 = sub_5afa28((call_1_1 + 0x10), g_data_0x1c7dc30, 0);
            x0 = (int64_t)(call_1_2);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b2b0));
        }
        *(int32_t*)((char*)(x8) + 0x28) = 0;
        return x0;
        // 0x6335c8..0x63366c: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x64ba5c (640 bytes, 160 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x64bcf8 (324 bytes, 81 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64bcf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2) + 1)) >> 62) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 2)) <= (uint64_t)(0x1ffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 1)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 1)));
                if (x25 == 0) goto loc_64be18;
                if (((uint64_t)(x25) >> 62) == 0) goto loc_64bda4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3fffffffffffffff;
            loc_64bda4:
            auto call_6_1 = operator_new@plt((x25 << 2));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_64bdb0: // loop header
            *(int32_t*)((x23 + (x24 << 2))) = ((int32_t)(*(int32_t*)(arg1)));
            x22 = (int64_t)((x23 + (x25 << 2)));
            x24 = (int64_t)(((x23 + (x24 << 2)) + 0x4));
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
        loc_64be18:
        x23 = 0;
        goto loc_64bdb0;
        // 0x64bcf8..0x64be3c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x6b2350 (220 bytes, 55 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b2350(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x8 = (int64_t)((v0_1 + 1));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(v0_1);
        x22 = (int64_t)((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
        if ((uint64_t)(x8) < (uint64_t)(-16)) {
            if ((uint64_t)(x8) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((sret_x8 + 0x1));
                if (x21 != 0) goto loc_6b23d4;
                goto loc_6b23e4;
            }
            auto call_4_1 = operator_new@plt(((x21 + 17) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x21;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_4_1;
            *(int64_t*)(sret_x8) = (((x21 + 17) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_4_1);
            loc_6b23d4:
            memcpy@plt(x23, x22, x21);
            loc_6b23e4:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            auto call_6_1 = sub_6363d8(sret_x8, ((int32_t)x20));
            return call_6_1;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x6b2350..0x6b242c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x6d0e94 (16 bytes, 4 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d0e94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6d0e94..0x6d0ea4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6efb8c (412 bytes, 103 instructions, role=helper_d1, classCallers=8)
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

    // helper @ 0x78b974 (1708 bytes, 427 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_78b974(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_118 = 0, local_148 = 0, local_28 = 0, local_30 = 0, local_3c = 0, local_48 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_9c = 0, local_b0 = 0, local_b4 = 0, local_b8 = 0, local_bc = 0, local_c0 = 0, local_d0 = 0, local_e8 = 0;
        local_28 = (int64_t)(arg3);
        local_30 = (int64_t)(arg2);
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 203);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 230);
        sub_5d7904(g_data_0x25701e0);
        auto call_0_4 = sub_152362c();
        local_80 = 0;
        local_3c = (int64_t)(((int32_t)(((int32_t)(call_0_4)))));
        auto call_0_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 500);
        auto call_0_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 325);
        auto call_0_7 = sub_940650(*(int64_t*)(0x2593760), 0, ((float)((int32_t)(((int32_t)(call_0_5))))), ((float)((int32_t)(((int32_t)(call_0_6))))));
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, "[", 17);
        auto call_0_9 = sub_6d0e74(*(int64_t*)(0x25a4618), 12);
        auto call_0_10 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        auto call_0_11 = sub_5e7aa4(g_data_0x25701e0);
        sub_5e7aa4(g_data_0x2570208);
        auto call_0_13 = sub_78dc64(*(int64_t*)(0x2575a10));
        auto call_0_14 = sub_12bf9d8(&local_b0, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(call_0_1)))), ((int32_t)(((int32_t)(call_0_2)))), ((int32_t)(((int32_t)(call_0_9)))), ((int32_t)(((int32_t)(call_0_10)))), call_0_11);
        x19 = (int64_t)(call_0_7);
        x22 = (int64_t)(((int32_t)(call_0_1)));
        x23 = 0x25a4618;
        x24 = (int64_t)(arg1);
        x25 = (int64_t)(call_0_14);
        x26 = (int64_t)(&local_e8);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        x25->vfunc_53(&local_80);
        auto call_2_2 = sub_6d0e74(*(int64_t*)(x23), 12);
        auto call_2_3 = sub_6d0e74(*(int64_t*)(x23), 10);
        auto call_2_4 = sub_6d0e74(*(int64_t*)(x23), 24);
        auto call_2_5 = sub_6d0e74(*(int64_t*)(x23), 20);
        local_b0 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        local_b4 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        local_b8 = (int64_t)(((int32_t)((((int32_t)x22) - ((int32_t)(call_2_4))))));
        local_bc = (int64_t)(((int32_t)((((int32_t)(local_3c)) - ((int32_t)(call_2_5))))));
        sub_12ba960(x25, &local_b0);
        *(__int128*)((char*)(x26) + 0x74) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)((char*)(x26) + 0x68) = *(__int128*)((char*)(arg1) + 0x8);
        local_148 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_10dd458(x19, x25, &local_148);
        auto call_2_8 = sub_5d7904(g_data_0x2570230);
        auto call_2_9 = sub_5d7904(g_data_0x2570230);
        local_70 = 0;
        auto call_2_10 = operator_new@plt(712);
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, "[", 4);
        sub_153bc90(&local_48, 1);
        auto call_2_13 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_2_10, 3, ((x19 == 0) ? 0 : (x19 + 184)), &local_b0, &local_48, call_2_13);
        x21 = (int64_t)(*(int32_t*)((char*)(call_2_8) + 0x48));
        x24 = (int64_t)(((x19 == 0) ? 0 : (x19 + 184)));
        x25 = (int64_t)(call_2_10);
        x27 = (int64_t)(&vtable_Sexy_Delegate0);
        x28 = (int64_t)(*(int32_t*)((char*)(call_2_9) + 0x4c));
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        x25->vfunc_53(&local_70);
        sub_637758(&local_b0, g_data_0x2570230, 1);
        sub_637758(&local_48, g_data_0x2570230, 1);
        sub_12ba628(x25, &local_b0, &local_48);
        auto call_4_5 = sub_6d0e74(*(int64_t*)(x23), 0);
        auto call_4_6 = sub_6d0e74(*(int64_t*)(x23), 0);
        local_b0 = (int64_t)(((int32_t)(((int32_t)(call_4_5)))));
        local_b4 = (int64_t)(((int32_t)(call_4_6)));
        local_b8 = (int64_t)(((int32_t)x21));
        local_bc = (int64_t)(((int32_t)x28));
        sub_12ba960(x25, &local_b0);
        x25->vfunc_18(1);
        local_118 = (int64_t)((x27 + 16));
        sub_10dd458(x19, x25, &local_118);
        auto call_4_10 = operator_new@plt(712);
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, "[", 14);
        sub_153bc90(&local_48, 1);
        auto call_4_13 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_4_10, 1, x24, &local_b0, &local_48, call_4_13);
        x25 = (int64_t)(call_4_10);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        x25->vfunc_53(&local_80);
        sub_637758(&local_b0, g_data_0x25701e0, 3);
        sub_637758(&local_48, g_data_0x2570208, 3);
        sub_12ba628(x25, &local_b0, &local_48);
        auto call_6_5 = sub_6d0e74(*(int64_t*)(x23), 12);
        auto call_6_6 = sub_6d0e74(*(int64_t*)(x23), 10);
        auto call_6_7 = sub_6d0e74(*(int64_t*)(x23), 24);
        auto call_6_8 = sub_6d0e74(*(int64_t*)(x23), 20);
        local_b0 = (int64_t)(((int32_t)(((int32_t)(call_6_5)))));
        local_b4 = (int64_t)(((int32_t)(((int32_t)(call_6_6)))));
        local_b8 = (int64_t)(((int32_t)((((int32_t)x22) - ((int32_t)(call_6_7))))));
        local_bc = (int64_t)(((int32_t)((((int32_t)(local_3c)) - ((int32_t)(call_6_8))))));
        sub_12ba960(x25, &local_b0);
        auto call_6_10 = sub_c5e294();
        auto vcall_6_11 = call_6_10->vfunc_9();
        x25->vfunc_50((((int32_t)((~((int32_t)(vcall_6_11))))) & 1));
        *(__int128*)((char*)(x26) + 0x14) = *(__int128*)((char*)(local_30) + 0x14);
        *(__int128*)((char*)(x26) + 0x8) = *(__int128*)((char*)(local_30) + 0x8);
        local_e8 = (int64_t)((x27 + 16));
        sub_10dd458(x19, x25, &local_e8);
        *(__int128*)(&local_9c) = *(__int128*)((char*)(local_28) + 0x14);
        *(__int128*)(&local_90) = *(__int128*)((char*)(local_28) + 0x8);
        local_d0 = 0;
        auto call_6_14 = operator_new@plt(56);
        auto v6_15 = &vtable_std_function_func_PVZ2UILodReplayWidget_ShowLodReplayDialog_int_Sexy_Delegate0_Sexy_Delegate0_Sexy_Delegate0_0_std_allocator_PVZ2UILodReplayWidget_ShowLodReplayDialog_int_Sexy_Delegate0_Sexy_Delegate0_Sexy_Delegate0_0_void;
        *(int64_t*)((char*)(call_6_14) + 0x30) = *(int64_t*)((char*)(local_28) + 0x28);
        *(int64_t*)(call_6_14) = (v6_15 + 16);
        *(int64_t*)((char*)(call_6_14) + 0x8) = (x27 + 16);
        *(__int128*)((char*)(call_6_14) + 0x1c) = *(__int128*)(&local_9c);
        *(__int128*)((char*)(call_6_14) + 0x10) = *(__int128*)(&local_90);
        local_d0 = (int64_t)(call_6_14);
        sub_10ddda4(x19, 0, &local_b0);
        x0 = (int64_t)(local_d0);
        if (&local_b0 != x0) {
            if (x0 == 0) goto loc_78bf28;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_78bf24;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_78bf24:
        ((auto(*)(...))(x8))(x0);
        loc_78bf28:
        auto call_11_1 = operator_new@plt(240);
        sub_78c034();
        auto call_11_3 = sub_10de0a0(x19, call_11_1);
        x0 = (int64_t)(call_11_3);
        return x0;
        // 0x78b974..0x78c020: 427 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0x78c034 (356 bytes, 89 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_78c034(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)(arg0) = &vtable_PVZ2UILodReplayWidget;
        *(int64_t*)((arg0 + 0xb8)) = 0;
        *(int64_t*)((arg0 + 0xd0)) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        auto call_0_2 = sub_5e7aa4(g_data_0x2570280);
        *(int64_t*)((char*)(arg0) + 0xe8) = call_0_2;
        sub_14a2f54("[", /* sret_x8= */ sp);
        x20 = (int64_t)((arg0 + 0xd0));
        x21 = (int64_t)((arg0 + 0xb8));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(int32_t*)((char*)(arg0) + 0x4) = 0;
            *(uint8_t*)(arg0) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xc8)) = 0;
            *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        }
        sub_5b5f6c(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = local_10;
        *(__int128*)(arg0) = *(__int128*)(&local_0);
        sub_14a2f54("[", /* sret_x8= */ sp);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            *(int32_t*)((char*)(arg0) + 0x4) = 0;
            *(uint8_t*)(arg0) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xe0)) = 0;
            *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        }
        auto call_6_1 = sub_5b5f6c(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = local_10;
        *(__int128*)(arg0) = *(__int128*)(&local_0);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x78c034..0x78c198: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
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

    // helper @ 0x7daed0 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7daed0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (*(int64_t*)((char*)(x0) + 0xc8) != *(int64_t*)((char*)(x0) + 0xc0)) {
            x22 = 0;
            x23 = 0;
            do {
                arg0->vfunc_12(*(int64_t*)((char*)(x20) + x22));
                x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) + x22));
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
                if (x0 != 0) {
                    auto vcall_3_1 = x0->vfunc_3();
                    x0 = (int64_t)(vcall_3_1);
                    x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
                }
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
                x22 = (int64_t)((x22 + 64));
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(((int64_t)((x21 - x20)) >> 6)) > (uint64_t)(x23));
        }
        loc_7daf58: // loop header
        if (x20 != x21) {
            bool cond_8 = ((x21 - 48) == *(int64_t*)((char*)(x21) - 0x10));
            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
            x21 = (int64_t)((x21 - 64));
            if (!cond_8) {
                if (x0 != 0) goto loc_7daf4c;
                goto loc_7daf58;
            }
            auto vcall_11_1 = x0->vfunc_4();
            x0 = (int64_t)(vcall_11_1);
            goto loc_7daf58;
        }
        *(int64_t*)((char*)(arg0) + 0xc8) = x20;
        return x0;
        loc_7daf4c: // loop header
        auto vcall_6_1 = x0->vfunc_5();
        x0 = (int64_t)(vcall_6_1);
        goto loc_7daf58;
        // 0x7daed0..0x7dafa4: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x7db3ec (120 bytes, 30 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7db3ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        sub_7db464(arg0);
        *(uint8_t*)((char*)(arg0) + 0xbc) = 0;
        auto call_0_2 = sub_7db614(arg0);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg5)));
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(arg1)));
        if (((x0) & 1) != 0) {
            return sub_7db464(arg0, ((int32_t)x22), ((int32_t)x21), ((int32_t)x20), x4, ((int32_t)x19));
        }
        return x0;
        // 0x7db3ec..0x7db464: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7db464 (432 bytes, 108 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7db464(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x5 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x5 = (int64_t)(arg5);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - *(int64_t*)((char*)(arg0) + 0xc0)));
        if ((*(int64_t*)((char*)(x0) + 0xc8) - *(int64_t*)((char*)(x0) + 0xc0)) == 0) {
            x11 = 0;
            s0 = (float)(0.0f);
        } else {
            int64_t prev_x10_2 = x10;
            x10 = (int64_t)(((int64_t)(x10) >> 6));
            x11 = (int64_t)((((uint64_t)(((int64_t)(prev_x10_2) >> 6)) > (uint64_t)(1)) ? ((int64_t)(prev_x10_2) >> 6) : (0 + 1)));
            if ((uint64_t)((((uint64_t)(x10) > (uint64_t)(1)) ? x10 : (0 + 1))) <= (uint64_t)(2)) {
                x11 = 0;
                x12 = 0;
                x13 = 0;
            } else {
                x12 = (int64_t)((x11 & 0xfffffffffffffffe));
                x13 = 0;
                x14 = 0;
                x15 = 0;
                x16 = (int64_t)((x8 + 64));
                x17 = (int64_t)((-(x11 & 0xfffffffffffffffe)));
                do {
                    x0 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x16)) + 0x4c));
                    x13 = (int64_t)((x13 - 2));
                    x14 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x16) - 0x40)) + 0x4c))) + ((int32_t)x14)));
                    x15 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x16)) + 0x4c))) + ((int32_t)x15)));
                    x16 = (int64_t)((x16 + 0x80));
                } while (x17 != x13);
                bool cond_6 = (x11 == x12);
                x11 = (int64_t)((((int32_t)x15) + ((int32_t)x14)));
                x13 = (int64_t)((-x13));
                if (cond_6) goto loc_7db52c;
            }
            x14 = (int64_t)((x8 + (x12 << 6)));
            do {
                x11 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x14)) + 0x4c))) + ((int32_t)x11)));
                x12 = (int64_t)((x12 + 1));
                x13 = (int64_t)((((int32_t)x13) + 1));
                x14 = (int64_t)((x14 + 0x40));
            } while ((uint64_t)(x10) > (uint64_t)(x12));
            loc_7db52c:
            s0 = (float)(((float)((int32_t)x13)));
        }
        x10 = (int64_t)((((int32_t)x3) - (((int32_t)x5) << 1)));
        x12 = (int64_t)((((int32_t)x11) - ((int32_t)((((int32_t)x3) - (((int32_t)x5) << 1))))));
        if ((((int32_t)x11) - ((int32_t)(x10))) > 0) {
            auto v11_1 = (((int32_t)x1) - ((int32_t)(((int32_t)(((((int32_t)x12) >= 0) ? ((int32_t)x12) : (((int32_t)x12) + 1))))) >> 1));
            x1 = (int64_t)(v11_1);
            x10 = (int64_t)(((int32_t)x11));
        }
        if (x9 != x8) {
            float fv13_1 = (((((float)((int32_t)(((int32_t)((((int32_t)x10) - ((int32_t)x11))))))) / s0) * 0.5f) + ((float)((int32_t)x1)));
            x20 = (int64_t)(((int32_t)(((float)((int32_t)x2)))));
            x24 = 0;
            x25 = 0;
            s8 = (float)((((float)((int32_t)(((int32_t)((((int32_t)x10) - ((int32_t)x11))))))) / s0));
            s9 = (float)(fv13_1);
            do {
                auto call_14_1 = sub_12ba530(*(int64_t*)((char*)(x8) + x24));
                x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) + x24));
                x1 = (int64_t)(((int32_t)(s9)));
                x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) + x24))) + 0x1a0));
                x21 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + x24)) + 0x50));
                x22 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + x24)) + 0x4c));
                x23 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + x24)) + 0x48));
                if (((int32_t)(call_14_1)) == 3) {
                    x2 = (int64_t)(((int32_t)x23));
                } else {
                    x2 = (int64_t)(((int32_t)x20));
                }
                auto vcall_17_1 = ((auto(*)(...))(x9))(x0, x1, x2, ((int32_t)x22), ((int32_t)x21));
                s0 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) + x24)) + 0x4c))); // 0x7db5e8
                x0 = (int64_t)(vcall_17_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
                x24 = (int64_t)((x24 + 64));
                x25 = (int64_t)((x25 + 1));
                s9 = (float)((s9 + (s8 + s0)));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - x8)) >> 6)) > (uint64_t)(x25));
        }
        return x0;
        // 0x7db464..0x7db614: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x7db614 (264 bytes, 66 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7db614(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (*(int64_t*)((char*)(arg0) + 0xc8) != x8) {
            x20 = 0;
            x22 = 1;
            x23 = 0;
            x24 = 0;
            do {
                auto call_2_1 = sub_12bca4c(*(int64_t*)((char*)(x8) + x23));
                x21 = (int64_t)(call_2_1);
                if (x20 != 0) {
                    if (x21 == x20) goto loc_7db68c;
                    auto call_4_1 = sub_16b5470(x21);
                    auto call_4_2 = sub_16b5470(x20);
                    nzcv = arm64_fcmp_nzcv(call_4_1, call_4_2); // 0x7db678
                    x20 = (int64_t)(((call_4_1 < call_4_2) ? x21 : x20));
                    x22 = 0;
                    goto loc_7db68c;
                }
                x20 = (int64_t)(x21);
                loc_7db68c:
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
                x23 = (int64_t)((x23 + 64));
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(((int64_t)((x9 - x8)) >> 6)) > (uint64_t)(x24));
            if ((((int32_t)x22) & 1) == 0) goto loc_7db6d0;
        }
        x22 = 1;
        loc_7db6b0: // loop header
        return (((int32_t)((~((int32_t)x22)))) & 1);
        loc_7db6d0:
        if (x9 == x8) {
            x22 = 0;
            goto loc_7db6b0;
        }
        x21 = 0;
        x23 = 0;
        do {
            ((RtObject*)(*(int64_t*)((char*)(x8) + x21)))->vfunc_95(x20);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
            x21 = (int64_t)((x21 + 64));
            x23 = (int64_t)((x23 + 1));
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - x8)) >> 6)) > (uint64_t)(x23));
        goto loc_7db6b0;
        // 0x7db614..0x7db71c: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x7deb04 (352 bytes, 88 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7deb04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x10)) + 0x8));
        x22 = (int64_t)((arg0 + 0x10));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
        if (*(int64_t*)((x0 + 0x10)) != 0) {
            x22 = (int64_t)((arg0 + 16));
            loc_7deb40: // loop header
            if ((uint64_t)(*(int64_t*)((char*)(x23) + 0x20)) > (uint64_t)(x20)) {
                x8 = (int64_t)(*(int64_t*)(x23));
                if (x8 != 0) goto loc_7deb38;
                goto loc_7deb78;
            }
            if ((nzcv & 2u) != 0u) goto loc_7deb7c;
            x8 = (int64_t)(*(int64_t*)((x23 + 0x8)));
            x22 = (int64_t)((x23 + 0x8));
            if (x8 == 0) goto loc_7deb7c;
            x23 = (int64_t)(x8);
            goto loc_7deb40;
        }
        x23 = (int64_t)(arg0);
        loc_7deb7c:
        x8 = (int64_t)(x21);
        if (*(int64_t*)(x22) == 0) {
            auto call_12_1 = operator_new@plt(40);
            *(int64_t*)((char*)(call_12_1) + 0x20) = x20;
            *(int64_t*)(call_12_1) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x10) = x23;
            *(int64_t*)(x22) = call_12_1;
            x8 = (int64_t)(call_12_1);
            x9 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8)));
            if (x9 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x9;
                x8 = (int64_t)(*(int64_t*)(x22));
            }
            auto call_14_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10), x8);
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
            x0 = (int64_t)(call_14_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + 1));
        }
        if (x21 == 0) {
            if (x8 != 0) {
                sub_96c79c(*(int64_t*)((char*)(arg0) + 0x48), 0x5fe69c);
                auto v17_2 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - *(int64_t*)((char*)(arg0) + 0x28))) >> 4) * 0xaaaaaaaaaaaaaaab);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                x8 = (int64_t)(v17_2);
                if (((int32_t)(x8)) >= 1) {
                    auto vcall_18_1 = x0->vfunc_5(1);
                    x0 = (int64_t)(vcall_18_1);
                    x20 = (int64_t)(((x8 & 0xffffffff) - 1));
                    if (x20 != 0) {
                        x21 = 88;
                        do {
                            auto vcall_20_1 = ((RtObject*)(((*(int64_t*)((char*)(arg0) + 0x28) + x21) - 0x28)))->vfunc_5(1);
                            x0 = (int64_t)(vcall_20_1);
                            x20 = (int64_t)((x20 - 1));
                            x21 = (int64_t)((x21 + 48));
                        } while (x20 != 0);
                    }
                }
                *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x40)) + 0x34) = 1;
            }
        }
        return x0;
        loc_7deb38: // loop header
        x22 = (int64_t)(x23);
        x23 = (int64_t)(x8);
        goto loc_7deb40;
        loc_7deb78:
        x22 = (int64_t)(x23);
        goto loc_7deb7c;
        // 0x7deb04..0x7dec64: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x7dec74 (356 bytes, 89 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7dec74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((arg0 + 0x10));
        x21 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x10)) + 0x8));
        if (x0 != 0) {
            x9 = (int64_t)(x0);
            x20 = (int64_t)(x8);
            do {
                int64_t prev_x9_2 = x9;
                x9 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x9) + 0x20)) < (uint64_t)(x1)) ? (x9 + 8) : x9)));
                x20 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(prev_x9_2) + 0x20)) < (uint64_t)(x1)) ? x20 : prev_x9_2));
            } while (x9 != 0);
            if (x20 != x8) {
                if ((uint64_t)(*(int64_t*)((char*)(x20) + 0x20)) <= (uint64_t)(x1)) {
                    x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                    if (x9 != 0) {
                        do {
                            x8 = (int64_t)(x9);
                            x9 = (int64_t)(*(int64_t*)(x9));
                        } while (*(int64_t*)(x8) != 0);
                        goto loc_7ded14;
                    }
                    x8 = (int64_t)(*(int64_t*)((x20 + 0x10)));
                    x9 = (int64_t)((x20 + 0x10));
                    if (*(int64_t*)(x8) != x20) {
                        do {
                            bool cond_9 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x9) + 0x10))) != *(int64_t*)(x9));
                            x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x9) + 0x10)));
                            x9 = (int64_t)((*(int64_t*)(x9) + 0x10));
                        } while (cond_9);
                    }
                    loc_7ded14:
                    if (*(int64_t*)((char*)(arg0) + 0x8) == x20) {
                        *(int64_t*)((char*)(arg0) + 0x8) = x8;
                    }
                    *(int64_t*)((char*)(arg0) + 0x18) = (x21 - 1);
                    sub_6ab0c0(x0, x20);
                    auto call_12_2 = operator_delete@plt(x20);
                    x0 = (int64_t)(call_12_2);
                }
            }
        }
        if (x21 != 0) {
            if (*(int64_t*)((char*)(arg0) + 0x18) == 0) goto loc_7ded58;
        }
        return x0;
        loc_7ded58:
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x40)) + 0x34) = 0;
        auto v16_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - *(int64_t*)((char*)(arg0) + 0x28))) >> 4) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x8 = (int64_t)(v16_1);
        if (((int32_t)(x8)) >= 1) {
            x0->vfunc_5(0);
            x20 = (int64_t)(((x8 & 0xffffffff) - 1));
            if (x20 != 0) {
                x21 = 88;
                do {
                    ((RtObject*)(((*(int64_t*)((char*)(arg0) + 0x28) + x21) - 0x28)))->vfunc_5(0);
                    x20 = (int64_t)((x20 - 1));
                    x21 = (int64_t)((x21 + 48));
                } while (x20 != 0);
            }
        }
        return sub_96c79c(*(int64_t*)((char*)(arg0) + 0x48), 0x5fe6a0);
        // 0x7dec74..0x7dedd8: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x8c39a0 (508 bytes, 127 instructions, role=helper_d3, classCallers=4)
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
            auto call_29_2 = sub_d6c328();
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

    // helper @ 0x8c41dc (816 bytes, 204 instructions, role=helper_d3, classCallers=4)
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
            auto call_34_4 = sub_8cb5f8();
            auto call_34_5 = sub_a84a1c(*(int64_t*)((char*)(call_34_3) + 0x3e0), call_34_4);
            x0 = (int64_t)(call_34_5);
            x21 = (int64_t)(((int32_t)(call_34_2)));
            x22 = (int64_t)(call_34_5);
            if (x0 != 0) {
                x23 = (int64_t)RtWeakPtr_Resolve((x22 + 16));
                auto call_39_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_39_2);
                if (x23 != 0) {
                    auto call_40_1 = sub_8cb8f0();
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

    // helper @ 0x8c450c (264 bytes, 66 instructions, role=helper_d3, classCallers=4)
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

    // helper @ 0x8c4650 (976 bytes, 244 instructions, role=helper_d2, classCallers=6)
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

    // helper @ 0x8ca0c4 (604 bytes, 151 instructions, role=helper_d3, classCallers=6)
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

    // helper @ 0x93f710 (224 bytes, 56 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_93f710(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xbdb))) != 0) {
            auto v1_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xbe0))) - 1))) & (~((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xbe0))) - 1)))) >> 31)));
            *(int32_t*)((char*)(x0) + 0xbe0) = ((int32_t)(v1_1));
            if ((((int32_t)(*(int32_t*)((char*)(x0) + 0xbe0))) - 1) <= 0) {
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
                return sub_a38d18(x8, "Resume_Master_Audio_Bus", 0);
            }
        }
        return x0;
        // 0x93f710..0x93f7f0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x941d34 (304 bytes, 76 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_941d34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(544);
        sub_10dc9b4();
        *(int64_t*)((char*)(arg0) + 0xb38) = call_0_1;
        auto v0_3 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x71c))) - ((int32_t)(((int32_t)(arg1))))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x71c))) - ((int32_t)(((int32_t)(arg1))))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x71c))) - ((int32_t)(((int32_t)(arg1))))))) + 1));
        auto v0_4 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x720))) - ((int32_t)(((int32_t)(arg2))))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x720))) - ((int32_t)(((int32_t)(arg2))))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x720))) - ((int32_t)(((int32_t)(arg2))))))) + 1));
        call_0_1->vfunc_52(((int32_t)(((int32_t)(v0_3))) >> 1), ((int32_t)(((int32_t)(v0_4))) >> 1), ((int32_t)(((int32_t)(arg1)))), ((int32_t)(((int32_t)(arg2)))));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_11(*(int64_t*)((char*)(arg0) + 0xb38));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xb38));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xaf0));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xaf8));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xb98));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0x9b8));
        sub_1555b3c(*(int64_t*)((char*)(arg0) + 0x380), *(int64_t*)((char*)(arg0) + 0xb38));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_19(*(int64_t*)((char*)(arg0) + 0xb38));
        return *(int64_t*)((char*)(arg0) + 0xb38);
        // 0x941d34..0x941e64: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x943d58 (284 bytes, 71 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_943d58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_2c = 0;
        sub_13fff18(((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        *(__int128*)(&local_2c) = *(__int128*)((char*)(arg4) + 0x14);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg4) + 0x8);
        sub_942bd8(arg0, 8, sp, arg2, (((int32_t)(((int32_t)(arg3)))) & 1), &local_18);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = sub_9430c0(arg0, 8);
        x0 = (int64_t)(call_2_1);
        x20 = (int64_t)(*(int64_t*)(call_2_1));
        if (*(int64_t*)(x0) != 0) {
            auto call_3_1 = sub_1166f14();
            auto vcall_3_2 = x20->vfunc_4(call_3_1);
            x0 = (int64_t)(vcall_3_2);
            if (((x0) & 1) != 0) {
                auto call_4_1 = sub_11677b8(x20, ((int32_t)x19));
                x0 = (int64_t)(call_4_1);
            }
        }
        return x0;
        // 0x943d58..0x943e74: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x947a0c (100 bytes, 25 instructions, role=helper_d1, classCallers=3)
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

    // helper @ 0x98cc58 (228 bytes, 57 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_98cc58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x220));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
        if (x21 != x22) {
            do {
                x19 = (int64_t)RtWeakPtr_Resolve((x21 + 40));
                if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x1c2))) & (1ULL << 4)) != 0) goto loc_98ccf8;
                x21 = (int64_t)((x21 + 64));
            } while (x22 != x21);
        }
        x0 = 0;
        loc_98ccfc:
        return x0;
        loc_98ccf8:
        x0 = 1;
        goto loc_98ccfc;
        // 0x98cc58..0x98cd3c: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xa2b2d8 (168 bytes, 42 instructions, role=helper_d2, classCallers=4)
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

    // helper @ 0xa389cc (48 bytes, 12 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a389cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5ccdc4(((arg0 + 0x18) - 8), *(int64_t*)((arg0 + 0x18)));
        *(int64_t*)((char*)((arg0 + 0x18)) - 0x8) = (arg0 + 0x18);
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        return call_0_1;
        // 0xa389cc..0xa389fc: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa3cc60 (468 bytes, 117 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0xa8726c (108 bytes, 27 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a8726c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_957370(*(int64_t*)(0x2593760), (arg0 + 32));
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x8 != x20) {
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
        *(int64_t*)((char*)(arg0) + 0x28) = x20;
        return x0;
        // 0xa8726c..0xa872d8: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xa9f6f0 (16 bytes, 4 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a9f6f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x708))) != -1);
        // 0xa9f6f0..0xa9f700: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa9f7d0 (216 bytes, 54 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a9f7d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_6d6b00(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, 64, 1);
        sub_a9f8a8(arg0, call_0_2);
        x20 = (int64_t)(call_0_2);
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
        sub_11bf7e0(x21, arg1);
        return sub_8aeb28(x20);
        // 0xa9f7d0..0xa9f8a8: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaa1d10 (256 bytes, 64 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1d10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_1133280(arg0);
        auto call_0_2 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_0_1);
        x19 = (int64_t)(call_0_2);
        if (x19 != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve((x19 + 32));
        }
        return x19;
        // 0xaa1d10..0xaa1e10: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xaa5b14 (2264 bytes, 566 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa5b14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xe0));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xe0))) == 13) {
            loc_aa5b50: // loop header
            return x0;
        }
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x3b0))) - 3)))) <= (uint64_t)(1)) {
            if (((int32_t)x8) == 5) {
                x20 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - *(float*)((char*)(arg0) + 0x120)), 60.0f); // 0xaa5bf0
                if ((((TimeMgr*)(x20))->m_curTime - *(float*)((char*)(arg0) + 0x120)) < 60.0f) goto loc_aa5c10;
                goto loc_aa5c18;
            }
            loc_aa5c10:
            loc_aa5c18:
            sub_96c79c();
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x708))) != -1) {
            auto call_13_1 = sub_8bf6fc();
            auto call_13_2 = sub_123fdc0(call_13_1, *(int32_t*)((char*)(arg0) + 0x708));
            auto vcall_13_3 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe720);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(*(int64_t*)(vcall_13_3));
            x22 = (int64_t)(((int32_t)(call_13_2)));
            x24 = (int64_t)(*(int64_t*)((char*)(vcall_13_3) + 0x8));
            if (x21 != x24) {
                s8 = (float)(((float)((int32_t)x22)));
                do {
                    x21->vfunc_5(d8);
                    x21 = (int64_t)((x21 + 48));
                } while (x24 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x20);
            }
        }
        sub_a9b244(arg0, 13);
        auto v19_2 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x1c8) - *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x1c0));
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x1c0));
        x8 = (int64_t)((((int64_t)(v19_2) >> 4) * 0xaaaaaaaaaaaaaaab));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e0));
        if (((int32_t)(x8)) >= 1) {
            x0->vfunc_5();
            x21 = (int64_t)(((x8 & 0xffffffff) - 1));
            if (x21 != 0) {
                x22 = 88;
                do {
                    ((RtObject*)(((*(int64_t*)((char*)(x20) + 0x1c0) + x22) - 0x28)))->vfunc_56();
                    x21 = (int64_t)((x21 - 1));
                    x22 = (int64_t)((x22 + 48));
                } while (x21 != 0);
            }
        }
        sub_96c79c(*(int64_t*)(0x2513070), 0x5fe638);
        x20 = (int64_t)((arg0 + 984));
        x22 = 0x2513070;
        x24 = 0;
        loc_aa5d40:
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x21) + 0xa8) - *(int64_t*)((char*)(x21) + 0xa0))) >> 3)) > (uint64_t)(x24)) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (*(int64_t*)((char*)(x21) + 0xa0) + (x24 << 3)));
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            if (x21 == 0) goto loc_aa5d34;
            auto call_39_1 = sub_1130530();
            auto vcall_39_2 = x21->vfunc_4(call_39_1);
            if (((vcall_39_2) & 1) == 0) goto loc_aa5d34;
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            if (x21 != 0) {
                auto call_45_1 = sub_1131890();
                auto vcall_45_2 = x21->vfunc_4(call_45_1);
                if (((vcall_45_2) & 1) != 0) goto loc_aa5d34;
            }
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            auto call_50_2 = sub_1130530();
            auto vcall_50_3 = x21->vfunc_4(call_50_2);
            x8 = (int64_t)(*(int64_t*)((char*)(((((vcall_50_3) & 1) != 0) ? x21 : 0)) + 0xa0));
            x21 = (int64_t)(((((vcall_50_3) & 1) != 0) ? x21 : 0));
            if (*(int64_t*)((char*)(x21) + 0xa8) == x8) goto loc_aa5d34;
            x25 = 0;
            x26 = 24;
            do {
                sub_14a0ba8(*(int32_t*)((char*)(x8) + x26));
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xa0));
                x25 = (int64_t)((x25 + 1));
                x26 = (int64_t)((x26 + 32));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x21) + 0xa8) - x8)) >> 5)) > (uint64_t)(x25));
            goto loc_aa5d34;
        }
        auto call_54_1 = sub_6300f4();
        if (((call_54_1) & 1) != 0) {
            sub_96c79c(*(int64_t*)(x22), 0x5fe63c);
            sub_62febc((((int32_t)(*(int32_t*)((char*)(arg0) + 0x3b0))) == 1));
            sub_6335c8();
        }
        sub_96cad4(*(int64_t*)(x22), arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_57_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_57_1) + 0x8) = 100;
            *(int64_t*)((char*)(x21) + 0xd8) = call_57_1;
            *(int64_t*)((char*)(call_57_1) + 0x88) = 0;
            *(int64_t*)(call_57_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_57_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_57_1 + 0x80)) = 0;
            memset@plt((call_57_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_57_1) + 0x78) = (call_57_1 + 0x80);
            *(int64_t*)((call_57_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_57_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_57_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_57_1) + 0x90) = (call_57_1 + 0x98);
            *(int32_t*)((char*)(call_57_1) + 0xa8) = 141;
            x20 = (int64_t)(call_57_1);
        }
        sub_11bf088(x20);
        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd8));
        if (x20 == 0) {
            auto call_59_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_59_1) + 0x8) = 100;
            *(int64_t*)((char*)(x21) + 0xd8) = call_59_1;
            *(int64_t*)((char*)(call_59_1) + 0x88) = 0;
            *(int64_t*)(call_59_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_59_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_59_1 + 0x80)) = 0;
            memset@plt((call_59_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_59_1) + 0x78) = (call_59_1 + 0x80);
            *(int64_t*)((call_59_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_59_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_59_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_59_1) + 0x90) = (call_59_1 + 0x98);
            *(int32_t*)((char*)(call_59_1) + 0xa8) = 141;
            x20 = (int64_t)(call_59_1);
        }
        sub_11bf240(x20);
        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd8));
        if (x20 == 0) {
            auto call_61_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_61_1;
            *(int32_t*)((char*)(call_61_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_61_1) + 0x88) = 0;
            *(int64_t*)(call_61_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_61_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_61_1 + 0x80)) = 0;
            memset@plt((call_61_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_61_1) + 0x78) = (call_61_1 + 0x80);
            *(int64_t*)((call_61_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_61_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_61_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_61_1) + 0x90) = (call_61_1 + 0x98);
            *(int32_t*)((char*)(call_61_1) + 0xa8) = 141;
            x20 = (int64_t)(call_61_1);
        }
        sub_11bf318(x20);
        sub_aa955c(arg0);
        sub_5bf5f8();
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e8));
        if (x20 != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
            if (x22 != 0) {
                x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
                if (x21 != x22) {
                    do {
                        ((RtObject*)((x21 - 0x30)))->vfunc_2();
                        x21 = (int64_t)((x21 - 0x30));
                    } while (x22 != x21);
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
                    goto loc_aa620c;
                }
                x0 = (int64_t)(x22);
                loc_aa620c:
                *(int64_t*)((char*)(x20) + 0x20) = x22;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(*(int64_t*)(x20));
            if (x0 != 0) {
                *(int64_t*)((char*)(x20) + 0x8) = x0;
                operator_delete@plt(x0);
            }
            operator_delete@plt(x20);
            *(int64_t*)((char*)(arg0) + 0x3e8) = 0;
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_73_1 = operator_new@plt(72);
            memset@plt(call_73_1, 0, 72);
            *(int64_t*)(call_73_1) = &vtable_AudioMgr;
            *(int64_t*)((call_73_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_73_1;
            *(int64_t*)((char*)(call_73_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x10) = (call_73_1 + 0x18);
            auto call_73_3 = operator_new@plt(16);
            *(int32_t*)(call_73_3) = 0;
            *(int64_t*)((char*)(call_73_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_73_1 + 56)), call_73_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_73_1 + 48)), call_73_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_73_1) + 0x28) = call_73_3;
            *(int64_t*)((char*)(call_73_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        sub_a389cc(x8);
        sub_a8726c(*(int64_t*)((char*)(arg0) + 0x3e0));
        sub_957370(*(int64_t*)(0x2593760), (arg0 + 296));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x128));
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
        *(int64_t*)((char*)(arg0) + 0x130) = x20;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_81_1 = x0->vfunc_3();
        auto call_81_2 = sub_1454458(vcall_81_1, (arg0 + 232));
        x0 = (int64_t)(call_81_2);
        goto loc_aa5b50;
        loc_aa5d34: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x24 = (int64_t)((x24 + 1));
        goto loc_aa5d40;
        // 0xaa5b14..0xaa63ec: 566 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 106 basic blocks (12 unwind)
    }

    // helper @ 0xaa69d0 (192 bytes, 48 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa69d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(double*)((char*)(arg0) + 0x3b0) = 4.2439915834e-314;
        sub_96c79c(*(int64_t*)(0x2513070), 0x5fe61c);
        sub_7dec74(*(int64_t*)((char*)(arg0) + 0x6c8), arg0);
        sub_96c79c(*(int64_t*)(0x2513070), 0x5fe634);
        auto v0_4 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x128) - *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x120));
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x120));
        x8 = (int64_t)((((int64_t)(v0_4) >> 4) * 0xaaaaaaaaaaaaaaab));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e0));
        if (((int32_t)(x8)) >= 1) {
            x0->vfunc_5();
            x21 = (int64_t)(((x8 & 0xffffffff) - 1));
            if (x21 != 0) {
                x22 = 88;
                do {
                    ((RtObject*)(((*(int64_t*)((char*)(x20) + 0x120) + x22) - 0x28)))->vfunc_36();
                    x21 = (int64_t)((x21 - 1));
                    x22 = (int64_t)((x22 + 48));
                } while (x21 != 0);
            }
        }
        return sub_aa5b14(arg0);
        // 0xaa69d0..0xaa6a90: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xab20d8 (16 bytes, 4 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab20d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x304)))) >> 31))) ^ 1);
        // 0xab20d8..0xab20e8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xab2884 (164 bytes, 41 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab2884(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(double*)((char*)(arg0) + 0x3b0) = 2.121995793e-314;
        sub_96c79c(*(int64_t*)(0x2513070), 0x5fe634);
        auto v0_2 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x128) - *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x120));
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x120));
        x8 = (int64_t)((((int64_t)(v0_2) >> 4) * 0xaaaaaaaaaaaaaaab));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e0));
        if (((int32_t)(x8)) >= 1) {
            x0->vfunc_5();
            x21 = (int64_t)(((x8 & 0xffffffff) - 1));
            if (x21 != 0) {
                x22 = 88;
                do {
                    ((RtObject*)(((*(int64_t*)((char*)(x20) + 0x120) + x22) - 0x28)))->vfunc_36();
                    x21 = (int64_t)((x21 - 1));
                    x22 = (int64_t)((x22 + 48));
                } while (x21 != 0);
            }
        }
        return sub_aa5b14(arg0);
        // 0xab2884..0xab2928: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xabdb4c (92 bytes, 23 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abdb4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_aa1be8(arg0);
        if (call_0_1 != 0) {
            sub_aa1be8(arg0);
            auto call_1_2 = sub_12d28d8();
            if (((call_1_2) & 1) != 0) goto loc_abdb90;
        }
        auto call_2_1 = sub_aa1d10(arg0);
        if (call_2_1 != 0) {
            sub_aa1d10(arg0);
            auto call_3_2 = sub_98cc58();
            if (((call_3_2) & 1) != 0) {
                loc_abdb90:
                x0 = 1;
                goto loc_abdb9c;
            }
        }
        x0 = 0;
        loc_abdb9c:
        return x0;
        // 0xabdb4c..0xabdba8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xd7e5c8 (476 bytes, 119 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7e5c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int32_t*)((char*)(arg0) + 0x8) = -1;
        *(int64_t*)(arg0) = &vtable_SaveGameHeader;
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(double*)((char*)(arg0) + 0x44) = simd_splat_imm(0xffffffffffffffff);
        *(int64_t*)((arg0 + 0x50)) = 0;
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(double*)((char*)(arg0) + 0x80) = simd_splat_imm(0xffffffffffffffff);
        sub_8ae3a8((arg0 + 136));
        *(int64_t*)((char*)(arg0) + 0x98) = 0;
        *(int64_t*)((char*)(arg0) + 0xa0) = 0;
        *(int64_t*)((char*)(arg0) + 0xa8) = 0;
        *(int32_t*)((char*)(arg0) + 0xb8) = -1;
        *(double*)((char*)(arg0) + 0xb0) = simd_splat_imm(0xffffffffffffffff);
        *(int64_t*)((char*)(arg0) + 0x88) = &vtable_PVZVersion;
        auto call_0_3 = sub_8ae3a8((arg0 + 192));
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = &vtable_PVZVersion;
        *(double*)((char*)(arg0) + 0xe8) = simd_splat_imm(0xffffffffffffffff);
        *(int32_t*)((char*)(arg0) + 0xf0) = -1;
        *(int32_t*)((char*)(arg0) + 0xfc) = 0;
        return call_0_3;
        // 0xd7e5c8..0xd7e7a4: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0xd7f154 (84 bytes, 21 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7f154(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(&g_data_0x2574820) = arg0;
        *(int64_t*)(arg0) = &vtable_SaveGameMgr;
        auto call_0_1 = sub_d7e5c8((arg0 + 0x10));
        *(uint8_t*)((char*)(arg0) + 0x8) = 0;
        return call_0_1;
        // 0xd7f154..0xd7f1a8: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xd7f1a8 (668 bytes, 167 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7f1a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_178 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_f0 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        sub_d7f444(/* sret_x8= */ &local_70);
        sub_14d5764("%d", local_f0, /* sret_x8= */ &local_58);
        sub_6b2350(((char*)(&local_70) + 104), 95, /* sret_x8= */ &local_8);
        auto call_0_4 = sub_60fb50(&local_8, ((((local_58) & 1) == 0) ? (&local_58 | 1) : local_68), ((((local_58) & 1) == 0) ? ((uint64_t)(local_58) >> 1) : local_60));
        local_30 = (int64_t)(*(int64_t*)((char*)(call_0_4) + 0x10));
        *(__int128*)(&local_20) = *(__int128*)(call_0_4);
        *(int64_t*)(call_0_4) = 0;
        *(int64_t*)((char*)(call_0_4) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_4) + 0x10) = 0;
        sub_6363d8(&local_20, 95);
        local_20 = 0;
        local_30 = 0;
        local_50 = (int64_t)(local_30);
        *(__int128*)(&local_40) = *(__int128*)(&local_20);
        auto v0_6 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        auto call_0_7 = sub_60fb50(&local_40, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v0_6);
        *(int64_t*)((char*)(&local_178) + 0x7) = *(int64_t*)((char*)(call_0_7) + 0x8);
        local_178 = (int64_t)(*(int64_t*)((char*)(call_0_7) + 0x1));
        *(int64_t*)(call_0_7) = 0;
        *(int64_t*)((char*)(call_0_7) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_7) + 0x10) = 0;
        x20 = (int64_t)(&local_178);
        x22 = (int64_t)(*(int64_t*)((char*)(call_0_7) + 0x10));
        x23 = (int64_t)(*(uint8_t*)(call_0_7));
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(uint16_t*)(sret_x8) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5c4644(sret_x8, 0);
        *(uint8_t*)(sret_x8) = ((int32_t)x23);
        *(int64_t*)((char*)(x20) + 0x7) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = *(int64_t*)((char*)(x20) + 0x7);
        *(int64_t*)((char*)(sret_x8) + 0x10) = x22;
        *(int64_t*)((char*)(sret_x8) + 0x1) = local_178;
        local_178 = 0;
        if (((local_40) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_d7f35c;
            loc_d7f304: // loop header
            if (((local_8) & 1) != 0) goto loc_d7f36c;
            loc_d7f30c: // loop header
            if (((local_58) & 1) != 0) {
                loc_d7f314: // loop header
                operator_delete@plt(local_68);
            }
            loc_d7f31c: // loop header
            auto call_8_1 = SaveGameHeader_vfunc_2_0xd7f864(&local_70);
            x0 = (int64_t)(call_8_1);
            return x0;
        }
        operator_delete@plt(local_50);
        if (((local_20) & 1) == 0) goto loc_d7f304;
        loc_d7f35c:
        operator_delete@plt(local_30);
        if (((local_8) & 1) == 0) goto loc_d7f30c;
        loc_d7f36c:
        operator_delete@plt(local_18);
        if (((local_58) & 1) != 0) goto loc_d7f314;
        goto loc_d7f31c;
        // 0xd7f1a8..0xd7f444: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (6 unwind)
    }

    // helper @ 0xd7f444 (1056 bytes, 264 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7f444(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        sub_d7e5c8(sret_x8);
        *(int32_t*)((char*)(sret_x8) + 0x8) = 5;
        sub_113c374(0, /* sret_x8= */ sp);
        RtWeakPtr_CopyAssign_0x14d920c((sret_x8 + 144), (sp + 8));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((sp + 16));
        x24 = (int64_t)((sret_x8 + 0x98));
        x25 = (int64_t)(*(int64_t*)((sret_x8 + 0x98)));
        if (*(int64_t*)(x24) != 0) {
            x8 = (int64_t)(*(int64_t*)((sret_x8 + 0xa0)));
            x23 = (int64_t)((sret_x8 + 0xa0));
            if (x8 == x25) goto loc_d7f4f8;
            x26 = (int64_t)(x8);
            do {
                x26 = (int64_t)((x26 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x26);
            } while (x25 != x8);
            x0 = (int64_t)(*(int64_t*)(sret_x8));
            goto loc_d7f4fc;
        }
        x23 = (int64_t)((sret_x8 + 160));
        loc_d7f50c:
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x98) = local_10;
        *(int64_t*)(x23) = local_18;
        *(int32_t*)((char*)(sret_x8) + 0xb8) = ((int32_t)(local_30));
        *(int64_t*)((char*)(sret_x8) + 0xa8) = local_20;
        *(int64_t*)((char*)(sret_x8) + 0xb0) = local_28;
        local_0 = (int64_t)(&vtable_PropertySheetBase);
        GameObject_vfunc_2_0x8ae3f4(sp);
        sub_113be30(/* sret_x8= */ sp);
        RtWeakPtr_CopyAssign_0x14d920c((sret_x8 + 200), (sp + 8));
        x21 = (int64_t)(&vtable_PropertySheetBase);
        x24 = (int64_t)((sp + 16));
        x25 = (int64_t)((sret_x8 + 0xd0));
        x26 = (int64_t)(*(int64_t*)((sret_x8 + 0xd0)));
        if (*(int64_t*)(x25) != 0) {
            x8 = (int64_t)(*(int64_t*)((sret_x8 + 0xd8)));
            x23 = (int64_t)((sret_x8 + 0xd8));
            if (x8 == x26) goto loc_d7f5b8;
            x27 = (int64_t)(x8);
            do {
                x27 = (int64_t)((x27 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x27))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x27);
            } while (x26 != x8);
            x0 = (int64_t)(*(int64_t*)(x25));
            goto loc_d7f5bc;
        }
        x23 = (int64_t)((sret_x8 + 216));
        loc_d7f5cc:
        *(int64_t*)((char*)(x24) + 0x8) = 0;
        *(int64_t*)((char*)(x24) + 0x10) = 0;
        *(int64_t*)(x24) = 0;
        *(int64_t*)((char*)(sret_x8) + 0xd0) = local_10;
        *(int64_t*)(x23) = local_18;
        *(int32_t*)((char*)(sret_x8) + 0xf0) = ((int32_t)(local_30));
        *(int64_t*)((char*)(sret_x8) + 0xe0) = local_20;
        *(int64_t*)((char*)(sret_x8) + 0xe8) = local_28;
        local_0 = (int64_t)((x21 + 16));
        GameObject_vfunc_2_0x8ae3f4(sp);
        auto call_20_2 = sub_93ec08(*(int64_t*)(0x2593760));
        *(int32_t*)((char*)(sret_x8) + 0xf8) = ((int32_t)(((int32_t)(call_20_2))));
        x23 = 0x2593760;
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            auto call_21_1 = operator_new@plt(232);
            sub_9ea554(call_21_1);
        }
        sub_9f0800(/* sret_x8= */ sp);
        x21 = (int64_t)((sret_x8 + 0x68));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(sret_x8) + 0x78)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x70) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_10;
        *(__int128*)(x21) = *(__int128*)(&local_0);
        auto call_25_2 = sub_93ee80(*(int64_t*)(x23));
        *(uint8_t*)((char*)(sret_x8) + 0x100) = ((int32_t)((((int32_t)(call_25_2)) & 1)));
        if (arg1 != 0) {
            *(int32_t*)((char*)(sret_x8) + 0x80) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xec)));
            auto call_26_1 = sub_123e4e8(arg1);
            *(int32_t*)((char*)(sret_x8) + 0x84) = ((int32_t)(call_26_1));
        }
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8));
        if (x0 != 0) {
            x8 = (int64_t)((x0 + 232));
            x20 = (int64_t)((sret_x8 + 40));
            if (x20 != x8) {
                auto v29_1 = (((((int32_t)(*(uint8_t*)((char*)(x0) + 0xe8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x0) + 0xe8)) >> 1) : *(int64_t*)((char*)(x0) + 0xf0));
                sub_5afa28(x20, (((((int32_t)(*(uint8_t*)((char*)(x0) + 0xe8))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0xf8) : (x8 + 1)), v29_1);
                x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8));
            }
            *(int32_t*)((char*)(sret_x8) + 0x40) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2574520)) + 0x1340)));
            *(int32_t*)((char*)(sret_x8) + 0x44) = ((int32_t)(*(int32_t*)((char*)(x0) + 0x11c)));
            sub_aa0df4(x0, (sret_x8 + 80));
            auto call_30_2 = sub_ce4d8c();
            auto call_30_3 = sub_10b6db8();
            auto call_30_4 = sub_a84a1c(*(int64_t*)((char*)(call_30_2) + 0x3e0), call_30_3);
            x0 = (int64_t)(call_30_4);
            if (x0 != 0) {
                x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x18));
            } else {
                x8 = -1;
            }
            *(int32_t*)((char*)(sret_x8) + 0x48) = ((int32_t)x8);
            auto call_33_1 = sub_65fe58();
            auto call_33_2 = sub_c9a6ac(call_33_1, x20);
            *(int32_t*)((char*)(sret_x8) + 0xfc) = ((int32_t)(call_33_2));
            x0 = (int64_t)(call_33_2);
        }
        return x0;
        loc_d7f4f8:
        x0 = (int64_t)(x25);
        loc_d7f4fc:
        *(int64_t*)(x23) = x25;
        operator_delete@plt(x0);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        goto loc_d7f50c;
        loc_d7f5b8:
        x0 = (int64_t)(x26);
        loc_d7f5bc:
        *(int64_t*)(x23) = x26;
        operator_delete@plt(x0);
        *(int64_t*)(x25) = 0;
        *(int64_t*)((char*)(x25) + 0x8) = 0;
        *(int64_t*)((char*)(x25) + 0x10) = 0;
        goto loc_d7f5cc;
        // 0xd7f444..0xd7f864: 264 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 60 basic blocks (7 unwind)
    }

    // helper @ 0xd80850 (1004 bytes, 251 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d80850(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0;
        local_78 = 0;
        local_80 = 0;
        local_88 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x20 = (int64_t)(arg2);
        x22 = (int64_t)(v0_1);
        x23 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        if (x22 != 0) {
            do {
                x1 = (int64_t)(*(uint8_t*)(x23));
                if ((uint64_t)(((int32_t)((((int32_t)(x1)) - 97)))) < (uint64_t)(26)) {
                    loc_d808b0: // loop header
                    sub_6363d8(&local_78);
                } else {
                    if ((uint64_t)(((int32_t)((((int32_t)x1) - 48)))) < (uint64_t)(10)) goto loc_d808b0;
                    if ((uint64_t)(((int32_t)((((int32_t)((((int32_t)x1) - 65))) & 255)))) < (uint64_t)(26)) goto loc_d808b0;
                    sub_6363d8(&local_78, 95);
                }
                x22 = (int64_t)((x22 - 1));
                x23 = (int64_t)((x23 + 1));
            } while (x22 != 0);
        }
        local_60 = 0;
        local_70 = 0;
        auto v7_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x20 = (int64_t)((((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
        x22 = (int64_t)(v7_1);
        if (x22 != 0) {
            do {
                x1 = (int64_t)(*(uint8_t*)(x20));
                if ((uint64_t)(((int32_t)((((int32_t)(x1)) - 97)))) < (uint64_t)(26)) {
                    loc_d80924: // loop header
                    sub_6363d8(&local_60);
                } else {
                    if ((uint64_t)(((int32_t)((((int32_t)x1) - 48)))) < (uint64_t)(10)) goto loc_d80924;
                    if ((uint64_t)(((int32_t)((((int32_t)((((int32_t)x1) - 65))) & 255)))) < (uint64_t)(26)) goto loc_d80924;
                    sub_6363d8(&local_60, 95);
                }
                x20 = (int64_t)((x20 + 1));
                x22 = (int64_t)((x22 - 1));
            } while (x22 != 0);
        }
        sub_ce4e74(3, /* sret_x8= */ &local_8);
        sub_6363d8(&local_8, 47);
        local_a0 = (int64_t)(local_18);
        auto v14_3 = (((((int32_t)(*(uint8_t*)(g_data_0x2584ec8))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x2584ec8) + 0x10) : (g_data_0x2584ec8 + 1));
        local_8 = 0;
        local_18 = 0;
        *(__int128*)(&local_90) = *(__int128*)(&local_8);
        auto v14_4 = (((((int32_t)(*(uint8_t*)(g_data_0x2584ec8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2584ec8)) >> 1) : *(int64_t*)((char*)(g_data_0x2584ec8) + 0x8));
        auto call_14_5 = sub_60fb50(&local_90, v14_3, v14_4);
        local_30 = (int64_t)(*(int64_t*)((char*)(call_14_5) + 0x10));
        *(__int128*)(&local_20) = *(__int128*)(call_14_5);
        *(int64_t*)(call_14_5) = 0;
        *(int64_t*)((char*)(call_14_5) + 0x8) = 0;
        *(int64_t*)((char*)(call_14_5) + 0x10) = 0;
        sub_6363d8(&local_20, 47);
        local_20 = 0;
        local_28 = 0;
        local_50 = (int64_t)(local_30);
        *(__int128*)(&local_40) = *(__int128*)(&local_20);
        local_30 = 0;
        x20 = (int64_t)(&local_90);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((((local_78) & 1) == 0) ? ((uint64_t)(local_78) >> 1) : local_80) != 0) {
            sub_655b84(&local_40, &local_78, /* sret_x8= */ &local_20);
            sub_6363d8(&local_20, 47);
            local_28 = 0;
            local_30 = 0;
            *(int64_t*)((char*)(x20) + 0x7) = local_28;
            local_90 = (int64_t)(local_21);
            local_20 = 0;
            x22 = (int64_t)(local_30);
            x23 = (int64_t)(local_20);
            if (((local_40) & 1) == 0) {
                local_40 = 0;
            } else {
                *(uint8_t*)(local_50) = 0;
                local_48 = 0;
            }
            sub_5c4644(&local_40, 0);
            local_40 = (int64_t)(((int32_t)x23));
            local_90 = 0;
            local_48 = (int64_t)(*(int64_t*)((char*)(x20) + 0x7));
            local_50 = (int64_t)(x22);
            *(int64_t*)((char*)(x20) + 0x7) = 0;
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        auto call_24_1 = sub_655b84(&local_40, &local_60, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_24_1);
        if (((local_40) & 1) == 0) {
            if (((local_60) & 1) != 0) goto loc_d80b28;
            loc_d80ae0: // loop header
            if (((local_78) & 1) != 0) {
                loc_d80ae8: // loop header
                auto call_27_1 = operator_delete@plt(local_88);
                x0 = (int64_t)(call_27_1);
            }
            loc_d80af0: // loop header
            return x0;
        }
        auto call_30_1 = operator_delete@plt(local_50);
        x0 = (int64_t)(call_30_1);
        if (((local_60) & 1) == 0) goto loc_d80ae0;
        loc_d80b28:
        auto call_31_1 = operator_delete@plt(local_70);
        x0 = (int64_t)(call_31_1);
        if (((local_78) & 1) != 0) goto loc_d80ae8;
        goto loc_d80af0;
        // 0xd80850..0xd80c3c: 251 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 63 basic blocks (8 unwind)
    }

    // helper @ 0xd80c3c (152 bytes, 38 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0xd80cd4 (520 bytes, 130 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d80cd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_d80c3c(arg0);
        x19 = (int64_t)(arg1);
        if (((call_0_1) & 1) != 0) {
            sub_d80850(arg0, arg1, g_data_0x2584ee0, /* sret_x8= */ &local_20);
            sub_14e4d50(*(int64_t*)(0x2593760), &local_20);
            x23 = 0x2593760;
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            local_20 = 0;
            local_30 = 0;
            sub_d80850(arg0, arg1, &local_20, /* sret_x8= */ &local_8);
            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8));
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            sub_a9f7d0(x21, &local_8);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            auto call_7_1 = sub_8bf6fc();
            sub_d7f444(call_7_1, call_7_1, /* sret_x8= */ &local_20);
            x0 = (int64_t)(((char*)(&local_20) + 16));
            if (x0 != arg1) {
                auto v8_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v8_1);
            }
            auto call_9_1 = sub_d80edc(arg0, arg1, &local_20);
            if (((call_9_1) & 1) == 0) goto loc_d80e38;
            auto call_10_1 = sub_d811bc(arg0, arg1);
            if (((call_10_1) & 1) == 0) goto loc_d80e04;
            x19 = 1;
            goto loc_d80e3c;
        }
        x19 = 0;
        loc_d80e44:
        return ((int32_t)x19);
        loc_d80e04:
        sub_d80850(arg0, arg1, g_data_0x2584ee0, /* sret_x8= */ &local_8);
        sub_14e4d50(*(int64_t*)(x23), &local_8);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        loc_d80e38:
        x19 = 0;
        loc_d80e3c:
        SaveGameHeader_vfunc_2_0xd7f864(&local_20);
        goto loc_d80e44;
        // 0xd80cd4..0xd80edc: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // helper @ 0xd80edc (736 bytes, 184 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d80edc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x22 = (int64_t)(arg2);
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)(&g_data_0x256a0d8) = call_1_1;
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
        auto call_2_1 = sub_11beda0(x21, 0);
        sub_14eb07c(call_2_1, 0);
        sub_14eb07c(call_2_1, 1);
        auto call_2_4 = operator_new@plt(264);
        sub_d7e5c8();
        sub_d80664(call_2_4, arg2);
        sub_14edb24(call_2_1, call_2_4, 0, 1, 0, /* sret_x8= */ &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto v2_9 = (((((int32_t)(*(uint8_t*)((char*)(call_2_4) + 0x10))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(call_2_4) + 0x10)) >> 1) : *(int64_t*)((char*)(call_2_4) + 0x18));
        auto v2_10 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x2 = (int64_t)(v2_9);
        x9 = (int64_t)(*(uint8_t*)((char*)(call_2_4) + 0x10));
        x10 = (int64_t)(((uint64_t)(*(uint8_t*)((char*)(call_2_4) + 0x10)) >> 1));
        x11 = (int64_t)(*(uint8_t*)(arg1));
        x21 = (int64_t)(call_2_1);
        x22 = 0;
        x23 = (int64_t)(call_2_4);
        if (x2 == v2_10) {
            x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x8 = (int64_t)((x23 + 17));
            if ((((int32_t)x9) & 1) == 0) {
                if (x2 == 0) goto loc_d81088;
                x9 = (int64_t)((-x10));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_d81080;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_d81088;
            }
            if (x2 != 0) {
                auto call_10_1 = memcmp@plt();
                if (((int32_t)(call_10_1)) != 0) {
                    loc_d81080:
                    x22 = 0;
                    goto loc_d81160;
                }
            }
            loc_d81088:
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x22 == 0) {
                auto call_13_1 = operator_new@plt(176);
                *(int32_t*)((char*)(call_13_1) + 0x8) = 100;
                *(int64_t*)(&g_data_0x256a0d8) = call_13_1;
                *(int64_t*)((char*)(call_13_1) + 0x88) = 0;
                *(int64_t*)(call_13_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_13_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_13_1 + 0x80)) = 0;
                memset@plt((call_13_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_13_1) + 0x78) = (call_13_1 + 0x80);
                *(int64_t*)((call_13_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_13_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_13_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x90) = (call_13_1 + 0x98);
                *(int32_t*)((char*)(call_13_1) + 0xa8) = 141;
                x22 = (int64_t)(call_13_1);
            }
            sub_d80850(arg0, arg1, g_data_0x2584ef8, /* sret_x8= */ &local_8);
            auto call_14_2 = sub_11be8f4(x22, 0, &local_8, 0, 0);
            x22 = (int64_t)(((int32_t)(call_14_2)));
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            sub_14eb07c(x21, 0);
            sub_14eb07c(x21, 1);
        }
        loc_d81160:
        return (((int32_t)x22) & 1);
        // 0xd80edc..0xd811bc: 184 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xd811bc (196 bytes, 49 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d811bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        sub_d80850(arg0, arg1, g_data_0x2584ee0, /* sret_x8= */ sp);
        sub_153c19c(&local_18);
        auto call_0_3 = sub_14e44dc(*(int64_t*)(0x2599998), sp, &local_18);
        Sexy_Buffer_vfunc_0_0x153c1bc(&local_18);
        x19 = (int64_t)(((int32_t)(call_0_3)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return (((int32_t)x19) & 1);
        // 0xd811bc..0xd81280: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (2 unwind)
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

    // helper @ 0x10dcca0 (16 bytes, 4 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dcca0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x208) = arg1;
        *(__int128*)((char*)(arg0) + 0xd4) = *(__int128*)(arg2);
        return;
        // 0x10dcca0..0x10dccb0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10dccb0 (16 bytes, 4 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dccb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x210) = arg1;
        *(__int128*)((char*)(arg0) + 0xc4) = *(__int128*)(arg2);
        return;
        // 0x10dccb0..0x10dccc0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10dcf14 (900 bytes, 225 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dcf14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_18 = 0, local_40 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_84 = 0, local_88 = 0, local_a0 = 0, local_b0 = 0;
        auto call_0_1 = sub_5d7904(g_data_0x258a9b8);
        sub_78dc64(*(int64_t*)(0x2575a10));
        sub_14a2e4c(arg2, /* sret_x8= */ &local_68);
        sub_7da40c(&local_80, ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1e8))), ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1ec))), ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x4c))), ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f0))), ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f4))), 0);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        if ((((int32_t)x19) & (1ULL << 6)) != 0) {
            auto call_3_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 165);
            local_80 = (int64_t)(((int32_t)(call_3_1)));
        }
        if ((((int32_t)x19) & (1ULL << 1)) == 0) {
            if ((((int32_t)x19) & (1ULL << 3)) != 0) goto loc_10dd0b4;
            if ((((int32_t)x19) & (1ULL << 4)) != 0) goto loc_10dd158;
            if ((((int32_t)x19) & (1ULL << 5)) != 0) goto loc_10dd1e0;
            sub_637758(&local_40, g_data_0x258aa08, 3);
            sub_637758(&local_18, g_data_0x258aa30, 3);
            auto call_8_3 = sub_7db1b8(&local_80, &local_40, &local_18);
            x19 = (int64_t)(call_8_3);
            goto loc_10dd070;
        }
        sub_637758(&local_40, g_data_0x258a9b8, 3);
        sub_637758(&local_18, g_data_0x258a9e0, 3);
        auto call_9_3 = sub_7db1b8(&local_80, &local_40, &local_18);
        x19 = (int64_t)(call_9_3);
        loc_10dd070: // loop header
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        return x19;
        loc_10dd0b4:
        auto call_14_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 60);
        local_80 = (int64_t)(((int32_t)(call_14_1)));
        local_88 = 0;
        sub_5d7904(g_data_0x258aa80);
        auto call_14_3 = sub_152362c();
        local_84 = (int64_t)(((int32_t)(call_14_3)));
        sub_637758(&local_40, g_data_0x258aa80, 1);
        sub_637758(&local_18, g_data_0x258aaa8, 1);
        auto call_14_6 = sub_7db1b8(&local_80, &local_40, &local_18);
        x19 = (int64_t)(call_14_6);
        if (*(int64_t*)(&g_data_0x2569d98) == 0) {
            auto call_15_1 = operator_new@plt(88);
            sub_119fd68(call_15_1);
        }
        auto call_16_1 = sub_11a2c78();
        x0 = (int64_t)(call_16_1);
        if (((x0) & 1) == 0) goto loc_10dd070;
        sub_10dd748(x0, x19);
        goto loc_10dd070;
        loc_10dd158:
        auto call_18_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 60);
        local_80 = (int64_t)(((int32_t)(call_18_1)));
        local_88 = 0;
        sub_5d7904(g_data_0x258aa80);
        auto call_18_3 = sub_152362c();
        local_84 = (int64_t)(((int32_t)(call_18_3)));
        sub_637758(&local_40, g_data_0x258aad0, 1);
        sub_637758(&local_18, g_data_0x258aaf8, 1);
        auto call_18_6 = sub_7db1b8(&local_80, &local_40, &local_18);
        auto call_18_7 = sub_d6e584();
        auto call_18_8 = sub_d78db4(call_18_7, &local_40);
        x0 = (int64_t)(call_18_8);
        x19 = (int64_t)(call_18_6);
        if (((int32_t)(x0)) == 0) goto loc_10dd070;
        sub_10dd748(x0, x19);
        goto loc_10dd070;
        loc_10dd1e0:
        sub_637758(&local_40, g_data_0x258aa58, 3);
        sub_637758(&local_18, g_data_0x258aa58, 3);
        auto call_20_3 = sub_7db1b8(&local_80, &local_40, &local_18);
        x19 = (int64_t)(call_20_3);
        goto loc_10dd070;
        // 0x10dcf14..0x10dd298: 225 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 40 basic blocks (12 unwind)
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

    // helper @ 0x1130530 (104 bytes, 26 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1130530(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258bc20));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258bc20) = call_1_1;
            auto call_1_2 = sub_11c7604();
            call_1_1->vfunc_8("SeedBankProperties", call_1_2, g_data_0x1130600);
            sub_1130674();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258bc20));
        }
        return x0;
        // 0x1130530..0x1130598: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1131890 (176 bytes, 44 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1131890(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258bc28));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258bc28) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x258bc20));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xc20) = call_2_1;
                auto call_2_2 = sub_11c7604();
                call_2_1->vfunc_8("SeedBankProperties", call_2_2, g_data_0x1130600);
                sub_1130674();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc20));
            }
            ((auto(*)(...))(x22))(x19, "ConveyorSeedBankProperties", x2, g_data_0x1131944);
            sub_11319c4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258bc28));
        }
        return x0;
        // 0x1131890..0x1131940: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x116669c (176 bytes, 44 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_116669c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c8c8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258c8c8) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x258c8c0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x8c0) = call_2_1;
                auto call_2_2 = sub_9fbf64();
                call_2_1->vfunc_8("AdaptorMarket_QuickStore", call_2_2, g_data_0x1165928);
                sub_1165968();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8c0));
            }
            ((auto(*)(...))(x22))(x19, "AdaptorMarket_QuickStore_PennyFuel", x2, g_data_0x1166750);
            sub_11667bc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c8c8));
        }
        return x0;
        // 0x116669c..0x116674c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1166f14 (104 bytes, 26 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1166f14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c8d0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258c8d0) = call_1_1;
            auto call_1_2 = sub_116669c();
            call_1_1->vfunc_8("AdaptorMarket_QuickStore_EventEnergy", call_1_2, g_data_0x1166fe4);
            sub_1167068();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c8d0));
        }
        return x0;
        // 0x1166f14..0x1166f7c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1167068 (228 bytes, 57 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1167068(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(int32_t*)((char*)(call_2_1) + 0x20) = 0x79677265;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorMarket_QuickStore_EventEnergy");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("AdaptorMarket_QuickStore_EventEnergy") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x24) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1167154, 728, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1167068..0x116714c: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11677b8 (40 bytes, 10 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11677b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x2b0) = ((int32_t)(arg1));
        sub_11677e0(arg0);
        return sub_1167988(arg0);
        // 0x11677b8..0x11677e0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11677e0 (424 bytes, 106 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11677e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_14d8788(arg0);
        auto call_0_2 = sub_14d8934(call_0_1, "U");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_3 = sub_14d8788();
        sub_14d89c4(call_0_3, ((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_5 = sub_14d8788();
        auto call_0_6 = sub_14d896c(call_0_5, ((int32_t)(((int32_t)(call_0_2)))));
        local_10 = (int64_t)(call_0_6);
        auto call_0_7 = sub_5beed8(&local_8, 1);
        x20 = (int64_t)(call_0_7);
        if (x20 != 0) {
            auto call_1_1 = sub_1256c44();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            x8 = (int64_t)(((((vcall_1_2) & 1) != 0) ? x20 : 0));
        } else {
            x8 = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x2b8) = x8;
        auto call_3_1 = sub_14d8788();
        sub_14d89ec(call_3_1, local_8);
        local_10 = (int64_t)(g_data_0x1c48058);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2b8));
        if (x0 != 0) {
            sub_5bfbbc(x0, 1);
            *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b8)) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b8)) + 0x90))) | 10)));
            sub_1257074(*(int64_t*)((char*)(arg0) + 0x2b8), *(int32_t*)((char*)(arg0) + 0x2b0));
            auto call_4_3 = sub_5bdc04(*(int64_t*)((char*)(arg0) + 0x2b8));
            auto call_4_4 = sub_6d0e74(*(int64_t*)(0x25a4618), -220);
            auto call_4_5 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)(call_4_3));
            auto call_4_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 7);
            auto call_4_7 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)((char*)(call_4_3) + 0x4));
            auto call_4_8 = sub_5c1a08(*(int64_t*)((char*)(arg0) + 0x2b8), (call_4_5 + ((float)((int32_t)(((int32_t)(call_4_4)))))), (call_4_7 + ((float)((int32_t)(((int32_t)(call_4_6)))))));
            *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b8)) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b8)) + 0x90))) & 0xfffffffb)));
            x0 = (int64_t)(call_4_8);
        }
        return x0;
        // 0x11677e0..0x1167988: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1167988 (852 bytes, 213 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1167988(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        std::string sso_70 = "UIWorldMapGemBank";
        local_58 = 0;
        local_60 = 0;
        auto call_0_1 = sub_5beb44(&sso_70);
        *(int64_t*)((char*)(arg0) + 0x2c0) = call_0_1;
        sub_5ac6ac(&local_58, &sso_70);
        if (*(int64_t*)((char*)(arg0) + 0x2c0) != 0) {
            auto call_1_1 = sub_5bdc04();
            *(int64_t*)((char*)(arg0) + 0x2c8) = *(int64_t*)(call_1_1);
            x8 = 0;
        } else {
            x8 = 1;
        }
        *(uint8_t*)((char*)(arg0) + 0x2d0) = ((int32_t)x8);
        local_40 = 0;
        local_50 = 0;
        local_28 = 0;
        local_20 = 0;
        local_8 = 0;
        local_10 = 0;
        local_38 = 0;
        sub_644574(((char*)(&local_8) + 24), local_58, local_60);
        local_38 = 0;
        sub_5afa28(((char*)(&local_8) + 56), "EnergyQuickStore", 16);
        sub_7d97d4(sp, &local_8);
        auto call_3_4 = sub_5beb44(&sso_70);
        *(int64_t*)((char*)(arg0) + 0x2c0) = call_3_4;
        x0 = (int64_t)(call_3_4);
        if (x8 != arg0) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    x0 = (int64_t)(call_6_1);
                }
                x8 = (int64_t)(x21);
            } while (arg0 != x8);
        }
        if (((local_40) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_9_1);
        }
        if (arg0 != 0) {
            x8 = (int64_t)(local_28);
            if (x8 != arg0) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (arg0 != x8);
                x0 = (int64_t)(local_20);
                goto loc_1167af4;
            }
            x0 = (int64_t)(arg0);
            loc_1167af4:
            auto call_18_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_18_1);
        }
        if (arg0 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != arg0) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (arg0 != x8);
                x0 = (int64_t)(local_8);
                goto loc_1167b3c;
            }
            x0 = (int64_t)(arg0);
            loc_1167b3c:
            auto call_27_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_27_1);
        }
        if (arg0 != 0) {
            x8 = (int64_t)(local_60);
            if (x8 != arg0) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (arg0 != x8);
                x0 = (int64_t)(local_58);
                goto loc_1167b84;
            }
            x0 = (int64_t)(arg0);
            loc_1167b84:
            auto call_36_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_36_1);
        }
        return x0;
        // 0x1167988..0x1167cdc: 213 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 76 basic blocks (2 unwind)
    }

    // helper @ 0x11bf088 (440 bytes, 110 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11bf088(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        if (*(int64_t*)((char*)(x0) + 0x38) == *(int64_t*)((char*)(x0) + 0x30)) {
            loc_11bf0b8: // loop header
            return x0;
        }
        x22 = 0;
        do {
            if (((int32_t)(*(uint8_t*)((char*)((x8 + (x22 << 7))) + 0x31))) != 0) {
                auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_5_1, ((int32_t)(*(int32_t*)((char*)(x8) + (x22 << 7)))));
                sub_14ea0e8(&local_18, call_5_2, (call_5_2 + 248));
                loc_11bf114: // loop header
                auto call_6_1 = sub_14ea3cc(&local_18);
                if (((call_6_1) & 1) != 0) {
                    RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    if (x20 != 0) {
                        sub_8aeb28(x20);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    sub_14ea3b0(&local_18);
                    goto loc_11bf114;
                }
                auto call_14_1 = sub_14ea1fc(&local_18);
                x0 = (int64_t)(call_14_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            }
            x22 = (int64_t)((x22 + 1));
        } while ((uint64_t)(((int64_t)((x9 - x8)) >> 7)) > (uint64_t)(x22));
        goto loc_11bf0b8;
        // 0x11bf088..0x11bf240: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (5 unwind)
    }

    // helper @ 0x11bf240 (216 bytes, 54 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11bf240(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (*(int64_t*)((char*)(x0) + 0x38) != *(int64_t*)((char*)(x0) + 0x30)) {
            x21 = 0;
            x22 = 0;
            do {
                auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_GetTable_0x14f31a4(call_2_1, ((int32_t)(*(int32_t*)((char*)(x8) + x21))));
                auto call_2_3 = sub_14ec6cc();
                x0 = (int64_t)(call_2_3);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                x21 = (int64_t)((x21 + 128));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x38) - x8)) >> 7)) > (uint64_t)(x22));
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xa8));
        if (((int32_t)(x8)) >= 142) {
            x20 = 142;
            do {
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                if (x9 == x10) goto loc_11bf2ac;
                loc_11bf2dc: // loop header
                if (((int32_t)(*(int32_t*)(x10))) != ((int32_t)x20)) {
                    x10 = (int64_t)((x10 + 4));
                    if (x9 != x10) goto loc_11bf2dc;
                }
                if (x9 == x10) goto loc_11bf2b8;
                loc_11bf2fc:
                bool cond_11 = (((int32_t)x20) < ((int32_t)x8));
                x20 = (int64_t)((((int32_t)x20) + 1));
            } while (cond_11);
        }
        return x0;
        loc_11bf2ac: // loop header
        if (x9 == x9) {
            loc_11bf2b8: // loop header
            auto call_6_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetTable_0x14f31a4(call_6_1, ((int32_t)x20));
            auto call_6_3 = sub_14ec6cc();
            x0 = (int64_t)(call_6_3);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xa8));
        }
        goto loc_11bf2fc;
        // 0x11bf240..0x11bf318: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x11bf318 (936 bytes, 234 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11bf318(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        x0 = (int64_t)(arg0);
        x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (*(int64_t*)((char*)(x0) + 0x38) == *(int64_t*)((char*)(x0) + 0x30)) {
            loc_11bf354: // loop header
            return x0;
        }
        x21 = (int64_t)((&local_10 | 1));
        x27 = 0;
        do {
            x20 = (int64_t)((x28 + (x27 << 7)));
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x31))) != 0) {
                auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_5_1, ((int32_t)(*(int32_t*)(x20))));
                x0 = (int64_t)(call_5_2);
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x80))) != 0) {
                    local_30 = 0;
                    local_38 = 0;
                    local_40 = 0;
                    auto call_6_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_6_1, ((int32_t)(*(int32_t*)(x20))));
                    sub_14ea0e8(&local_48, call_6_2, (call_6_2 + 248));
                    loc_11bf3ec: // loop header
                    auto call_7_1 = sub_14ea3cc(&local_48);
                    if (((call_7_1) & 1) != 0) {
                        auto call_8_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_GetInstance_0x14ea364(&local_48, /* sret_x8= */ &local_28);
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_1, &local_28, /* sret_x8= */ &local_10);
                        auto call_8_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                        x22 = (int64_t)(call_8_1);
                        if (((call_8_4) & 1) == 0) {
                            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_9_1)));
                            x0 = (int64_t)(call_9_2);
                            if (x0 != 0) {
                                auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                                x22 = (int64_t)(call_10_1);
                                goto loc_11bf454;
                            }
                        }
                        x22 = 0;
                        loc_11bf454:
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_28);
                        if (x22 != 0) {
                            auto vcall_13_1 = x22->vfunc_0();
                            x23 = (int64_t)(*(int64_t*)((char*)(vcall_13_1) + 0x8));
                        } else {
                            x23 = (int64_t)("##NULLPTR##");
                        }
                        local_10 = 0;
                        local_18 = 0;
                        local_20 = 0;
                        auto call_15_1 = strlen@plt(x23);
                        x22 = (int64_t)(call_15_1);
                        if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_11bf600;
                        if ((uint64_t)(x22) < (uint64_t)(23)) {
                            local_10 = (int64_t)(((int32_t)((x22 << 1))));
                            x24 = (int64_t)(x21);
                            if (x22 != 0) goto loc_11bf4e0;
                            goto loc_11bf4f0;
                        }
                        auto call_19_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                        local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                        x24 = (int64_t)(call_19_1);
                        loc_11bf4e0:
                        memcpy@plt(x24, x23, x22);
                        loc_11bf4f0:
                        *(uint8_t*)((char*)(x24) + x22) = 0;
                        if (((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38) != 0) {
                            sub_60fb50(&local_30, ", ", 2);
                        }
                        sub_60fb50(&local_30, ((((local_10) & 1) == 0) ? x21 : local_20), ((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
                        if (((local_10) & 1) != 0) {
                            operator_delete@plt(local_20);
                        }
                        sub_14ea3b0(&local_48);
                        goto loc_11bf3ec;
                    }
                    sub_14ea1fc(&local_48);
                    auto call_26_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_GetTable_0x14f31a4(call_26_2, ((int32_t)(*(int32_t*)(x20))));
                    x8 = (int64_t)((x28 + (x27 << 7)));
                    x9 = (int64_t)(((x28 + (x27 << 7)) + 0x18));
                    if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) == 0) {
                    } else {
                    }
                    sub_14d5764("PVZDB::VerifyGameObjectTablesAreEmpty failed! There are %d object(s) (%s) remaining in table %d (%s)!", /* sret_x8= */ &local_48);
                    auto call_29_2 = sub_1687d10(&local_48);
                    x0 = (int64_t)(call_29_2);
                    if (((local_48) & 1) != 0) {
                        auto call_30_1 = operator_delete@plt(local_58);
                        x0 = (int64_t)(call_30_1);
                    }
                    if (((local_30) & 1) != 0) {
                        auto call_32_1 = operator_delete@plt(local_40);
                        x0 = (int64_t)(call_32_1);
                    }
                }
            }
            x27 = (int64_t)((x27 + 1));
            x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x38) - x28)) >> 7)) > (uint64_t)(x27));
        goto loc_11bf354;
        loc_11bf600:
        throw_length_error_0x5ac64c(&local_10);
        // 0x11bf318..0x11bf6c0: 234 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 57 basic blocks (8 unwind)
    }

    // helper @ 0x123fdc0 (60 bytes, 15 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123fdc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x170) - *(int64_t*)((char*)(arg0) + 0x168))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
        x9 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(v0_1) > (uint64_t)(x9)) {
            return *(int32_t*)((char*)((x8 + (x9 * 24))) + 0x4);
        }
        return 0;
        // 0x123fdc0..0x123fdfc: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x123fdfc (240 bytes, 60 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123fdfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto v0_1 = (*(int64_t*)((char*)(arg0) + 0x168) + ((int64_t)(int32_t)(((int32_t)(((int32_t)(arg1))))) * (int64_t)(int32_t)(24)));
        *(int32_t*)((char*)(v0_1) + 0x4) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(v0_1) + 0x4))) + ((int32_t)(((int32_t)(arg2)))))));
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25ce4);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(*(int64_t*)(vcall_0_2));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_2) + 0x8));
        if (x22 != x23) {
            do {
                x22->vfunc_5(((int32_t)x20), ((int32_t)x21));
                x22 = (int64_t)((x22 + 48));
            } while (x23 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123fdfc..0x123feec: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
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

    // helper @ 0x12ba530 (8 bytes, 2 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12ba530(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x2c4);
        // 0x12ba530..0x12ba538: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12bca4c (252 bytes, 63 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bca4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x168));
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x168))) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_12bcac0;
            loc_12bca7c: // loop header
            x19 = (int64_t)(*(int32_t*)((char*)(x0) + 0x260));
            if ((((int32_t)(x19)) & (1ULL << 31)) == 0) {
                x20 = (int64_t)(*(int32_t*)((char*)(x0) + 0x264));
                if ((((int32_t)(x20)) & (1ULL << 31)) == 0) goto loc_12bca90;
            }
            x19 = (int64_t)(*(int32_t*)((char*)(x0) + 0x4c));
            x20 = (int64_t)(*(int32_t*)((char*)(x0) + 0x50));
            loc_12bca90:
            local_0 = 0;
            local_10 = 0;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x128));
            if ((((int32_t)x8) & 1) != 0) goto loc_12bcac8;
            local_10 = (int64_t)(*(int64_t*)((char*)((x0 + 360)) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)((x0 + 360));
            goto loc_12bcad4;
        }
        if (*(int64_t*)((char*)(x0) + 0x170) != 0) goto loc_12bca7c;
        loc_12bcac0:
        x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x128));
        loc_12bcb00:
        return x19;
        loc_12bcac8:
        sub_5b5b84(sp, *(int64_t*)((char*)(x0) + 0x178), *(int64_t*)((char*)(x0) + 0x170));
        loc_12bcad4:
        auto call_10_1 = sub_16b479c(x21, sp, ((int32_t)x19), ((int32_t)x20), &local_24);
        x19 = (int64_t)(call_10_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        goto loc_12bcb00;
        // 0x12bca4c..0x12bcb48: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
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

    // helper @ 0x12bf9d8 (396 bytes, 99 instructions, role=helper_d2, classCallers=6)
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

    // helper @ 0x12d28d8 (288 bytes, 72 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12d28d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_c = 0;
        local_c = 0;
        if (((int32_t)(*(int8_t*)((char*)(arg0) + 0x1f8))) >= 1) {
            x22 = 1;
            do {
                sub_12d2374(arg0, &local_c, /* sret_x8= */ sp);
                x20 = (int64_t)RtWeakPtr_Resolve(sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                if ((((int32_t)(*(int32_t*)((char*)(x20) + 0x1c0))) & (1ULL << 20)) != 0) goto loc_12d29c4;
                local_c = (int64_t)(((int32_t)x22));
                bool cond_7 = (((int32_t)x22) < ((int32_t)(*(int8_t*)((char*)(arg0) + 0x1f8))));
                x22 = (int64_t)((((int32_t)x22) + 1));
            } while (cond_7);
        }
        x0 = 0;
        loc_12d29a0: // loop header
        return x0;
        loc_12d29c4:
        x0 = 1;
        goto loc_12d29a0;
        // 0x12d28d8..0x12d29f8: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x12d6570 (1676 bytes, 419 instructions, role=helper_d1, classCallers=1)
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

    // helper @ 0x12d6bfc (328 bytes, 82 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto sub_12d6bfc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float s8 = 0.0f;
        double d0 = 0.0;
        s8 = (float)(simd_scvtf(this->f32_50)); // 0x12d6c24
        sub_5d7904(g_data_0x25900e0, this->f32_50);
        d0 = (double)(simd_scvtf(0.0f)); // 0x12d6c40
        auto call_0_2 = sub_5d7904(g_data_0x25900b8, (d0 * 0.1), 0.1);
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 5);
        auto call_0_4 = sub_5d7904(g_data_0x258ffa0);
        float fv0_5 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x4c))) - ((int32_t)(((int32_t)((d0 * 0.1)))))))))));
        double fv0_6 = ((((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(call_0_4) + 0x4c)))))) * 0.35) + ((double)((int32_t)(((int32_t)(call_0_3))))));
        this->i32_1e8 = 0;
        this->i32_1ec = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x4c))) - ((int32_t)(((int32_t)((d0 * 0.1))))))));
        this->i32_1f0 = ((int32_t)(this->i32_4c));
        this->i32_1f4 = ((int32_t)(((int32_t)(((s8 - fv0_5) - ((float)((int32_t)(((int32_t)(((int32_t)(fv0_6))))))))))));
        auto call_0_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 21, ((s8 - fv0_5) - ((float)((int32_t)(((int32_t)(((int32_t)(fv0_6)))))))), (s8 - fv0_5), ((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(call_0_4) + 0x4c)))))));
        auto call_0_8 = sub_6d0e74(*(int64_t*)(0x25a4618), 60);
        auto call_0_9 = sub_6d0e74(*(int64_t*)(0x25a4618), 21);
        auto call_0_10 = sub_6d0e74(*(int64_t*)(0x25a4618), 115);
        this->i32_1f8 = ((int32_t)(((int32_t)(call_0_7))));
        this->i32_1fc = ((int32_t)((((int32_t)(call_0_8)) + ((int32_t)(this->i32_1ec)))));
        this->i32_200 = ((int32_t)((((int32_t)(this->i32_1f0)) - (((int32_t)(call_0_9)) << 1))));
        this->i32_204 = ((int32_t)((((int32_t)(this->i32_1f4)) - ((int32_t)(call_0_10)))));
        return call_0_10;
        // 0x12d6bfc..0x12d6d44: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12d6d44 (964 bytes, 241 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto sub_12d6d44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_54 = 0;
        sub_5d7904(g_data_0x258ff00);
        auto call_0_2 = sub_152362c();
        this->i32_214 = ((int32_t)(call_0_2));
        this->ptr_208 = this->ptr_1f8;
        this->i32_210 = ((int32_t)(this->i32_200));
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
        auto v0_11 = (((int32_t)((((int32_t)(this->i32_210)) - (((int32_t)(((int32_t)(call_0_5)))) << 1)))) - ((int32_t)((((int32_t)(((int32_t)(call_0_4)))) + ((int32_t)(*(int32_t*)((char*)(call_0_3) + 0x48)))))));
        auto call_0_12 = sub_a3cc60(call_0_8, &local_20, ((int32_t)(v0_11)), ((int32_t)(call_0_10)), &local_54, &local_50, &local_38);
        this->ptr_1e0 = call_0_12;
        auto call_0_13 = sub_6d0e74(*(int64_t*)(0x25a4618), 15);
        x8 = (int64_t)((((int32_t)(local_50)) + (((int32_t)(call_0_13)) << 1)));
        x20 = (int64_t)(arg3);
        x21 = (int64_t)(v0_11);
        x27 = (int64_t)((((int32_t)(((int32_t)(call_0_4)))) + ((int32_t)(*(int32_t*)((char*)(call_0_3) + 0x48)))));
        x28 = (int64_t)(this->i32_214);
        if (((int32_t)(x28)) < ((int32_t)(x8))) {
            this->i32_214 = ((int32_t)x8);
            x22 = 4;
            x28 = (int64_t)(((int32_t)x8));
        } else {
            x22 = 15;
        }
        auto call_3_1 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x22));
        x23 = (int64_t)(((int32_t)(call_3_1)));
        if (arg3 != 0) {
            auto v4_1 = ((((int32_t)((((int32_t)(this->i32_210)) - ((int32_t)((((int32_t)(local_54)) + ((int32_t)x27))))))) >= 0) ? ((int32_t)((((int32_t)(this->i32_210)) - ((int32_t)((((int32_t)(local_54)) + ((int32_t)x27))))))) : (((int32_t)((((int32_t)(this->i32_210)) - ((int32_t)((((int32_t)(local_54)) + ((int32_t)x27))))))) + 1));
            auto call_4_2 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x22));
            x0 = (int64_t)(call_4_2);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_20);
            x24 = (int64_t)(v4_1);
            x25 = (int64_t)(this->i32_20c);
            x26 = (int64_t)(this->i32_208);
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
        auto call_10_1 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(this->ptr_220) + 0x24));
        this->i32_50 = ((int32_t)((((int32_t)(this->i32_214)) + ((int32_t)(call_10_1)))));
        sub_12d6bfc(this);
        if (this != 0) {
            x8 = (int64_t)(local_28);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_20);
                goto loc_12d7034;
            }
            x0 = (int64_t)(this);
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

    // helper @ 0x12d7150 (120 bytes, 30 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12d7150(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x20) goto loc_12d71b0;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_12d71b4;
        }
        return x0;
        loc_12d71b0:
        x0 = (int64_t)(x20);
        loc_12d71b4:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x12d7150..0x12d71c8: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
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

    // helper @ 0x12d77e4 (292 bytes, 73 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12d77e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x21) >= (uint64_t)(0xaaaaaaaaaaaaaab)) goto loc_12d78a8;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 24));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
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
                } while (x20 != x21);
            }
        }
        return x0;
        loc_12d78a8:
        throw_length_error_0x5ac8b8(arg0);
        // 0x12d77e4..0x12d7908: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x12d7908 (1052 bytes, 263 instructions, role=helper_d2, classCallers=1)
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

    // helper @ 0x12d886c (1012 bytes, 253 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12d886c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s8 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_8 = 0;
        sub_5d7904(g_data_0x25900e0);
        d0 = (double)(simd_scvtf(0.0f)); // 0x12d88d0
        sub_5d7904(g_data_0x2590108, (((float)((d0 * 0.1))) + farg1), 0.1);
        double prev_d0_0_3 = d0;
        d0 = (double)(simd_scvtf(0.0f)); // 0x12d890c
        auto call_0_4 = sub_5d7904(g_data_0x2590108, ((d0 * 0.2) + ((double)((((float)((prev_d0_0_3 * 0.1))) + farg1)))), 0.2);
        auto call_0_5 = sub_5d7904(g_data_0x2590108);
        auto v0_6 = (((int32_t)(((int32_t)(((d0 * 0.2) + ((double)((((float)((prev_d0_0_3 * 0.1))) + farg1)))))))) - ((int32_t)(*(int32_t*)((char*)(call_0_5) + 0x4c))));
        auto call_0_7 = sub_5d7904(g_data_0x2590108);
        auto call_0_8 = sub_5d7904(g_data_0x2590108);
        local_38 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(farg0)))) - ((int32_t)(*(int32_t*)((char*)(call_0_4) + 0x48)))))));
        auto call_0_9 = sub_5e7aa4(g_data_0x2590108);
        auto call_0_10 = sub_5d7904(g_data_0x2590108);
        auto call_0_11 = sub_5d7904(g_data_0x2590108);
        local_30 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_0_10) + 0x48))));
        local_34 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_0_11) + 0x4c))));
        sub_15504b4(arg1, call_0_9, &local_38, &local_28, 1);
        auto call_0_13 = sub_5d7904(g_data_0x2590108);
        auto v0_14 = (((int32_t)(((int32_t)(((d0 * 0.2) + ((double)((((float)((prev_d0_0_3 * 0.1))) + farg1)))))))) - ((int32_t)(*(int32_t*)((char*)(call_0_13) + 0x4c))));
        auto call_0_15 = sub_5d7904(g_data_0x2590108);
        auto call_0_16 = sub_5d7904(g_data_0x2590108);
        local_28 = (int64_t)(((int32_t)(((int32_t)(farg0)))));
        local_30 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_0_15) + 0x48))));
        local_34 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_0_16) + 0x4c))));
        auto call_0_17 = sub_5e7aa4(g_data_0x2590108);
        auto call_0_18 = sub_5d7904(g_data_0x2590108);
        auto call_0_19 = sub_5d7904(g_data_0x2590108);
        local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_0_18) + 0x48))));
        local_24 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_0_19) + 0x4c))));
        sub_1550598(arg1, call_0_17, &local_28, &local_18);
        auto call_0_21 = sub_5d7904(g_data_0x25900b8);
        auto v0_22 = ((((int32_t)(*(int32_t*)((char*)(call_0_21) + 0x48))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(call_0_21) + 0x48))) : (((int32_t)(*(int32_t*)((char*)(call_0_21) + 0x48))) + 1));
        auto call_0_23 = sub_5d7904(g_data_0x25900b8);
        auto v0_24 = (((int32_t)(((int32_t)((((float)((d0 * 0.1))) + farg1))))) - ((int32_t)(*(int32_t*)((char*)(call_0_23) + 0x4c))));
        sub_5d7904(g_data_0x25900b8);
        sub_5d7904(g_data_0x25900b8);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x21 = (int64_t)((((int32_t)(((int32_t)(farg0)))) - ((int32_t)(((int32_t)(v0_22))) >> 1)));
        x23 = (int64_t)(((int32_t)(farg0)));
        x24 = (int64_t)(v0_24);
        d8 = (double)(farg1);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)((char*)(x25) + 0x10) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sin@plt(((double)(*(float*)((char*)(x20) + 0x18))));
        auto call_2_2 = cos@plt(((call_2_1 * 0.3) + -1.5707963705062866), 0.3);
        auto call_2_3 = sub_6d0e94(*(int64_t*)(0x25a4618), (call_2_2 * -40.0 /* rodata 0x1bed9e8: f32x2={0.0f, -3.0625f} */), -40.0 /* rodata 0x1bed9e8: f32x2={0.0f, -3.0625f} */);
        auto call_2_4 = sin@plt((((call_2_1 * 0.3) * 3.0) + -1.5707963705062866));
        auto call_2_5 = sub_6d0e94(*(int64_t*)(0x25a4618), (call_2_4 * 10.0), 10.0);
        auto call_2_6 = sub_5e7aa4(g_data_0x25900b8);
        auto call_2_7 = sub_1523624();
        sub_152362c(call_2_6, ((float)((int32_t)(((int32_t)(call_2_7))))));
        auto call_2_9 = sub_6d0e88(*(int64_t*)(0x25a4618), 10.0f, ((float)((int32_t)x21)));
        sub_1550a84(arg1, call_2_6, 0, (((float)((int32_t)x21)) + ((float)(call_2_3))), ((((float)((int32_t)x24)) + ((float)(call_2_5))) + call_2_9), (call_2_1 * 0.3), (((float)((int32_t)(((int32_t)(call_2_7))))) * 0.5f));
        sub_5d7904(g_data_0x25900e0);
        d0 = (double)(simd_scvtf(0.0f)); // 0x12d8b8c
        auto call_2_12 = sub_5d7904(g_data_0x25900e0, ((d0 * 0.6) + ((double)(s8))), 0.6);
        auto v2_13 = ((((int32_t)(*(int32_t*)((char*)(call_2_12) + 0x48))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(call_2_12) + 0x48))) : (((int32_t)(*(int32_t*)((char*)(call_2_12) + 0x48))) + 1));
        auto call_2_14 = sub_5d7904(g_data_0x25900e0);
        auto v2_15 = (((int32_t)(((int32_t)(((d0 * 0.6) + ((double)(s8))))))) - ((int32_t)(*(int32_t*)((char*)(call_2_14) + 0x4c))));
        auto call_2_16 = sub_5d7904(g_data_0x25900e0);
        auto call_2_17 = sub_5d7904(g_data_0x25900e0);
        local_18 = (int64_t)(((int32_t)((((int32_t)x23) - ((int32_t)(((int32_t)(v2_13))) >> 1)))));
        local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_2_16) + 0x48))));
        local_24 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_2_17) + 0x4c))));
        auto call_2_18 = sub_5e7aa4(g_data_0x25900e0);
        auto call_2_19 = sub_5d7904(g_data_0x25900e0);
        auto call_2_20 = sub_5d7904(g_data_0x25900e0);
        local_8 = 0;
        auto call_2_21 = sub_1550598(arg1, call_2_18, &local_18, &local_8);
        x0 = (int64_t)(call_2_21);
        return x0;
        // 0x12d886c..0x12d8c60: 253 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x12d8c60 (1064 bytes, 266 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto sub_12d8c60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        float s0 = 0.0f, s1 = 0.0f, s9 = 0.0f;
        int64_t local_0 = 0;
        auto call_0_1 = sub_154e9ac(arg1);
        *(__int128*)(&local_0) = *(__int128*)((this + 488));
        auto call_0_2 = sub_12da088(call_0_1, arg1, sp);
        auto v0_3 = ((int32_t)(((int32_t)(((((int32_t)(this->i32_4c)) >= 0) ? ((int32_t)(this->i32_4c)) : (((int32_t)(this->i32_4c)) + 1))))) >> 1);
        s1 = (float)(simd_scvtf(this->f32_1ec)); // 0x12d8cd4
        auto call_0_4 = sub_12d886c(call_0_2, arg1, ((float)((int32_t)(((int32_t)(v0_3))))), s1);
        x0 = (int64_t)(call_0_4);
        x8 = (int64_t)(this->ptr_238);
        x21 = (int64_t)((this + 560));
        x22 = (int64_t)(this->ptr_230);
        if (x8 != x22) {
            x23 = (int64_t)(x8);
            do {
                x23 = (int64_t)((x23 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    x0 = (int64_t)(call_3_1);
                }
                x8 = (int64_t)(x23);
            } while (x22 != x8);
        }
        this->ptr_238 = x22;
        x8 = (int64_t)(this->ptr_250);
        x22 = (int64_t)((this + 584));
        x23 = (int64_t)(this->ptr_248);
        if (x8 != x23) {
            x24 = (int64_t)(x8);
            do {
                x24 = (int64_t)((x24 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    x0 = (int64_t)(call_8_1);
                }
                x8 = (int64_t)(x24);
            } while (x23 != x8);
        }
        this->ptr_250 = x23;
        sub_12d6570(x0, (this + 616), x21, x22);
        if (((int32_t)(*(uint8_t*)((this + 616)))) != 0) {
            auto call_11_1 = sub_5e7aa4(g_data_0x258ff78);
            sub_155e748(arg1, (this + 520), call_11_1);
            x8 = (int64_t)(this->ptr_1a8);
            if (this->ptr_1b0 != x8) goto loc_12d8dd4;
        }
        loc_12d8d94: // loop header
        auto call_12_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_12_1);
        return x0;
        loc_12d8dd4:
        x21 = 0;
        x22 = 0;
        x23 = 0;
        x27 = (int64_t)(g_data_0x2590158);
        s9 = (float)(0.5f);
        do {
            auto call_15_1 = sub_5d7904(x27);
            auto call_15_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 15);
            sub_78dc64(*(int64_t*)(0x25759b8));
            auto call_15_4 = sub_16b5470();
            auto call_15_5 = sub_5d7904(x27);
            auto call_15_6 = sub_5e7aa4(x27);
            s1 = (float)(simd_scvtf(*(float*)((char*)(call_15_5) + 0x4c))); // 0x12d8e4c
            s0 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)((char*)(x8) + (x21 << 3))) + 0x48))); // 0x12d8e54
            auto v15_7 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + (x21 << 3))) + 0x44))) - ((int32_t)((((int32_t)(((int32_t)(call_15_2)))) + ((int32_t)(*(int32_t*)((char*)(call_15_1) + 0x48)))))));
            sub_154fec4(arg1, call_15_6, ((int32_t)(v15_7)), ((int32_t)(((int32_t)((((call_15_4 - s1) * s9) + s0))))), (((call_15_4 - s1) * s9) + s0), ((call_15_4 - s1) * s9));
            x8 = (int64_t)(this->ptr_230);
            x9 = (int64_t)(((int64_t)((this->ptr_238 - this->ptr_230)) >> 5));
            x24 = (int64_t)(((int32_t)((((call_15_4 - s1) * s9) + s0))));
            x25 = (int64_t)(v15_7);
            if ((uint64_t)(x21) < (uint64_t)(((int64_t)((this->ptr_238 - x8)) >> 5))) {
                x8 = (int64_t)((x8 + x22));
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x19))) == 0) goto loc_12d8f68;
                auto call_17_1 = sub_5e7aa4(g_data_0x2590180);
                auto call_17_2 = sub_6d0e74(*(int64_t*)(0x25a4618), -6);
                auto call_17_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 0xfffffff1);
                sub_154fec4(arg1, call_17_1, (((int32_t)(((int32_t)(call_17_2)))) + ((int32_t)x25)), (((int32_t)(call_17_3)) + ((int32_t)x24)));
                goto loc_12d9024;
            }
            x8 = (int64_t)(this->ptr_248);
            if (x8 != this->ptr_250) {
                x9 = (int64_t)((x23 - (x9 << 32)));
                if (((int32_t)(*(uint8_t*)((char*)((x8 + ((int64_t)(x9) >> 27))) + 0x19))) != 0) {
                    auto call_20_1 = sub_5e7aa4(g_data_0x2590180);
                    auto call_20_2 = sub_6d0e74(*(int64_t*)(0x25a4618), -6);
                    auto call_20_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 0xfffffff1);
                    sub_154fec4(arg1, call_20_1, (((int32_t)(((int32_t)(call_20_2)))) + ((int32_t)x25)), (((int32_t)(call_20_3)) + ((int32_t)x24)));
                } else {
                    if (((int32_t)(*(uint8_t*)((char*)((x8 + (((int64_t)(x9) >> 32) << 5))) + 0x18))) != 0) {
                        sub_5e7aa4(g_data_0x25901a8);
                        sub_6d0e74(*(int64_t*)(0x25a4618), 0xfffffff8);
                        return sub_12d908c();
                    }
                }
            }
            loc_12d9024:
            x8 = (int64_t)(this->ptr_1a8);
            x21 = (int64_t)((x21 + 1));
            x22 = (int64_t)((x22 + 32));
            x23 = (int64_t)((x23 + 0x100000000));
            x27 = (int64_t)(g_data_0x2590158);
        } while ((uint64_t)(((int64_t)((this->ptr_1b0 - x8)) >> 3)) > (uint64_t)(x21));
        goto loc_12d8d94;
        loc_12d8f68:
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x18))) != 0) {
            auto call_22_1 = sub_5e7aa4(g_data_0x25901a8);
            auto call_22_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 0xfffffff8);
            auto call_22_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 0xfffffff8);
            sub_154fec4(arg1, call_22_1, (((int32_t)(((int32_t)(call_22_2)))) + ((int32_t)x25)), (((int32_t)(call_22_3)) + ((int32_t)x24)));
        }
        goto loc_12d9024;
        // 0x12d8c60..0x12d9088: 266 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 34 basic blocks (5 unwind)
    }

    // helper @ 0x12d908c (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12d908c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        return sub_12d9008(*(int64_t*)(sret_x8));
        // 0x12d908c..0x12d9094: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12da088 (348 bytes, 87 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12da088(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        sub_154e9ac(arg1);
        auto call_0_2 = sub_5d7904(g_data_0x258fe60);
        auto v0_3 = /* signed_hi32 */ (((*(int32_t*)((char*)(call_0_2) + 0x48) * 0x55555556)) / 0x100000000LL);
        auto v0_4 = (((int32_t)(*(int32_t*)(arg2))) + ((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(v0_3))))) * 0.43f))))));
        auto v0_5 = (((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(v0_3))))) * 0.35f))))));
        auto v0_6 = (((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) - ((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(v0_3))))) * 0.35f))))));
        auto v0_7 = (((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))) - (((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(v0_3))))) * 0.43f))))) << 1));
        sub_1551b30(arg1, v0_4, v0_5, v0_7, (((int32_t)(v0_6)) - ((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(v0_3))))) * 0.4f)))))), (((float)((int32_t)(((int32_t)(v0_3))))) * 0.35f), (((float)((int32_t)(((int32_t)(v0_3))))) * 0.43f), (((float)((int32_t)(((int32_t)(v0_3))))) * 0.4f), ((float)((int32_t)(((int32_t)(v0_3))))));
        auto call_0_9 = sub_5e7aa4(g_data_0x258fe88);
        auto call_0_10 = sub_5d7904(g_data_0x258fe88);
        sub_152365c(call_0_10, 0, /* sret_x8= */ &local_8);
        sub_1550598(arg1, call_0_9, arg2, &local_8);
        sub_154eb48(arg1);
        auto call_0_14 = sub_5e7aa4(g_data_0x258fe60);
        auto call_0_15 = sub_155e748(arg1, arg2, call_0_14);
        x0 = (int64_t)(call_0_15);
        return x0;
        // 0x12da088..0x12da1e4: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x12da34c (336 bytes, 84 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto sub_12da34c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0;
        sub_154e9ac(arg1);
        sub_1551be4(arg1);
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 60);
        auto call_0_4 = sub_6d0e74(*(int64_t*)(0x25a4618), -6);
        auto call_0_5 = sub_78dc64(*(int64_t*)(0x25759a8));
        local_28 = (int64_t)(((int32_t)(this->i32_1e8)));
        sub_14a2f54("[", /* sret_x8= */ &local_10);
        sub_153bc90(sp, -1);
        sub_16b41f4(call_0_5, arg1, &local_28, &local_10, 1, 2, sp);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_2_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x12da34c..0x12da49c: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (2 unwind)
    }

    // helper @ 0x12db2cc (692 bytes, 173 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto sub_12db2cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_98 = 0, local_a0 = 0;
        local_58 = 0;
        local_60 = 0;
        local_50 = 0;
        auto call_0_1 = sub_abdb4c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x20 = 0x2593760;
        if (((call_0_1) & 1) != 0) {
            sub_5ba964(&local_50, "[", 24);
        } else {
            sub_5ba964(&local_50, "[", 15);
        }
        local_38 = 0;
        local_48 = 0;
        sub_5b5b84(&local_38, "[", 22);
        local_20 = 0;
        local_30 = 0;
        if (((local_50) & 1) == 0) {
            local_30 = (int64_t)(local_60);
            *(__int128*)(&local_20) = *(__int128*)(&local_50);
        } else {
            sub_5b5b84(&local_20, local_60, local_58);
        }
        auto call_6_1 = sub_abdb4c(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8));
        auto call_6_2 = sub_12dc738(call_6_1, &local_38, &local_20, (((int32_t)(call_6_1)) & 1));
        x20 = (int64_t)(call_6_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        sub_5b5b84(&local_8, "[", 22);
        *(__int128*)(&local_a0) = simd_insert_u64(0.0, 0, g_data_0x12dc9ac);
        local_98 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_10dd298(x20, &local_8, &local_98, 3);
        x22 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        sub_5b5b84(&local_8, "[", 16);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x12dc9bc);
        local_68 = (int64_t)((x22 + 16));
        auto call_12_2 = sub_10dd298(x20, &local_8, &local_68, 0);
        x0 = (int64_t)(call_12_2);
        if (((local_8) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_13_1);
        }
        if (((local_50) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        // 0x12db2cc..0x12db580: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 37 basic blocks (6 unwind)
    }

    // helper @ 0x12db668 (680 bytes, 170 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto sub_12db668(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_98 = 0, local_a0 = 0;
        local_58 = 0;
        local_60 = 0;
        local_50 = 0;
        auto call_0_1 = sub_abdb4c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        if (((call_0_1) & 1) != 0) {
            sub_5ba964(&local_50, "[", 21);
        } else {
            sub_5ba964(&local_50, "[", 17);
        }
        local_38 = 0;
        local_48 = 0;
        auto call_3_1 = sub_5b5b84(&local_38, "[", 19);
        local_20 = 0;
        local_30 = 0;
        x0 = (int64_t)(call_3_1);
        if (((local_50) & 1) == 0) {
            local_30 = (int64_t)(local_60);
            *(__int128*)(&local_20) = *(__int128*)(&local_50);
        } else {
            auto call_5_1 = sub_5b5b84(&local_20, local_60, local_58);
            x0 = (int64_t)(call_5_1);
        }
        auto call_6_1 = sub_12dc738(x0, &local_38, &local_20, 0);
        x20 = (int64_t)(call_6_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        sub_5b5b84(&local_8, "[", 22);
        *(__int128*)(&local_a0) = simd_insert_u64(0.0, 0, g_data_0x12dc954);
        local_98 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_10dd298(x20, &local_8, &local_98, 3);
        x22 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        sub_5b5b84(&local_8, "[", 19);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x12dc964);
        local_68 = (int64_t)((x22 + 16));
        auto call_12_2 = sub_10dd298(x20, &local_8, &local_68, 0);
        x0 = (int64_t)(call_12_2);
        if (((local_8) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_13_1);
        }
        if (((local_50) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        // 0x12db668..0x12db910: 170 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 37 basic blocks (6 unwind)
    }

    // helper @ 0x12db910 (1308 bytes, 327 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto sub_12db910(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_d8 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2574820));
        if (x20 == 0) {
            operator_new@plt(280);
            sub_d7f154();
            x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x820));
        }
        auto call_2_1 = sub_8bf6fc();
        sub_d7f1a8(x20, call_2_1, (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 232), /* sret_x8= */ &local_90);
        x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x820));
        x22 = 0x2593760;
        if (x0 == 0) {
            auto call_3_1 = operator_new@plt(280);
            sub_d7f154(call_3_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x820));
        }
        auto call_4_1 = sub_d80cd4(x0, &local_90);
        if (((call_4_1) & 1) != 0) {
            sub_947a0c(*(int64_t*)(x22));
            sub_aa6974(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8), 0);
            auto call_5_3 = sub_ab2884(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8));
            x0 = (int64_t)(call_5_3);
        } else {
            local_78 = 0;
            local_80 = 0;
            local_88 = 0;
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8));
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve((x20 + 984));
                if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x1b4))) != 0) {
                    sub_5ba964(&local_78, "[", 31);
                    goto loc_12dba9c;
                }
            }
            sub_5ba964(&local_78, "[", 19);
            loc_12dba9c:
            auto call_14_1 = sub_abdb4c(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8));
            if (((call_14_1) & 1) != 0) {
                auto call_15_1 = sub_5ba964(&local_60, "[", 21);
                x0 = (int64_t)(call_15_1);
            } else {
                if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8)) + 0xe0))) == 5) {
                    auto call_17_1 = sub_a9f6f0();
                    auto call_17_2 = sub_5ba964(&local_60, ((((call_17_1) & 1) != 0) ? "[" : "["), ((((call_17_1) & 1) != 0) ? 30 : 17));
                    x0 = (int64_t)(call_17_2);
                } else {
                    auto call_18_1 = sub_5ba964(&local_60, "[", 23);
                    x0 = (int64_t)(call_18_1);
                }
            }
            local_40 = 0;
            local_50 = 0;
            if (((local_78) & 1) == 0) {
                local_50 = (int64_t)(local_88);
                *(__int128*)(&local_40) = *(__int128*)(&local_78);
            } else {
                auto call_21_1 = sub_5b5b84(&local_40, local_88, local_80);
                x0 = (int64_t)(call_21_1);
            }
            local_20 = 0;
            local_30 = 0;
            if (((local_60) & 1) == 0) {
                local_30 = (int64_t)(local_70);
                *(__int128*)(&local_20) = *(__int128*)(&local_60);
            } else {
                auto call_24_1 = sub_5b5b84(&local_20, local_70, local_68);
                x0 = (int64_t)(call_24_1);
            }
            auto call_25_1 = sub_12dc738(x0, &local_40, &local_20, 0);
            x20 = (int64_t)(call_25_1);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            sub_5b5b84(&local_8, "[", 22);
            *(__int128*)((char*)(&local_a8) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x12dc8fc);
            local_d8 = (int64_t)(&vtable_Sexy_Delegate0);
            sub_10dd298(x20, &local_8, &local_d8, 3);
            x22 = (int64_t)(&local_a8);
            x23 = (int64_t)(&vtable_Sexy_Delegate0);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            sub_5b5b84(&local_8, "[", 19);
            *(__int128*)((char*)(x22) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x12dc90c);
            local_a8 = (int64_t)((x23 + 16));
            auto call_31_2 = sub_10dd298(x20, &local_8, &local_a8, 0);
            x0 = (int64_t)(call_31_2);
            if (((local_8) & 1) != 0) goto loc_12dbcec;
            if (((local_60) & 1) != 0) goto loc_12dbcfc;
            loc_12dbca0: // loop header
            if (((local_78) & 1) != 0) {
                loc_12dbca8: // loop header
                auto call_34_1 = operator_delete@plt(local_88);
                x0 = (int64_t)(call_34_1);
            }
        }
        loc_12dbcb0: // loop header
        if (((local_90) & 1) != 0) {
            auto call_36_1 = operator_delete@plt(local_a0);
            x0 = (int64_t)(call_36_1);
        }
        return x0;
        loc_12dbcec:
        auto call_39_1 = operator_delete@plt(local_18);
        x0 = (int64_t)(call_39_1);
        if (((local_60) & 1) == 0) goto loc_12dbca0;
        loc_12dbcfc:
        auto call_40_1 = operator_delete@plt(local_70);
        x0 = (int64_t)(call_40_1);
        if (((local_78) & 1) != 0) goto loc_12dbca8;
        goto loc_12dbcb0;
        // 0x12db910..0x12dbe2c: 327 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 74 basic blocks (9 unwind)
    }

    // helper @ 0x12dbe2c (784 bytes, 196 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto sub_12dbe2c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_98 = 0, local_a0 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2574820));
        if (x20 == 0) {
            operator_new@plt(280);
            sub_d7f154();
            x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x820));
        }
        auto call_2_1 = sub_8bf6fc();
        sub_d7f1a8(x20, call_2_1, (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 232), /* sret_x8= */ &local_50);
        x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x820));
        x22 = 0x2593760;
        if (x0 == 0) {
            auto call_3_1 = operator_new@plt(280);
            sub_d7f154(call_3_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x820));
        }
        auto call_4_1 = sub_d80cd4(x0, &local_50);
        if (((call_4_1) & 1) != 0) {
            loc_12dbec8: // loop header
            sub_947a0c(*(int64_t*)(x22));
            sub_aa6974(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8), 0);
            auto call_5_3 = sub_ab2884(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8));
            x0 = (int64_t)(call_5_3);
        } else {
            auto call_6_1 = sub_ce4d8c();
            auto call_6_2 = sub_13df8c8();
            auto call_6_3 = sub_a84a1c(*(int64_t*)((char*)(call_6_1) + 0x3e0), call_6_2);
            if (call_6_3 != 0) {
                auto call_7_1 = sub_13e0798();
                if (((int32_t)(call_7_1)) == 0) goto loc_12dbec8;
            }
            local_38 = 0;
            local_48 = 0;
            sub_5b5b84(&local_38, "[", 25);
            local_20 = 0;
            local_30 = 0;
            auto call_8_2 = sub_5b5b84(&local_20, "[", 23);
            auto call_8_3 = sub_12dc738(call_8_2, &local_38, &local_20, 0);
            x20 = (int64_t)(call_8_3);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            sub_5b5b84(&local_8, "[", 22);
            *(__int128*)(&local_a0) = simd_insert_u64(0.0, 0, g_data_0x12dccbc);
            local_98 = (int64_t)(&vtable_Sexy_Delegate0);
            sub_10dd298(x20, &local_8, &local_98, 3);
            x22 = (int64_t)(&vtable_Sexy_Delegate0);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            sub_5b5b84(&local_8, "[", 27);
            *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x12dcccc);
            local_68 = (int64_t)((x22 + 16));
            auto call_14_2 = sub_10dd298(x20, &local_8, &local_68, 0);
            x0 = (int64_t)(call_14_2);
            if (((local_8) & 1) != 0) {
                auto call_15_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_15_1);
            }
        }
        if (((local_50) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0x12dbe2c..0x12dc13c: 196 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 41 basic blocks (7 unwind)
    }

    // helper @ 0x12dc13c (508 bytes, 127 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto sub_12dc13c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        local_40 = 0;
        local_30 = 0;
        sub_5b5b84(&local_30, "[", 19);
        local_18 = 0;
        local_28 = 0;
        auto call_0_2 = sub_5b5b84(&local_18, "[", 24);
        auto call_0_3 = sub_12dc738(call_0_2, &local_30, &local_18, 0);
        x20 = (int64_t)(call_0_3);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 22);
        *(__int128*)(&local_80) = simd_insert_u64(0.0, 0, g_data_0x12dcd04);
        local_78 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_10dd298(x20, sp, &local_78, 3);
        x22 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 22);
        *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x12dcd14);
        local_48 = (int64_t)((x22 + 16));
        auto call_6_2 = sub_10dd298(x20, sp, &local_48, 0);
        x0 = (int64_t)(call_6_2);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x12dc13c..0x12dc338: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0x12dc338 (508 bytes, 127 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto sub_12dc338(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        local_40 = 0;
        local_30 = 0;
        sub_5b5b84(&local_30, "[", 18);
        local_18 = 0;
        local_28 = 0;
        auto call_0_2 = sub_5b5b84(&local_18, "[", 23);
        auto call_0_3 = sub_12dc738(call_0_2, &local_30, &local_18, 0);
        x20 = (int64_t)(call_0_3);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 22);
        *(__int128*)(&local_80) = simd_insert_u64(0.0, 0, g_data_0x12dcd58);
        local_78 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_10dd298(x20, sp, &local_78, 3);
        x22 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 21);
        *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x12dcd68);
        local_48 = (int64_t)((x22 + 16));
        auto call_6_2 = sub_10dd298(x20, sp, &local_48, 0);
        x0 = (int64_t)(call_6_2);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x12dc338..0x12dc534: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0x12dc534 (508 bytes, 127 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto sub_12dc534(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        local_40 = 0;
        local_30 = 0;
        sub_5b5b84(&local_30, "[", 18);
        local_18 = 0;
        local_28 = 0;
        auto call_0_2 = sub_5b5b84(&local_18, "[", 31);
        auto call_0_3 = sub_12dc738(call_0_2, &local_30, &local_18, 0);
        x20 = (int64_t)(call_0_3);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 22);
        *(__int128*)(&local_80) = simd_insert_u64(0.0, 0, g_data_0x12dcd58);
        local_78 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_10dd298(x20, sp, &local_78, 3);
        x22 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 21);
        *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x12dcd68);
        local_48 = (int64_t)((x22 + 16));
        auto call_6_2 = sub_10dd298(x20, sp, &local_48, 0);
        x0 = (int64_t)(call_6_2);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x12dc534..0x12dc730: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0x12dc738 (452 bytes, 113 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12dc738(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x21 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), ((((arg3) & 1) != 0) ? 590 : 490));
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 280);
        auto call_0_3 = sub_941d34(*(int64_t*)(0x2593760), ((int32_t)(((int32_t)(call_0_1)))), ((int32_t)(call_0_2)));
        sub_10dd91c(call_0_3, arg1);
        sub_10dd9c0(call_0_3, arg2);
        auto call_0_6 = sub_78dc64(*(int64_t*)(0x2575978));
        sub_10dccb0(call_0_3, call_0_6, 0x25758f8);
        auto call_0_8 = sub_78dc64(*(int64_t*)(0x25759e0));
        sub_153bc90(&local_8, 1);
        sub_10dcca0(call_0_3, call_0_8, &local_8);
        sub_10dda78(call_0_3, 1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        x19 = (int64_t)(call_0_3);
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
        sub_a38d18(x8, "Play_UI_Menu_PopUp_General", 0);
        return x19;
        // 0x12dc738..0x12dc8fc: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x12dd938 (504 bytes, 126 instructions, role=helper_d2, classCallers=1)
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

    // helper @ 0x13df8c8 (104 bytes, 26 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13df8c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593bd0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2593bd0) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("DangerRoomModule", call_1_2, g_data_0x13df998);
            sub_13df9d8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593bd0));
        }
        return x0;
        // 0x13df8c8..0x13df930: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13df9d8 (192 bytes, 48 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13df9d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "DangerRoomModule";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x13dfaa0, 312, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x13df9d8..0x13dfa98: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13e0798 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e0798(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0xbc);
        // 0x13e0798..0x13e07a0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13fd054 (524 bytes, 131 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fd054(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)(((int32_t)(arg0)));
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
        sub_11beef0(x21, 129, /* sret_x8= */ &local_8);
        loc_13fd110: // loop header
        auto call_3_1 = sub_14ea3cc(&local_8);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_8, /* sret_x8= */ sp);
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) == ((int32_t)x20)) goto loc_13fd1d0;
            RtWeakPtr_Reset_0x14d9154(sret_x8);
            sub_14ea3b0(&local_8);
            goto loc_13fd110;
        }
        sub_14ea1fc(&local_8);
        auto call_10_2 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_10_2);
        loc_13fd1d8:
        return x0;
        loc_13fd1d0:
        auto call_11_1 = sub_14ea1fc(&local_8);
        x0 = (int64_t)(call_11_1);
        goto loc_13fd1d8;
        // 0x13fd054..0x13fd260: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (5 unwind)
    }

    // helper @ 0x13fd330 (260 bytes, 65 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fd330(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_13fd054(/* sret_x8= */ &local_8);
        auto call_0_2 = sub_13fd434(&local_8);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_8, /* sret_x8= */ &local_10);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x19 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_13fd3bc;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_13fd3bc;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x19 = (int64_t)(call_3_1);
            goto loc_13fd3c0;
        }
        x19 = 0;
        x20 = (int64_t)(&local_8);
        loc_13fd3d0:
        RtWeakPtr_Reset_0x14d9154(x20);
        return ((int32_t)x19);
        loc_13fd3bc:
        x19 = 0;
        loc_13fd3c0:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)(*(int32_t*)((char*)(x19) + 0x60));
        x20 = (int64_t)(&local_8);
        goto loc_13fd3d0;
        // 0x13fd330..0x13fd434: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x13fd434 (208 bytes, 52 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fd434(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(arg0);
        x0 = (int64_t)((x19 != 0));
        goto loc_13fd4c4;
        // 0x13fd434..0x13fd504: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x13fd504 (52 bytes, 13 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fd504(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg0)));
        if (x0 != 0) {
            return sub_123fdc0(x0, ((int32_t)x19));
        }
        return x0;
        // 0x13fd504..0x13fd538: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13fd788 (536 bytes, 134 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fd788(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b408(x19);
        auto call_2_2 = sub_8bf6fc();
        x19 = (int64_t)(call_2_1);
        x20 = (int64_t)(call_2_2);
        x25 = -1;
        do {
            auto call_3_1 = sub_1457024(x20, ((int32_t)((((int32_t)x25) + 1))));
            x21 = (int64_t)((((int32_t)x25) + 1));
            x22 = (int64_t)(call_3_1);
            if (x22 != 0) {
                sub_13fd054(((int32_t)x21), /* sret_x8= */ &local_8);
                auto call_4_2 = sub_13fd434(&local_8);
                if (((call_4_2) & 1) == 0) goto loc_13fd924;
                auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_1, &local_8, /* sret_x8= */ &local_10);
                auto call_5_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                x23 = (int64_t)(call_5_1);
                if (((call_5_3) & 1) != 0) goto loc_13fd894;
                auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_6_1)));
                x0 = (int64_t)(call_6_2);
                if (x0 == 0) goto loc_13fd894;
                auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x23 = (int64_t)(call_7_1);
                goto loc_13fd898;
            }
            auto call_8_1 = sub_14571c4(x20, ((int32_t)x21), x19);
            x0 = (int64_t)(call_8_1);
            loc_13fd92c:
            x25 = (int64_t)((((int32_t)x25) + 1));
        } while ((uint64_t)(((int32_t)(x25))) < (uint64_t)(2));
        return x0;
        loc_13fd894:
        x23 = 0;
        loc_13fd898:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x26 = (int64_t)(*(int32_t*)((char*)(x23) + 0x80));
        x27 = (int64_t)(((int64_t)((x19 - x22)) / (int64_t)(*(int32_t*)((char*)(x23) + 0x80))));
        if ((((int32_t)(((int64_t)((x19 - x22)) / (int64_t)(x26)))) & (1ULL << 31)) == 0) {
            auto call_11_1 = sub_123fdc0(x20, ((int32_t)x21));
            auto call_11_2 = sub_13fd330(((int32_t)x21));
            x2 = (int64_t)(((int32_t)x27));
            if (((int32_t)((((int32_t)(((int32_t)(call_11_1)))) + x2))) >= ((int32_t)(call_11_2))) {
                auto call_12_1 = sub_13fd330(((int32_t)x21));
                auto call_12_2 = sub_123fdc0(x20, ((int32_t)x21));
                x2 = (int64_t)((((int32_t)(((int32_t)(call_12_1)))) - ((int32_t)(call_12_2))));
            }
            if (((int32_t)x2) < 1) goto loc_13fd910;
            sub_123fdfc(x20, ((int32_t)x21));
            goto loc_13fd910;
        }
        x27 = (int64_t)((x27 - 1));
        loc_13fd910:
        sub_14571c4(x20, ((int32_t)x21), (x22 + (((int32_t)(x27)) * x26)));
        loc_13fd924:
        auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_17_1);
        goto loc_13fd92c;
        // 0x13fd788..0x13fd9a0: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x13fdfbc (748 bytes, 187 instructions, role=helper_d3, classCallers=4)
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

    // helper @ 0x13fff18 (16 bytes, 4 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fff18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14d5764("EventEnergy%dQuickStore", (((int32_t)(arg0)) + 1));
        // 0x13fff18..0x13fff28: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14047d0 (460 bytes, 115 instructions, role=helper_d2, classCallers=6)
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

    // helper @ 0x1454458 (72 bytes, 18 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1454458(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1453a98();
        x0 = (int64_t)((call_0_1 + 24));
        if (x0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        return sub_1453978();
        // 0x1454458..0x14544a0: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1456f3c (232 bytes, 58 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1456f3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0;
        sub_1453a98(arg0);
        auto call_0_2 = sub_1453a98(arg0);
        local_0 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x240));
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x248));
        x19 = (int64_t)(call_0_2);
        x20 = (int64_t)((call_0_2 + 568));
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x19) + 0x240) = (x8 + 0x8);
            x8 = (int64_t)((x8 + 0x8));
        } else {
            sub_145de2c(x20, sp);
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x240));
            x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x248));
        }
        local_0 = 0;
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x19) + 0x240) = (x8 + 0x8);
            x8 = (int64_t)((x8 + 0x8));
        } else {
            sub_145de2c(x20, sp);
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x240));
            x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x248));
        }
        local_0 = 0;
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x19) + 0x240) = (x8 + 0x8);
        } else {
            sub_145de2c(x20, sp);
        }
        auto call_9_1 = sub_1453978();
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x1456f3c..0x1457024: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x1457024 (264 bytes, 66 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1457024(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = sub_1453a98(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x238));
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x240));
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(arg0);
        if (x8 == x9) {
            sub_1456f3c(arg0);
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x238));
            x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x240));
        }
        x9 = (int64_t)((x9 - x8));
        x24 = (int64_t)(((int32_t)(x20)));
        if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(x24)) {
            auto call_3_1 = sub_1453a98(arg0);
            x21 = (int64_t)(call_3_1);
            x25 = (int64_t)(((uint64_t)(x9) >> 3));
            if ((((int32_t)((((int32_t)(x25)) - ((int32_t)x20)))) & (1ULL << 31)) == 0) {
                x20 = (int64_t)((((int32_t)((((int32_t)x25) + 1))) - ((int32_t)x20)));
                x22 = (int64_t)((x21 + 568));
                loc_14570b4: // loop header
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x240));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x21) + 0x248))) {
                    *(int64_t*)(x8) = 0;
                    *(int64_t*)((char*)(x21) + 0x240) = (x8 + 0x8);
                    x20 = (int64_t)((((int32_t)x20) - 1));
                    if (x20 != 0) goto loc_14570b4;
                    goto loc_14570f0;
                }
                sub_145de2c(x22, sp);
                x20 = (int64_t)((((int32_t)x20) - 1));
                if (x20 != 0) goto loc_14570b4;
            }
            loc_14570f0:
            sub_1453978();
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x238));
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + (x24 << 3)));
        return x0;
        // 0x1457024..0x145712c: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x14571c4 (272 bytes, 68 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14571c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        auto call_0_1 = sub_1453a98(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x238));
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x240));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(arg0);
        if (x8 == x9) {
            sub_1456f3c(arg0);
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x238));
            x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x240));
        }
        x9 = (int64_t)((x9 - x8));
        x25 = (int64_t)(((int32_t)(x21)));
        if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(x25)) {
            auto call_3_1 = sub_1453a98(arg0);
            x22 = (int64_t)(call_3_1);
            x26 = (int64_t)(((uint64_t)(x9) >> 3));
            if ((((int32_t)((((int32_t)(x26)) - ((int32_t)x21)))) & (1ULL << 31)) == 0) {
                x21 = (int64_t)((((int32_t)((((int32_t)x26) + 1))) - ((int32_t)x21)));
                x23 = (int64_t)((x22 + 568));
                loc_1457258: // loop header
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x240));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x22) + 0x248))) {
                    *(int64_t*)(x8) = 0;
                    *(int64_t*)((char*)(x22) + 0x240) = (x8 + 0x8);
                    x21 = (int64_t)((((int32_t)x21) - 1));
                    if (x21 != 0) goto loc_1457258;
                    goto loc_1457294;
                }
                sub_145de2c(x23, sp);
                x21 = (int64_t)((((int32_t)x21) - 1));
                if (x21 != 0) goto loc_1457258;
            }
            loc_1457294:
            sub_1453978();
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x238));
        }
        *(int64_t*)((char*)(x8) + (x25 << 3)) = arg2;
        auto call_10_1 = sub_1453978();
        x0 = (int64_t)(call_10_1);
        return x0;
        // 0x14571c4..0x14572d4: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x145de2c (324 bytes, 81 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145de2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_145df4c;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_145ded8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_145ded8:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_145dee4: // loop header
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
        loc_145df4c:
        x23 = 0;
        goto loc_145dee4;
        // 0x145de2c..0x145df70: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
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

    // helper @ 0x14a0ba8 (124 bytes, 31 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a0ba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        auto call_0_2 = sub_14a0588();
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x30));
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(call_0_2);
        x22 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x28));
        if (*(int64_t*)((char*)(x0) + 0x28) == *(int64_t*)((char*)(x0) + 0x30)) {
        } else {
            loc_14a0be8:
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0x20))) != ((int32_t)x19)) goto loc_14a0bdc;
            sub_1244094(x20, ((int32_t)x19));
            auto call_4_2 = sub_14562a4(x20, ((int32_t)x19));
            x0 = (int64_t)(call_4_2);
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x30));
            goto loc_14a0bdc;
        }
        do {
            return x0;
            loc_14a0bdc: // loop header
            x22 = (int64_t)((x22 + 144));
        } while (x22 == x8);
        goto loc_14a0be8;
        // 0x14a0ba8..0x14a0c24: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x14e4d50 (16 bytes, 4 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e4d50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x28)))->vfunc_40();
        // 0x14e4d50..0x14e4d60: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x15504b4 (228 bytes, 57 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15504b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        double d0 = 0.0;
        int64_t local_8 = 0;
        x2 = (int64_t)(arg2);
        if (((arg4) & 1) != 0) {
            d0 = (double)(simd_fcvtzs_2s(*(double*)((char*)(arg0) + 0x10))); // 0x15504f4
            d0 = (double)(simd_add_2s(*(double*)(x2), d0)); // 0x15504f8
            *(double*)(&local_8) = d0;
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104), d0, *(double*)(x2));
            auto vcall_1_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_21(arg1, &local_8, arg3, (arg0 + 40), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54))) == 0) ? g_data_0x2599f90 : (arg0 + 56)));
            x0 = (int64_t)(vcall_1_2);
        } else {
            auto call_2_1 = sub_1550598(arg0, arg1, x2, arg3);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x15504b4..0x1550598: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1550a84 (304 bytes, 76 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1550a84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        float s0 = 0.0f, s1 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d11 = 0.0, d12 = 0.0;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104), farg0, farg1, *(float*)((char*)(arg0) + 0x10), *(float*)((char*)(arg0) + 0x14));
        s11 = (float)((*(float*)((char*)(arg0) + 0x14) + farg1));
        s12 = (float)((*(float*)((char*)(arg0) + 0x10) + farg0));
        if (arg2 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x60))) + 0x88));
            d0 = (double)(d12);
            d1 = (double)(d11);
        } else {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x60))) + 0x88));
            d0 = (double)(d12);
            d1 = (double)(d11);
        }
        auto vcall_3_1 = ((auto(*)(...))(x8))(x0, s0, s1, farg2, farg3);
        x0 = (int64_t)(vcall_3_1);
        return x0;
        // 0x1550a84..0x1550bb4: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1650f00 (96 bytes, 24 instructions, role=helper_d1, classCallers=12)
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

    // helper @ 0x16b41f4 (392 bytes, 98 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b41f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x3 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f, s6 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        s11 = (float)(simd_scvtf(*(float*)(arg2))); // 0x16b4254
        s8 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x4))); // 0x16b4258
        s9 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x8))); // 0x16b425c
        s10 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0xc))); // 0x16b4260
        x3 = (int64_t)(arg3);
        x22 = (int64_t)(arg6);
        x23 = (int64_t)(((int32_t)(arg5)));
        x24 = (int64_t)(((int32_t)(arg4)));
        if ((((int32_t)(*(uint8_t*)(x3))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x3) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x3);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(x3) + 0x10), *(int64_t*)((char*)(x3) + 0x8));
        }
        auto call_3_1 = sub_16b3f6c(arg0, sp, ((int32_t)x24), ((int32_t)x23), arg6, d11, d8, d9, d10);
        x22 = (int64_t)(call_3_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (arg7 != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)(arg7), 1.0f); // 0x16b42d8
            s0 = (float)(*(float*)(arg7));
            s1 = (float)(*(float*)((char*)(arg7) + 0x4));
            s2 = (float)(*(float*)(arg2));
            s3 = (float)(*(float*)((char*)(arg2) + 0x4));
            s4 = (float)(*(float*)((char*)(arg2) + 0x8));
            s5 = (float)(*(float*)((char*)(arg2) + 0xc));
            s6 = (float)(1.0f);
            if (s0 == s6) {
                nzcv = arm64_fcmp_nzcv(s1, s6); // 0x16b42e0
                if (s1 == s6) goto loc_16b4300;
            }
            s2 = (float)(simd_scvtf(s2)); // 0x16b42e8
            s3 = (float)(simd_scvtf(s3)); // 0x16b42ec
            s4 = (float)(simd_scvtf(s4)); // 0x16b42f0
            s5 = (float)(simd_scvtf(s5)); // 0x16b42f4
            sub_16b613c(x22, s0, s1, s2, s3);
        }
        loc_16b4300:
        auto call_9_1 = sub_16b6be0(x22, arg1, 0, -1);
        x0 = (int64_t)(call_9_1);
        if (x22 != 0) {
            sub_16b5c2c(x22);
            auto call_10_2 = operator_delete@plt(x22);
            x0 = (int64_t)(call_10_2);
        }
        return x0;
        // 0x16b41f4..0x16b437c: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x16b5344 (8 bytes, 2 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b5344(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x2c8);
        // 0x16b5344..0x16b534c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16b5470 (108 bytes, 27 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b5470(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        memset@plt(sp, 0, 68);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_13(sp);
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x16b5470..0x16b54dc: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16b8dec (260 bytes, 65 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b8dec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = operator_new@plt(96);
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_Sexy_PrimeText_PotentialText;
        *(int64_t*)((call_0_1 + 0x10)) = 0;
        sub_153bb8c((call_0_1 + 64));
        *(int32_t*)((char*)(call_0_1) + 0x5c) = 0;
        *(float*)((char*)(call_0_1) + 0x54) = 1.0f;
        *(float*)((char*)(call_0_1) + 0x58) = 1.0f;
        *(int64_t*)((char*)(call_0_1) + 0x8) = arg0;
        *(__int128*)((char*)(call_0_1) + 0x28) = *(__int128*)(arg1);
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)(((int32_t)(arg3)));
        x24 = (int64_t)((call_0_1 + 64));
        x25 = (int64_t)((call_0_1 + 0x10));
        if ((x19 + 0x10) != arg2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5ba964(x25, (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? (arg2 + 4) : *(int64_t*)((char*)(arg2) + 0x10)), v1_1);
        }
        *(int32_t*)((char*)(x19) + 0x38) = ((int32_t)x22);
        *(int32_t*)((char*)(x19) + 0x3c) = ((int32_t)x21);
        *(__int128*)(x24) = *(__int128*)(arg5);
        *(int32_t*)((char*)(x19) + 0x5c) = 3;
        return x19;
        // 0x16b8dec..0x16b8ef0: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x16b8ef0 (320 bytes, 80 instructions, role=helper_d1, classCallers=8)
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

    // --- Complete Virtual Slot Table (98 slots of 0x24bcf00) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x12d71e0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x12d755c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [31] 0x12d7610  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [32] 0x12d76d0  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [33] 0x14cc4f8  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x12da1e4  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x12da68c  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [52] 0x12d7d24  own implementation (rendered above); introduced by Sexy::Widget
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
    //   [67] 0x12dd50c  own implementation (rendered above); introduced by Sexy::Widget
    //   [68] 0x12dd604  own implementation (rendered above); introduced by Sexy::Widget
    //   [69] 0x14cc5b8  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [70] 0x12dd6fc  own implementation (rendered above); introduced by Sexy::Widget
    //   [71] 0x14cc5c0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [72] 0x14cc650  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [73] 0x12dd420  own implementation (rendered above); introduced by Sexy::Widget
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
    //   [92] 0x12d75f8  own implementation (rendered above); introduced by PauseDialog
    //   [93] 0x12da49c  own implementation (rendered above); introduced by PauseDialog
    //   [94] 0x12da6c0  own implementation (rendered above); introduced by PauseDialog
    //   [95] 0x12da830  own implementation (rendered above); introduced by PauseDialog
    //   [96] 0x12daa2c  own implementation (rendered above); introduced by PauseDialog
    //   [97] 0x12da524  own implementation (rendered above); introduced by PauseDialog
};
