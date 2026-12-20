// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorCalendarEntry | VTable: 0x23770b0 (102 virtual slots) | type_info 0x2377470
// C++ name: AdaptorCalendarEntry
// Inheritance (RTTI primary bases): AdaptorCalendarEntry -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x23773f0 (offset_to_top -184, 9 slots): 0x5b7f58, 0x5b7f8c, 0x5afa00, 0x5afa04, 0x5ba47c, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x2377448 (offset_to_top -192, 4 slots): 0x5b7f60, 0x5b7fb4, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorCalendarEntry : public HotUIAdaptor {
public:
    // Member Fields (27 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_110; // +0x110
    uint8_t u8_118; // +0x118
    int64_t ptr_128; // +0x128
    uint8_t u8_138; // +0x138
    int64_t ptr_148; // +0x148
    uint8_t u8_150; // +0x150
    int64_t ptr_160; // +0x160
    uint8_t u8_170; // +0x170
    int64_t ptr_180; // +0x180
    int64_t ptr_188; // +0x188
    int64_t ptr_190; // +0x190
    int32_t i32_1a0; // +0x1a0
    int32_t i32_1a4; // +0x1a4
    int64_t ptr_1a8; // +0x1a8
    int32_t i32_1b0; // +0x1b0
    int64_t ptr_1b8; // +0x1b8
    int64_t ptr_1e8; // +0x1e8
    int64_t ptr_1f0; // +0x1f0
    uint8_t u8_1f8; // +0x1f8
    int64_t ptr_200; // +0x200
    int64_t ptr_208; // +0x208
    int64_t ptr_218; // +0x218
    int64_t ptr_220; // +0x220
    int32_t i32_230; // +0x230
    int32_t i32_234; // +0x234

    // vtable[0] @ 0x5b75e4 (104 bytes, 26 instructions)
    // strings: ["AdaptorCalendarEntry"]
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a008));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256a008) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("AdaptorCalendarEntry", call_1_2, g_data_0x5b764c);
            sub_5b7708();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a008));
        }
        return x0;
        // 0x5b75e4..0x5b764c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5b7a64 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5b7a64..0x5b7a6c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5b7db8 (416 bytes, 104 instructions) - deleting destructor (calls operator delete)
    // strings: ["X[","`["]
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorCalendarEntry + 848)), 1, (&vtable_AdaptorCalendarEntry + 936));
        this->vtable = &vtable_AdaptorCalendarEntry;
        this->u8_b8 = fv0_1;
        x20 = (int64_t)(this->ptr_218);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_220);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x0 = (int64_t)(*(int64_t*)((x21 - 0x18)));
                    x21 = (int64_t)((x21 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x10) = x0;
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_218);
                goto loc_5b7e30;
            }
            x0 = (int64_t)(x20);
            loc_5b7e30:
            this->ptr_220 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_200);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_208);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_200);
                goto loc_5b7e78;
            }
            x0 = (int64_t)(x20);
            loc_5b7e78:
            this->ptr_208 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_188);
        if (x20 != 0) {
            x21 = (int64_t)(this->ptr_190);
            if (x21 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x28))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x18));
                    }
                    x22 = (int64_t)((x21 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x40))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x30));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(this->ptr_188);
                goto loc_5b7ed0;
            }
            x0 = (int64_t)(x20);
            loc_5b7ed0:
            this->ptr_190 = x20;
            operator_delete@plt(x0);
        }
        this->ptr_110 = &vtable_LevelOfTheDay_RewardItemType;
        if (((this->u8_170) & 1) != 0) {
            operator_delete@plt(this->ptr_180);
        }
        if (((this->u8_150) & 1) != 0) {
            operator_delete@plt(this->ptr_160);
        }
        x20 = (int64_t)((this + 272));
        if (((this->u8_138) & 1) != 0) {
            operator_delete@plt(this->ptr_148);
        }
        this->ptr_110 = &vtable_ObjectTypeDescriptor;
        if (((this->u8_118) & 1) != 0) {
            operator_delete@plt(this->ptr_128);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x5b7db8..0x5b7f58: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 37 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x5b7f68 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorCalendarEntry_vfunc_2_0x5b7db8(this);
        return operator_delete@plt(this);
        // 0x5b7f68..0x5b7f8c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x5b8124 (392 bytes, 98 instructions)
    // strings: ["[","[","DailyTimerText"]
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0;
        HotUIAdaptor_vfunc_33_0x81c60c(this);
        this->vfunc_101(this->i32_234, 2) /* AdaptorCalendarEntry::vfunc_101 */;
        auto call_0_3 = sub_c790ec();
        sub_14a2f54("[", /* sret_x8= */ &local_38);
        local_20 = 0;
        local_30 = 0;
        sub_5b5b84(&local_20, "[", 27);
        sub_ce6bac(call_0_3, &local_38, &local_20, /* sret_x8= */ &local_50);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        std::string sso_8 = "DailyTimerText";
        auto call_4_1 = sub_81c924(this, &sso_8, &local_50);
        x0 = (int64_t)(call_4_1);
        if (((local_50) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x5b8124..0x5b82ac: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // vtable[98] @ 0x5b88c0 (440 bytes, 110 instructions)
    // strings: ["CalendarWidgetEntry","CalendarWidgetEntryEvent10","CalendarWidgetEntryLarge","CalendarWidgetEntryEvent14","CalendarWidgetEntryWeekly","CalendarWidgetEntryEvent7"]
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_e8 == 0) {
            local_28 = 0;
            local_18 = 0;
            local_20 = (int64_t)(((char*)(&local_20) + 8));
            local_8 = 0;
            x8 = (int64_t)(this->i32_1b0);
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(5)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1b8d49c) + (x8 << 2)) + g_data_0x1b8d49c)))))) { // jump table @ 0x1b8d49c
                    case 0: {
                        sub_5afa28(&local_8, "CalendarWidgetEntry", 19);
                        break;
                    }
                    case 1: {
                        sub_5afa28(&local_8, "CalendarWidgetEntryWeekly", 25);
                        break;
                    }
                    case 2: {
                        sub_5afa28(&local_8, "CalendarWidgetEntryLarge", 24);
                        break;
                    }
                    case 3: {
                        sub_5afa28(&local_8, "CalendarWidgetEntryEvent14", 26);
                        break;
                    }
                    case 4: {
                        sub_5afa28(&local_8, "CalendarWidgetEntryEvent10", 26);
                        break;
                    }
                    case 5: {
                        sub_5afa28(&local_8, "CalendarWidgetEntryEvent7", 25);
                        break;
                    }
                    default: break;
                }
            }
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
            if (x0 == 0) {
                auto call_10_1 = operator_new@plt(40);
                sub_d1b8a0(call_10_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd48));
            }
            auto call_11_1 = sub_d1c470(x0, &local_8, &local_20, this->ptr_1a8);
            sub_81c5cc(this, call_11_1);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            auto call_13_1 = sub_5afb78(&local_20, local_28);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x5b88c0..0x5b8a78: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // vtable[99] @ 0x5b8a78 (816 bytes, 204 instructions)
    // strings: ["Background","AmountText","AmountBackground","[","%","{"]
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_e8 != 0) {
            x1 = 1;
            x2 = 0;
            x8 = (int64_t)(this->i32_1b0);
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(5)) {
                switch (((uint32_t)(((int32_t)x8)))) { // jump table @ 0x1b8d4b4
                    case 0: case 3: {
                        x1 = (int64_t)(((int32_t)x8));
                        x2 = 0;
                        break;
                    }
                    case 1: break;
                    case 2: {
                        x1 = 1;
                        x2 = 1;
                        break;
                    }
                    case 4: {
                        x1 = 2;
                        x2 = 0;
                        break;
                    }
                    case 5: {
                        x1 = 4;
                        x2 = 0;
                        break;
                    }
                    default: break;
                }
            }
            std::string sso_40 = "Background";
            sub_c731a8(this->ptr_1b8, x1, x2, this->i32_1a4, /* sret_x8= */ &local_38);
            sub_81ca6c(this, &sso_40, &local_38);
            RtWeakPtr_Reset_0x14d9154(&local_38);
            sso_40 = "AmountText";
            sub_153bb9c(&local_18, (this->ptr_1b8 + 568));
            sub_81c994(this, &sso_40, &local_18);
            sso_40 = "AmountBackground";
            sub_c73064(this->ptr_1b8, /* sret_x8= */ &local_30);
            sub_81ca6c(this, &sso_40, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            sub_5b5b84(&local_18, "[", 20);
            sub_14d5980("%", this->i32_1a4, /* sret_x8= */ sp);
            sub_14a4c04(&local_18, "{", sp, /* sret_x8= */ &local_40);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 16;
            sub_81c924(this, &local_18, &local_40);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            auto call_19_1 = sub_5b8da8(this, this->i32_1a0);
            x0 = (int64_t)(call_19_1);
            if (((local_40) & 1) != 0) {
                auto call_20_1 = operator_delete@plt(local_50);
                x0 = (int64_t)(call_20_1);
            }
        }
        return x0;
        // 0x5b8a78..0x5b8da8: 204 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 45 basic blocks (7 unwind)
    }

    // vtable[101] @ 0x5b96f8 (2528 bytes, 632 instructions)
    // strings: ["CheckmarkContainer","Checkmark","check_anim","FadeOutReward","FadeOutReward","RewardImage","RewardSeedPacket","AmountText","ScaleInCheck","Checkmark","Checkmark","ScaleInCheck"]
    // floats: [0.1,1,0.1,0.5,0.5,0]
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_101(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_24 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_78 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x19 = (int64_t)(this);
        if (((int32_t)(x1)) != 0) {
            if (((int32_t)x1) != 1) {
                if (((int32_t)x1) != 2) goto loc_5ba014;
                if (((int32_t)x2) != 1) goto loc_5ba014;
                if (((int32_t)(this->u8_1f8)) == 0) goto loc_5b9e7c;
                sub_5b8da8(this, 2);
                sub_13e4ac8(this->ptr_1f0);
                sub_13eab74(this->ptr_1f0, 1);
                auto call_5_4 = sub_13eab58(this->ptr_1f0);
                x0 = (int64_t)(this->ptr_1f0);
                if (((int32_t)(((int32_t)(call_5_4)))) <= 0) goto loc_5b9e4c;
                *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x5b8874);
                local_48 = (int64_t)(&vtable_Sexy_Delegate0);
                sub_13eab38(x0, &local_48);
                auto call_6_2 = sub_13eb96c(this->ptr_1f0);
                x0 = (int64_t)(call_6_2);
                goto loc_5b9e7c;
            }
            if (((int32_t)x2) == 2) goto loc_5b9a54;
            if (((int32_t)x2) != 1) goto loc_5ba014;
            x20 = (int64_t)TimeMgr::GetInstance();
            this->i32_230 = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
            if (((int32_t)(this->u8_1f8)) == 0) goto loc_5ba014;
            std::string sso_30 = "CheckmarkContainer";
            auto call_12_1 = sub_125bf1c(this->ptr_e8, &sso_30);
            x19 = (int64_t)(this->ptr_e8);
            x20 = (int64_t)(call_12_1);
            sso_30 = "Checkmark";
            auto call_14_1 = sub_125bf1c(x19, &sso_30);
            x19 = (int64_t)(call_14_1);
            x20->vfunc_44(1);
            local_30 = 0;
            local_30 = 20;
            local_40 = 0;
            sso_30 = "check_anim";
            local_78 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            auto call_16_2 = sub_6af3f4(x19, &sso_30, 0, &local_78);
            x0 = (int64_t)(call_16_2);
            if (((local_30) & 1) == 0) goto loc_5ba014;
            auto call_17_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_17_1);
            goto loc_5ba014;
        }
        if (((int32_t)x2) != 2) {
            if (((int32_t)x2) != 1) goto loc_5ba014;
            x20 = (int64_t)TimeMgr::GetInstance();
            this->i32_230 = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
            if (((int32_t)(this->u8_1f8)) == 0) goto loc_5ba014;
            sso_30 = "FadeOutReward";
            auto call_23_1 = sub_5ba0d8((this + 512), &sso_30);
            x20 = (int64_t)((this + 512));
            x21 = (int64_t)(this->ptr_e8);
            x22 = (int64_t)(call_23_1);
            *(int64_t*)((char*)(x22) + 0x8) = *(int64_t*)(x22);
            x23 = (int64_t)(*(int64_t*)(x22));
            s8 = (float)((this->f32_230 + 0.1f));
            s9 = (float)(0.1f);
            if (*(int64_t*)((char*)(x22) + 0x10) == x23) goto loc_5b9e84;
            *(float*)((char*)(x23) + 0x10) = s8;
            *(float*)((char*)(x23) + 0x14) = s8;
            *(int64_t*)(x23) = 0x437f0000437f0000;
            *(double*)((char*)(x23) + 0x8) = simd_splat_gpr(0x437f0000);
            *(int32_t*)((char*)(x23) + 0x18) = 0;
            *(int64_t*)((char*)(x22) + 0x8) = (*(int64_t*)((char*)(x22) + 0x8) + 28);
            goto loc_5b9eb8;
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x20) + 0x18) - this->f32_230), 0.1f); // 0x5b9e00
        if ((*(float*)((char*)(x20) + 0x18) - this->f32_230) > 0.1f) {
            x1 = (int64_t)(this->i32_234);
            if (((int32_t)(x1)) != -1) {
                this->vfunc_101(x1, 3) /* AdaptorCalendarEntry::vfunc_101 */;
            }
            this->i32_234 = 1;
            auto vcall_56_1 = this->vfunc_101(1, 1) /* AdaptorCalendarEntry::vfunc_101 */;
            x0 = (int64_t)(vcall_56_1);
        }
        loc_5ba014:
        return x0;
        loc_5b9a54:
        if (((int32_t)(this->u8_1f8)) != 0) {
            sso_30 = "FadeOutReward";
            auto call_28_1 = sub_5ba0d8((this + 512), &sso_30);
            x20 = (int64_t)((this + 512));
            x21 = (int64_t)(call_28_1);
            x22 = (int64_t)TimeMgr::GetInstance();
            auto call_30_1 = sub_5ba374(x21, *(float*)((char*)(x22) + 0x18));
            d8 = (double)(call_30_1);
            sub_153bc90(&local_20, 1);
            sso_30 = "RewardImage";
            auto call_32_2 = sub_125bf1c(this->ptr_e8, &sso_30);
            x21 = (int64_t)(this->ptr_e8);
            x22 = (int64_t)(call_32_2);
            sso_30 = "RewardSeedPacket";
            auto call_34_1 = sub_125bf1c(x21, &sso_30);
            x23 = (int64_t)(call_34_1);
            sso_30 = "AmountText";
            auto call_36_1 = sub_125bf1c(x21, &sso_30);
            x24 = (int64_t)(call_36_1);
            sub_153bb9c(&local_10, &local_20);
            *(__int128*)((x22 + 632)) = *(__int128*)(&local_10);
            sub_153bb9c(sp, &local_20);
            *(__int128*)((char*)(x23) + 0x330) = *(__int128*)(&local_0);
            x24->vfunc_104(&local_20);
            sso_30 = "ScaleInCheck";
            auto call_38_4 = sub_5ba0d8(x20, &sso_30);
            x20 = (int64_t)(call_38_4);
            x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
            if (x22 == 0) {
                auto call_39_1 = operator_new@plt(104);
                memset@plt(call_39_1, 0, 104);
                *(int64_t*)((char*)(x26) + 0x10) = call_39_1;
                *(int64_t*)(call_39_1) = &vtable_TimeMgr;
                x22 = (int64_t)(call_39_1);
            }
            auto call_40_1 = sub_5ba374(x20, *(float*)((char*)(x22) + 0x18));
            d8 = (double)(call_40_1);
            sso_30 = "Checkmark";
            auto call_42_1 = sub_125bf1c(x21, &sso_30);
            x20 = (int64_t)(call_42_1);
            auto call_44_1 = sub_6af4f4(x20, d8);
            x0 = (int64_t)(call_44_1);
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x20) + 0x18) - this->f32_230), 1.0f); // 0x5b9d64
        if ((*(float*)((char*)(x20) + 0x18) - this->f32_230) > 1.0f) {
            x1 = (int64_t)(this->i32_234);
            if (((int32_t)(x1)) != -1) {
                this->vfunc_101(x1, 3) /* AdaptorCalendarEntry::vfunc_101 */;
            }
            this->i32_234 = 2;
            auto vcall_50_1 = this->vfunc_101(2, 1) /* AdaptorCalendarEntry::vfunc_101 */;
            x0 = (int64_t)(vcall_50_1);
        }
        goto loc_5ba014;
        loc_5b9e4c:
        sub_13e4b24();
        ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_41(this->ptr_1f0);
        this->ptr_1f0 = 0;
        auto vcall_57_3 = ((auto(*)(...))(this->ptr_1e8))((this + 448));
        x0 = (int64_t)(vcall_57_3);
        loc_5b9e7c:
        this->u8_1f8 = 0;
        goto loc_5ba014;
        loc_5b9e84:
        auto call_59_1 = operator_new@plt(28);
        *(float*)((char*)(call_59_1) + 0x10) = s8;
        *(float*)((char*)(call_59_1) + 0x14) = s8;
        *(int32_t*)((char*)(call_59_1) + 0x18) = 0;
        *(__int128*)(call_59_1) = simd_splat_gpr(0x437f0000);
        *(int64_t*)(x22) = call_59_1;
        *(int64_t*)((char*)(x22) + 0x8) = (call_59_1 + 28);
        *(int64_t*)((char*)(x22) + 0x10) = (call_59_1 + 28);
        if (x23 != 0) {
            operator_delete@plt(x23);
        }
        loc_5b9eb8:
        local_20 = 0;
        *(double*)(&local_30) = simd_splat_gpr(0x437f0000);
        sub_5ba200(x22, &local_30, &local_20, 1, 0.5f);
        sso_30 = "Checkmark";
        auto call_61_2 = sub_125bf1c(x21, &sso_30);
        x21 = (int64_t)(call_61_2);
        auto call_63_1 = sub_9dbcc4(*(int64_t*)((char*)(x21) + 0x238));
        sso_30 = "ScaleInCheck";
        auto call_63_2 = sub_5ba0d8(x20, &sso_30);
        x20 = (int64_t)(call_63_2);
        d8 = (double)(call_63_1);
        *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)(x20);
        x19 = (int64_t)(*(int64_t*)(x20));
        s9 = (float)((this->f32_230 + s9));
        if (*(int64_t*)((char*)(x20) + 0x10) != x19) {
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(float*)((char*)(x19) + 0x10) = s9;
            *(float*)((char*)(x19) + 0x14) = s9;
            *(int32_t*)((char*)(x19) + 0x18) = 0;
            *(int64_t*)((char*)(x20) + 0x8) = (*(int64_t*)((char*)(x20) + 0x8) + 28);
        } else {
            auto call_67_1 = operator_new@plt(28);
            *(int64_t*)(call_67_1) = 0;
            *(int64_t*)((char*)(call_67_1) + 0x8) = 0;
            *(float*)((char*)(call_67_1) + 0x10) = s9;
            *(float*)((char*)(call_67_1) + 0x14) = s9;
            *(int32_t*)((char*)(call_67_1) + 0x18) = 0;
            *(int64_t*)(x20) = call_67_1;
            *(int64_t*)((char*)(x20) + 0x8) = (call_67_1 + 28);
            *(int64_t*)((char*)(x20) + 0x10) = (call_67_1 + 28);
            if (x19 != 0) {
                operator_delete@plt(x19);
            }
        }
        local_30 = 0;
        *(float*)(&local_20) = s8;
        *(float*)(&local_24) = s8;
        sub_5ba200(x20, &local_30, &local_20, 2, 0.5f);
        auto call_69_2 = sub_6af4f4(x21, 0.0f);
        x0 = (int64_t)(call_69_2);
        goto loc_5ba014;
        // 0x5b96f8..0x5ba0d8: 632 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 100 basic blocks (23 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5b7708 (860 bytes, 215 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b7708(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_18 = 30;
        local_0 = 0;
        local_8 = 0;
        std::string sso_18 = "STATE_UNCLAIMED";
        local_30 = 0;
        sub_5baa34(sp, &sso_18);
        sso_18 = "STATE_COLLECTABLE";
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
        sso_18 = "STATE_CLAIMED";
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
                sso_18 = "CalendarEntryState";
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
                goto loc_5b7930;
            }
            x0 = (int64_t)(x20);
            loc_5b7930:
            operator_delete@plt(x0);
        }
        auto call_23_1 = sub_1624024();
        x0 = (int64_t)(call_23_1);
        if (x0 != 0) {
            auto call_24_1 = sub_162413c();
            x0 = (int64_t)(call_24_1);
            if (x0 != 0) {
                sso_18 = "AdaptorCalendarEntry";
                auto vcall_25_1 = x0->vfunc_5(&sso_18, g_data_0x5b7a6c, 568, 0);
                x0 = (int64_t)(vcall_25_1);
            }
        }
        return x0;
        // 0x5b7708..0x5b7a64: 215 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 49 basic blocks (5 unwind)
    }

    // helper @ 0x5b8da8 (2384 bytes, 596 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b8da8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_41 = 0, local_48 = 0, local_49 = 0, local_50 = 0, local_51 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0;
        *(int32_t*)((char*)(arg0) + 0x1a0) = ((int32_t)(arg1));
        std::string sso_40 = "RewardImage";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &sso_40);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x21 = (int64_t)(call_0_1);
        x24 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1a0));
        sso_40 = "RewardSeedPacket";
        auto call_2_1 = sub_125bf1c(x20, &sso_40);
        x22 = (int64_t)(call_2_1);
        sso_40 = "RewardPlant";
        auto call_4_1 = sub_125bf1c(x20, &sso_40);
        x20 = (int64_t)(call_4_1);
        x21->vfunc_44(0);
        x22->vfunc_44(0);
        x20->vfunc_44(0);
        local_40 = 0;
        local_48 = 0;
        local_40 = 30;
        local_50 = 0;
        sub_81cc84(arg0, &local_40, 0);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 36;
        local_51 = 29285;
        *(__int128*)(&local_20) = *(__int128*)("CheckmarkContainer");
        sso_40 = "CheckmarkContainer";
        sub_81cc84(arg0, &sso_40, 0);
        sso_40 = "DailyTimer";
        sub_81cc84(arg0, &sso_40, 0);
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 32;
        *(__int128*)(&local_10) = *(__int128*)("AmountBackground");
        sso_40 = "AmountBackground";
        sub_81cc84(arg0, &sso_40, 1);
        sub_14d5980("x", *(int32_t*)((char*)(arg0) + 0x168), /* sret_x8= */ &local_b0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1a0));
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 2) goto loc_5b91d4;
            sub_5ba964(&local_b0, g_data_0x1c48058, 0);
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            local_40 = 32;
            *(__int128*)(&local_41) = *(__int128*)(&local_10);
            local_51 = 0;
            sub_81cc84(arg0, &local_40, 0);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            local_40 = 36;
            local_51 = 29285;
            *(__int128*)(&local_41) = *(__int128*)(&local_20);
            sub_81cc84(arg0, &local_40, 1);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            x23 = 1;
            goto loc_5b91d8;
        }
        local_40 = 0;
        local_48 = 0;
        local_40 = 30;
        local_50 = 0;
        sub_81cc84(arg0, &local_40, 1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 16;
        local_49 = 0;
        sub_14a2f54("[", /* sret_x8= */ &local_98);
        sub_81c924(arg0, &local_40, &local_98);
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 16;
        local_49 = 0;
        auto call_27_1 = sub_78dc64(*(int64_t*)(0x2575a38));
        sub_81ca04(arg0, &local_40, call_27_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        loc_5b91d4:
        x23 = 0;
        loc_5b91d8:
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 16;
        local_49 = 0;
        auto v30_1 = (((int32_t)((((int32_t)x24) == 1))) | ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a0))) == 1))));
        sub_c73440(*(int64_t*)((char*)(arg0) + 0x1b8), v30_1, (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1b0))) == 2), /* sret_x8= */ &local_98);
        sub_81c994(arg0, &local_40, &local_98);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a0))) != 2) {
            x24 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x130));
            if (((int32_t)(x24)) != 24) {
                if (((int32_t)x24) != 3) goto loc_5b936c;
                x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
                if (x21 == 0) {
                    auto call_36_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_36_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0x20) = 0;
                    *(int64_t*)((call_36_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x22) + 0x18) = call_36_1;
                    *(int64_t*)((char*)(call_36_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_36_1) + 0x38) = 0;
                    *(int64_t*)(call_36_1) = &vtable_ObjectTypeDirectory_PlantType;
                    *(int64_t*)((char*)(call_36_1) + 0x8) = (call_36_1 + 0x10);
                    *(int32_t*)((char*)(call_36_1) + 0x3c) = -1;
                    x21 = (int64_t)(call_36_1);
                }
                auto call_37_1 = sub_5badac((x21 + 8), (arg0 + 312));
                x22 = (int64_t)(call_37_1);
                if ((x21 + 16) == x22) goto loc_5b93d4;
                RtWeakPtr_InitNull_0x14d90dc(&local_98);
                RtWeakPtr_CopyAssign_0x14d920c(&local_98, (x22 + 56));
                goto loc_5b93dc;
            }
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            x8 = (int64_t)((arg0 + 312));
            if (&local_40 != x8) {
                auto v40_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x138))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x148) : (x8 + 1));
                auto v40_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x138))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x138)) >> 1) : *(int64_t*)((char*)(arg0) + 0x140));
                sub_5afa28(&local_40, v40_1, v40_2);
            }
            sub_91be80(x22, &local_40);
            x22->vfunc_44(1);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
        }
        loc_5b94f8:
        sso_40 = "AmountText";
        sub_81c924(arg0, &sso_40, &local_b0);
        sso_40 = "BackgroundShadow";
        auto call_66_1 = sub_81cc84(arg0, &sso_40, ((int32_t)x23));
        x0 = (int64_t)(call_66_1);
        if (((local_b0) & 1) != 0) {
            auto call_69_1 = operator_delete@plt(local_c0);
            x0 = (int64_t)(call_69_1);
        }
        return x0;
        loc_5b936c:
        sub_1292084(&local_98, (arg0 + 272), /* sret_x8= */ &local_40);
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_40);
        sub_1421460(x21, &local_38);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x21->vfunc_44(1);
        if (((int32_t)x24) == 23) {
            *(int32_t*)((char*)(x21) + 0x28c) = ((int32_t)(0x3f333333 /* 0.7f */));
        }
        loc_5b94f4:
        RtWeakPtr_Reset_0x14d9154();
        goto loc_5b94f8;
        loc_5b93d4:
        RtWeakPtr_InitNull_0x14d90dc(&local_98);
        loc_5b93dc:
        x21 = (int64_t)RtWeakPtr_Resolve(&local_98);
        local_90 = 0;
        local_80 = 0;
        x8 = (int64_t)((x22 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_90 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_80) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_5b95cc;
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_80 = (int64_t)(((int32_t)((x21 << 1))));
                x24 = (int64_t)((&local_80 | 1));
                if (x21 != 0) goto loc_5b94ac;
                goto loc_5b94bc;
            }
            auto call_57_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_80 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_57_1);
            loc_5b94ac:
            memcpy@plt(x24, x22, x21);
            loc_5b94bc:
            *(uint8_t*)((char*)(x24) + x21) = 0;
        }
        sub_125eb40(x20, &local_80);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        x20->vfunc_44(1);
        goto loc_5b94f4;
        loc_5b95cc:
        throw_length_error_0x5ac64c(&local_80);
        // 0x5b8da8..0x5b96f8: 596 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 116 basic blocks (22 unwind)
    }

    // helper @ 0x5ba0d8 (296 bytes, 74 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5ba0d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x24 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x20 = 0;
            x22 = (int64_t)(v1_1);
            x23 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x25 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            x26 = 24;
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x24 + (x20 * x26))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x24 + (x20 * x26)))) >> 1) : *(int64_t*)((char*)((x24 + (x20 * x26))) + 0x8));
                x8 = (int64_t)((x24 + (x20 * x26)));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x24 + (x20 * x26)))) >> 1));
                x10 = (int64_t)(*(uint8_t*)((x24 + (x20 * x26))));
                if (v2_1 == x22) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)((x24 + (x20 * x26))) + 0x10) : (x8 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x22 == 0) goto loc_5ba1c0;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x23);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_5ba1b0;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_5ba1c0;
                    }
                    if (x22 == 0) goto loc_5ba1c0;
                    auto call_10_1 = memcmp@plt(x0, x23, x22);
                    if (((int32_t)(call_10_1)) == 0) goto loc_5ba1c0;
                }
                loc_5ba1b0:
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x25) > (uint64_t)(x20));
        }
        loc_5ba1c8:
        auto call_14_1 = sub_5baebc(arg0, arg1);
        x20 = (int64_t)(((int32_t)(call_14_1)));
        do {
            return (*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(24)));
            loc_5ba1c0:
        } while (((int32_t)x20) != -1);
        goto loc_5ba1c8;
        // 0x5ba0d8..0x5ba200: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x5ba200 (372 bytes, 93 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5ba200(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(*(int64_t*)(arg2));
        x24 = (int64_t)(*(int64_t*)(arg1));
        s8 = (float)(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) - 0x8));
        s9 = (float)((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) - 0x8) + farg0));
        if (*(int64_t*)((char*)(x0) + 0x10) != *(int64_t*)((char*)(x0) + 0x8)) {
            *(int64_t*)(x8) = x24;
            *(int64_t*)((char*)(x8) + 0x8) = x23;
            *(float*)((char*)(x8) + 0x10) = s8;
            *(float*)((char*)(x8) + 0x14) = s9;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)x20);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 28);
            loc_5ba258: // loop header
            return x0;
        }
        x8 = (int64_t)(((((int64_t)((x9 - *(int64_t*)(arg0))) >> 2) * 0x6db6db6db6db6db7) + 1));
        x21 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)((x9 - *(int64_t*)(arg0)));
        x25 = (int64_t)((((int64_t)((x9 - *(int64_t*)(arg0))) >> 2) * 0x6db6db6db6db6db7));
        x26 = 0x924924924924924;
        if ((uint64_t)(x8) <= (uint64_t)(x26)) {
            if ((uint64_t)(x25) <= (uint64_t)(0x492492492492491)) {
                x26 = (int64_t)((((uint64_t)((x25 << 1)) < (uint64_t)(x8)) ? x8 : (x25 << 1)));
                if (x26 == 0) goto loc_5ba364;
            }
            auto call_6_1 = operator_new@plt((x26 * 28));
            x0 = (int64_t)(call_6_1);
            loc_5ba2e4: // loop header
            auto v7_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
            auto v7_2 = (v7_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
            *(int64_t*)((x0 + (x25 * 28))) = x24;
            *(int64_t*)((char*)((x0 + (x25 * 28))) + 0x8) = x23;
            *(int32_t*)((char*)((x0 + (x25 * 28))) + 0x18) = ((int32_t)x20);
            *(float*)((char*)((x0 + (x25 * 28))) + 0x10) = s8;
            *(float*)((char*)((x0 + (x25 * 28))) + 0x14) = s9;
            x20 = (int64_t)(((x0 + (x25 * 28)) + (v7_2 * 28)));
            x23 = (int64_t)(((x0 + (x25 * 28)) + 28));
            x25 = (int64_t)((x0 + (x26 * 28)));
            if (x22 >= 1) {
                auto call_8_1 = memcpy@plt(x20, x21, x22);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            if (x21 == 0) goto loc_5ba258;
            return operator_delete@plt(x21);
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_5ba364:
        x0 = 0;
        goto loc_5ba2e4;
        // 0x5ba200..0x5ba374: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x5ba374 (252 bytes, 63 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5ba374(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d0 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        s0 = (float)(farg0);
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) + 0x10), s0); // 0x5ba390
            if (*(float*)((char*)(x8) + 0x10) <= s0) goto loc_5ba3ac;
        }
        d0 = (double)(*(double*)(x8));
        loc_5ba39c: // loop header
        return x0;
        loc_5ba3ac:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)((x8 + (((((int64_t)((x9 - x8)) >> 2) * 0x6db6db6db6db6db7) - 1) * 28))) + 0x14), s0); // 0x5ba3d8
        x9 = (int64_t)(((((int64_t)((x9 - x8)) >> 2) * 0x6db6db6db6db6db7) - 1));
        if (*(float*)((char*)((x8 + (x9 * 28))) + 0x14) > s0) {
            x19 = (int64_t)((x8 - 28));
            do {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x19) + 0x30), s0); // 0x5ba3ec
                bool cond_6 = (*(float*)((char*)(x19) + 0x30) <= s0);
                int64_t prev_x19_6 = x19;
                x19 = (int64_t)((x19 + 28));
                s1 = (float)(*(float*)((char*)(prev_x19_6) + 0x30));
            } while (cond_6);
            nzcv = arm64_fcmp_nzcv(((s0 - *(float*)((char*)(x19) + 0x10)) / (s1 - *(float*)((char*)(x19) + 0x10))), 0.0f); // 0x5ba404
            s0 = (float)(((s0 - *(float*)((char*)(x19) + 0x10)) / (s1 - *(float*)((char*)(x19) + 0x10))));
            if (s0 <= 0.0f) goto loc_5ba460;
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x5ba414
            x0 = (int64_t)(*(int32_t*)((char*)(x19) + 0x18));
            if (s0 >= 1.0f) goto loc_5ba444;
            auto call_9_1 = sub_7ca638();
            double fv9_2 = simd_pack_f32x2((*(float*)((char*)(x19) + 0x8) - *(float*)(x19)), (*(float*)((char*)(x19) + 0xc) - *(float*)((char*)(x19) + 0x4)));
            float vl9_3_y = ((*(float*)((char*)(x19) + 0xc) - *(float*)((char*)(x19) + 0x4)) * call_9_1);
            float vl9_4_x = (*(float*)(x19) + ((*(float*)((char*)(x19) + 0x8) - *(float*)(x19)) * call_9_1));
            x0 = (int64_t)(call_9_1);
            d0 = (double)(simd_pack_f32x2(vl9_4_x, (*(float*)((char*)(x19) + 0x4) + vl9_3_y)));
            goto loc_5ba39c;
        }
        d0 = (double)(*(double*)((char*)((x8 + (x9 * 28))) + 0x8));
        goto loc_5ba39c;
        loc_5ba444:
        if ((uint64_t)(((int32_t)x0)) <= (uint64_t)(14)) {
            if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) != 0) {
                loc_5ba460:
                d0 = (double)(*(double*)(x19));
                goto loc_5ba39c;
            }
        }
        d0 = (double)(*(double*)((char*)(x19) + 0x8));
        goto loc_5ba39c;
        // 0x5ba374..0x5ba470: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x5baebc (404 bytes, 101 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5baebc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != *(int64_t*)((char*)(arg0) + 0x10)) {
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)(x20) = 0;
            if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_5baf20;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x1);
            goto loc_5baf7c;
        }
        sub_5ac6ac(arg0);
        loc_5baf88:
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x28))) {
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = local_10;
            local_8 = 0;
            local_10 = 0;
            local_0 = 0;
            *(int64_t*)((char*)(arg0) + 0x20) = (*(int64_t*)((char*)(arg0) + 0x20) + 24);
        } else {
            sub_5bb050((arg0 + 24), sp);
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                local_8 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
        }
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        return (((int32_t)((((int32_t)(((uint64_t)((x9 - x8)) >> 3))) * 0xaaaaaaab))) - 1);
        loc_5baf20:
        x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_5baf68;
                goto loc_5baf78;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x8) = x21;
            *(int64_t*)((char*)(x20) + 0x10) = call_8_1;
            *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_5baf68:
            memcpy@plt(x20, x22, x21);
            loc_5baf78:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_5baf7c:
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
            goto loc_5baf88;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x5baebc..0x5bb050: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x5bb050 (372 bytes, 93 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5bb050(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = 0xaaaaaaaaaaaaaaa;
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(x8) <= (uint64_t)(x21)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x21 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x21 == 0) goto loc_5bb1b4;
            }
            auto call_3_1 = operator_new@plt(((x21 + (x21 << 1)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_5bb0d4: // loop header
            *(int64_t*)((char*)((x0 + (x22 * 24))) + 0x8) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 24))) + 0x10) = 0;
            *(__int128*)((x0 + (x22 * 24))) = *(__int128*)(arg1);
            *(int64_t*)((char*)((x0 + (x22 * 24))) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)(arg1) = 0;
            x8 = (int64_t)((x0 + (x22 * 24)));
            x9 = (int64_t)((x0 + (x21 * 24)));
            x10 = (int64_t)(((x0 + (x22 * 24)) + 24));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x13 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x13 != x11) {
                x11 = (int64_t)((x11 - x13));
                x12 = 0;
                do {
                    *(int64_t*)((char*)((x8 + x12)) - 0x10) = 0;
                    *(int64_t*)((char*)((x8 + x12)) - 0x8) = 0;
                    *(int64_t*)((char*)((x8 + x12)) - 0x18) = 0;
                    *(__int128*)((char*)((x8 + x12)) - 0x18) = *(__int128*)((char*)((x13 + x12)) - 0x18);
                    *(int64_t*)((char*)((x8 + x12)) - 0x8) = *(int64_t*)((char*)((x13 + x12)) - 0x8);
                    *(int64_t*)((char*)((x13 + x12)) - 0x18) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x10) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x8) = 0;
                    x12 = (int64_t)((x12 - 24));
                } while (x11 != x12);
                x8 = (int64_t)((x8 + x12));
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x20 = (int64_t)(*(int64_t*)(arg0));
                goto loc_5bb15c;
            }
            x20 = (int64_t)(x11);
            loc_5bb15c:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x11 != x20) {
                x19 = (int64_t)(x11);
                do {
                    x0 = (int64_t)(*(int64_t*)((x19 - 0x18)));
                    x19 = (int64_t)((x19 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x11) - 0x10) = x0;
                        auto call_12_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_12_1);
                    }
                    x11 = (int64_t)(x19);
                } while (x20 != x11);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_5bb1b4:
        x0 = 0;
        goto loc_5bb0d4;
        // 0x5bb050..0x5bb1c4: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 10 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x6af3f4 (128 bytes, 32 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6af3f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        if (x0 != 0) {
            *(__int128*)(&local_1c) = *(__int128*)((char*)(x3) + 0x14);
            local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            *(__int128*)(&local_10) = *(__int128*)((char*)(x3) + 0x8);
            auto call_1_1 = sub_9dbce4(x0, x1, x2, &local_8);
            x0 = (int64_t)(call_1_1);
        } else {
            x0 = -1;
        }
        return x0;
        // 0x6af3f4..0x6af474: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x6af4f4 (100 bytes, 25 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6af4f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_6b0520(arg0);
        *(float*)((char*)(arg0) + 0x288) = farg0;
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x288))) == 2) {
            sub_9dbcd0(*(int64_t*)((char*)(arg0) + 0x238), farg0);
            return arg0->vfunc_98();
        }
        return x0;
        // 0x6af4f4..0x6af558: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7dafa4 (332 bytes, 83 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7dafa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_30 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (*(int64_t*)((char*)(x0) + 0xc0) != *(int64_t*)((char*)(x0) + 0xc8)) {
            x20 = (int64_t)((sp + 16));
            x21 = (int64_t)((((int32_t)((((int32_t)x1) ^ 1))) & 1));
            do {
                local_0 = (int64_t)(*(int64_t*)(x23));
                x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x30));
                if (x0 != 0) {
                    if ((x23 + 16) == x0) goto loc_7db020;
                    auto vcall_4_1 = x0->vfunc_2();
                    local_30 = (int64_t)(vcall_4_1);
                    goto loc_7db038;
                }
                local_30 = 0;
                loc_7db038:
                x0 = (int64_t)(local_0);
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0xb8))) != ((int32_t)x19)) {
                    x0->vfunc_50(((int32_t)x21));
                }
                x0 = (int64_t)(local_30);
                if (x20 != x0) {
                    if (x0 == 0) goto loc_7db080;
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                    goto loc_7db07c;
                }
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
                loc_7db07c:
                auto vcall_13_1 = ((auto(*)(...))(x8))(x0);
                x0 = (int64_t)(vcall_13_1);
                loc_7db080:
                x23 = (int64_t)((x23 + 64));
            } while (x24 != x23);
        }
        return x0;
        loc_7db020:
        ((RtObject*)(*(int64_t*)((char*)(x23) + 0x30)))->vfunc_3(x20);
        goto loc_7db038;
        // 0x7dafa4..0x7db0f0: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0x81c994 (112 bytes, 28 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81c994(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_93d578();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                x20->vfunc_104(arg2);
                x0 = 1;
            } else {
                x0 = 0;
            }
        }
        return x0;
        // 0x81c994..0x81ca04: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x81ca04 (104 bytes, 26 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81ca04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_93d578();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                sub_93dc84(x20, arg2);
                x0 = 1;
            } else {
                x0 = 0;
            }
        }
        return x0;
        // 0x81ca04..0x81ca6c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x81ca6c (196 bytes, 49 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81ca6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_14210f4();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, arg2);
                sub_1421460(x20, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                x0 = 1;
            } else {
                x0 = 0;
            }
        }
        return x0;
        // 0x81ca6c..0x81cb30: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x91be80 (108 bytes, 27 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91be80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)((arg0 + 528));
        if (x0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        *(int64_t*)((char*)(arg0) + 0x248) = *(int64_t*)((char*)(arg1) + 0x38);
        *(__int128*)((arg0 + 568)) = *(__int128*)((char*)(arg1) + 0x28);
        *(__int128*)((arg0 + 552)) = *(__int128*)((char*)(arg1) + 0x18);
        return sub_91beec(arg0);
        // 0x91be80..0x91beec: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x91beec (140 bytes, 35 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91beec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x210))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x210)) >> 1) : *(int64_t*)((char*)(arg0) + 0x218));
        x0 = (int64_t)(arg0);
        if (v0_1 != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256dd20));
            if (x0 == 0) {
                operator_new@plt(808);
                sub_137e210();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
            }
            auto call_3_1 = sub_137e3c4(x0, (arg0 + 528));
            auto call_3_2 = sub_91c030((arg0 + 600), call_3_1);
            *(uint8_t*)((char*)(arg0) + 0x250) = 1;
            x0 = (int64_t)(call_3_2);
        }
        return x0;
        // 0x91beec..0x91bf78: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x93dc84 (28 bytes, 7 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_93dc84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x228));
            if (x8 != 0) {
                *(int64_t*)((char*)(x0) + 0x238) = x1;
                return sub_16514b8(x8);
            }
        }
        return x0;
        // 0x93dc84..0x93dca0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x940cb0 (24 bytes, 6 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_940cb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_11(*(int64_t*)((char*)(arg0) + 0xb78));
        // 0x940cb0..0x940cc8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9dbcc4 (12 bytes, 3 instructions, role=helper_d1, classCallers=12)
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

    // helper @ 0xc6ef30 (740 bytes, 185 instructions, role=helper_d3, classCallers=12)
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

    // helper @ 0xc73064 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c73064(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_5b3d24((arg0 + 208));
        // 0xc73064..0xc7306c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc731a8 (664 bytes, 166 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c731a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_30 = 0;
        x3 = (int64_t)(arg3);
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((arg2) & 1) != 0) {
            x8 = (int64_t)((arg0 + 328));
            if (&local_20 == x8) goto loc_c73280;
            auto v2_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x148))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x158) : (x8 + 1));
            auto v2_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x148))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x148)) >> 1) : *(int64_t*)((char*)(arg0) + 0x150));
            sub_5afa28(&local_20, v2_1, v2_2);
            goto loc_c73280;
        }
        std_to_string@plt(((int32_t)x3), /* sret_x8= */ &local_8);
        auto call_3_2 = sub_6aaefc((arg0 + 40), &local_8);
        x22 = (int64_t)(call_3_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if ((arg0 + 48) != x22) {
            x8 = (int64_t)((x22 + 56));
            if (&local_20 != x8) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x38))) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x48) : (x8 + 1));
                auto v7_2 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x38))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x22) + 0x38)) >> 1) : *(int64_t*)((char*)(x22) + 0x40));
                sub_5afa28(&local_20, v7_1, v7_2);
            }
            loc_c73280: // loop header
            auto call_8_1 = sub_5b3d24(&local_20, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_8_1);
            if (((local_20) & 1) != 0) {
                auto call_9_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_9_1);
            }
            return x0;
        }
        if ((uint64_t)(((int32_t)x21)) > (uint64_t)(4)) goto loc_c73280;
        switch (((uint32_t)(((int32_t)x21)))) { // jump table @ 0x1be32ac
            case 0: goto loc_c732e4;
            case 1: goto loc_c73380;
            case 2: goto loc_c73318;
            case 3: goto loc_c733b4;
            case 4: goto loc_c7334c;
            default: goto loc_c73280;
        }
        loc_c732e4:
        x8 = (int64_t)((arg0 + 232));
        if (&local_20 == x8) goto loc_c73280;
        auto v15_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe8))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0xf8) : (x8 + 1));
        auto v15_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0xe8)) >> 1) : *(int64_t*)((char*)(arg0) + 0xf0));
        sub_5afa28(&local_20, v15_1, v15_2);
        goto loc_c73280;
        loc_c73318:
        x8 = (int64_t)((arg0 + 280));
        if (&local_20 == x8) goto loc_c73280;
        auto v17_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x118))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x128) : (x8 + 1));
        auto v17_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x118))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x118)) >> 1) : *(int64_t*)((char*)(arg0) + 0x120));
        sub_5afa28(&local_20, v17_1, v17_2);
        goto loc_c73280;
        loc_c7334c:
        x8 = (int64_t)((arg0 + 256));
        if (&local_20 == x8) goto loc_c73280;
        auto v19_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x100))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x110) : (x8 + 1));
        auto v19_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x100))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x100)) >> 1) : *(int64_t*)((char*)(arg0) + 0x108));
        sub_5afa28(&local_20, v19_1, v19_2);
        goto loc_c73280;
        loc_c73380:
        x8 = (int64_t)((arg0 + 256));
        if (&local_20 == x8) goto loc_c73280;
        auto v21_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x100))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x110) : (x8 + 1));
        auto v21_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x100))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x100)) >> 1) : *(int64_t*)((char*)(arg0) + 0x108));
        sub_5afa28(&local_20, v21_1, v21_2);
        goto loc_c73280;
        loc_c733b4:
        x8 = (int64_t)((arg0 + 304));
        if (&local_20 == x8) goto loc_c73280;
        auto v23_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x130))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x140) : (x8 + 1));
        auto v23_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x130))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x130)) >> 1) : *(int64_t*)((char*)(arg0) + 0x138));
        sub_5afa28(&local_20, v23_1, v23_2);
        goto loc_c73280;
        // 0xc731a8..0xc73440: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (2 unwind)
    }

    // helper @ 0xc73440 (44 bytes, 11 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c73440(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(sret_x8);
        if (((arg1) & 1) != 0) {
            return sub_153bb9c(x8, (x0 + 536));
        }
        if ((((int32_t)x2) & 1) != 0) {
            return sub_153bb9c(x8, (x0 + 520));
        }
        return sub_153bb9c(x8, (x0 + 504));
        // 0xc73440..0xc7346c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc74e4c (460 bytes, 115 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c74e4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_8 = 0;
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
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d8934(call_2_1, "C");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_c75018(x19, 126, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0xc74e4c..0xc75018: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0xc75018 (280 bytes, 70 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c75018(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0xc75018..0xc75130: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0xc790ec (284 bytes, 71 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c790ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0;
        x19 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b26c(x19);
        if (((call_2_1) & 1) != 0) {
            auto call_3_1 = sub_c74e4c();
            x19 = (int64_t)(call_3_1);
            x20 = (int64_t)TimeMgr::GetInstance();
            auto call_5_1 = sub_111b408(x20);
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x40));
            x9 = (int64_t)((call_5_1 - *(int64_t*)((char*)(x19) + 0x40)));
            x22 = 86400;
            if true {
                x22 = (int64_t)(((x8 + x22) + ((int64_t)((((uint64_t)(x9) / (uint64_t)(x22)) * 0x1518000000000)) >> 32)));
            }
            x19 = (int64_t)TimeMgr::GetInstance();
            auto call_9_1 = sub_111b408(x19);
            x0 = (int64_t)((x22 - call_9_1));
            goto loc_c791f8;
        }
        x0 = 0;
        loc_c791f8:
        return x0;
        // 0xc790ec..0xc79208: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xce629c (712 bytes, 178 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce629c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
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
        x20 = (int64_t)((((int32_t)(v0_4)) - (((int32_t)((((int32_t)(v0_6)) + ((int32_t)(v0_5))))) * 60)));
        x21 = (int64_t)((((int32_t)(v0_2)) + ((int32_t)(v0_1))));
        if (((int32_t)(x21)) > 0) {
            sub_14a2f54("[", /* sret_x8= */ &local_20);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) goto loc_ce6394;
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
            goto loc_ce63a0;
        }
        sub_5ba964(sret_x8, "[", 39);
        std_to_wstring@plt(((int32_t)x20), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_16_1 = sub_5b5f6c(sret_x8, 0);
        x0 = (int64_t)(call_16_1);
        loc_ce64a0:
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            auto call_18_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        loc_ce6394:
        *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        loc_ce63a0:
        sub_5b5f6c(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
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
        auto call_14_1 = sub_5b5f6c(sret_x8, 0);
        x0 = (int64_t)(call_14_1);
        goto loc_ce64a0;
        // 0xce629c..0xce6564: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 36 basic blocks (8 unwind)
    }

    // helper @ 0xce6bac (264 bytes, 66 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce6bac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        if (x0 <= 86399) {
            sub_ce629c(/* sret_x8= */ sp);
            auto call_1_2 = sub_14a4c04(arg1, "{", sp, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_1_2);
        } else {
            auto v2_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(x0) >> 4)) * (unsigned __int128)(uint64_t)(0x91a2b3c4d5e6f81)) >> 64));
            auto v2_2 = (((int64_t)ceilf((((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f))) & (~((int64_t)(((int64_t)ceilf((((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f)))) >> 63)));
            sub_14d296c(v2_2, (((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f), 24.0f, /* sret_x8= */ sp);
            auto call_2_4 = sub_14a4c04(arg2, "{", sp, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_2_4);
        }
        if (((local_0) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0xce6bac..0xce6cb4: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1041718 (80 bytes, 20 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1041718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_6d0dd4(*(int64_t*)(0x25a4618));
        *(float*)((char*)(arg0) + 0xc0) = call_0_1;
        auto call_0_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), farg1);
        *(float*)((char*)(arg0) + 0xc4) = call_0_2;
        return call_0_2;
        // 0x1041718..0x1041768: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x125eb40 (584 bytes, 146 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125eb40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_8 = 0;
        x0 = (int64_t)((arg0 + 664));
        x20 = (int64_t)(arg1);
        if (x0 != x20) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x21 == 0) {
            auto call_3_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((call_3_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x23) + 0x18) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
            *(int64_t*)(call_3_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
            *(int32_t*)((char*)(call_3_1) + 0x3c) = -1;
            x21 = (int64_t)(call_3_1);
        }
        auto call_4_1 = sub_5badac((x21 + 8), arg1);
        x20 = (int64_t)(call_4_1);
        if ((x21 + 16) != x20) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x20 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_c6ef30(x20, /* sret_x8= */ sp);
        x20 = (int64_t)((arg0 + 752));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2f0));
        if (x23 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2f8));
            x21 = (int64_t)((arg0 + 760));
            if (x8 == x23) goto loc_125ecc4;
            x24 = (int64_t)(x8);
            do {
                x24 = (int64_t)((x24 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x24);
            } while (x23 != x8);
            x0 = (int64_t)(*(int64_t*)(x20));
            goto loc_125ecc8;
        }
        x21 = (int64_t)((arg0 + 760));
        loc_125ecd8:
        *(int64_t*)((char*)(arg0) + 0x2f0) = local_0;
        *(int64_t*)(x21) = local_8;
        *(int64_t*)((char*)(arg0) + 0x300) = local_10;
        sub_956c78(*(int64_t*)(0x2593760), x20);
        arg0->vfunc_103();
        auto call_21_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_21_3);
        return x0;
        loc_125ecc4:
        x0 = (int64_t)(x23);
        loc_125ecc8:
        *(int64_t*)(x21) = x23;
        operator_delete@plt(x0);
        *(int64_t*)(x20) = 0;
        *(int64_t*)((char*)(x20) + 0x8) = 0;
        *(int64_t*)((char*)(x20) + 0x10) = 0;
        goto loc_125ecd8;
        // 0x125eb40..0x125ed88: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0x1292084 (20 bytes, 5 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1292084(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1292098(arg0, ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))), (arg1 + 40), *(int32_t*)((char*)(arg1) + 0x58));
        // 0x1292084..0x1292098: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1292098 (460 bytes, 115 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1292098(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_4 = 0, local_6 = 0, local_8 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(((int32_t)(arg3)));
        if (((int32_t)(x1)) == 12) {
            auto call_1_1 = sub_12c5dc4(((((int32_t)x20) >= 3) ? ((int32_t)(((((int32_t)x20) < 11) ? 2 : (2 + 1)))) : (0 + 1)), /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_1_1);
        } else {
            local_6 = 0;
            local_4 = 0;
            local_0 = 0;
            local_8 = (int64_t)(((int32_t)x1));
            local_20 = 0;
            local_10 = 0;
            x0 = (int64_t)(((char*)(&local_8) + 8));
            x8 = (int64_t)(&local_8);
            if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x2) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x2);
                x8 = (int64_t)((x8 + 32));
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1292220;
                x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_129217c;
                    goto loc_129218c;
                }
                auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_8_1);
                loc_129217c:
                memcpy@plt(x23, x22, x21);
                loc_129218c:
                *(uint8_t*)((char*)(x23) + x21) = 0;
                x8 = (int64_t)(((char*)(&local_8) + 32));
            }
            local_28 = 0;
            local_38 = 0;
            local_28 = 0;
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(uint8_t*)((char*)(x8) + 0x7) = ((int32_t)(local_6));
            *(uint16_t*)((char*)(x8) + 0x5) = ((int32_t)(local_4));
            *(int32_t*)((char*)(x8) + 0x1) = ((int32_t)(local_0));
            auto call_11_1 = sub_12c5b80(&local_8, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_11_1);
            if (((local_28) & 1) != 0) {
                auto call_12_1 = operator_delete@plt(local_38);
                x0 = (int64_t)(call_12_1);
            }
            if (((local_10) & 1) != 0) {
                auto call_14_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_14_1);
            }
        }
        return x0;
        loc_1292220:
        throw_length_error_0x5ac64c();
        // 0x1292098..0x1292264: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x13e4ac8 (92 bytes, 23 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e4ac8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_11(arg0);
        sub_9402d4(*(int64_t*)(0x2593760));
        return ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_19(arg0);
        // 0x13e4ac8..0x13e4b24: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13e4b24 (72 bytes, 18 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e4b24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_12(arg0);
        return sub_13e4b6c(arg0, 0);
        // 0x13e4b24..0x13e4b6c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13e4b6c (1120 bytes, 280 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e4b6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0, local_c = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xc0));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xc0))) != 3) {
            if (((int32_t)x8) != 2) goto loc_13e4c60;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
            if (x0 == 0) goto loc_13e4c60;
            auto vcall_3_1 = x0->vfunc_44(0);
            x0 = (int64_t)(vcall_3_1);
            goto loc_13e4c60;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(((*(int64_t*)((char*)(arg0) + 0x150) + (*(int32_t*)((char*)(arg0) + 0x168) * 456)) + 320));
        sub_94d55c(*(int64_t*)(0x2593760), (x21 + 352));
        auto call_8_3 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_8_3);
        loc_13e4c60:
        *(int32_t*)((char*)(arg0) + 0xc0) = ((int32_t)x20);
        x21 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0xc4) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x18)));
        x8 = (int64_t)((((int32_t)x20) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(8)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c3f4bc) + (x8 << 2)) + g_data_0x1c3f4bc)))))) { // jump table @ 0x1c3f4bc
                case 0: goto loc_13e4cc4;
                case 1: goto loc_13e4cd8;
                case 2: goto loc_13e4d40;
                case 3: case 6: goto loc_13e4f48;
                case 4: goto loc_13e4db8;
                case 5: goto loc_13e4e70;
                case 7: goto loc_13e4ccc;
                case 8: goto loc_13e4d20;
                default: goto loc_13e4f48;
            }
            loc_13e4cc4:
            *(int32_t*)((char*)(arg0) + 0xc8) = 0;
        }
        loc_13e4f48:
        return x0;
        loc_13e4ccc:
        *(int32_t*)((char*)(arg0) + 0xc8) = 0x3f800000;
        goto loc_13e4f48;
        loc_13e4cd8:
        auto v15_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x158) - *(int64_t*)((char*)(arg0) + 0x150))) >> 3) * 0x823ee08fb823ee09);
        *(int32_t*)((char*)(arg0) + 0x168) = ((int32_t)((*(int32_t*)((char*)(arg0) + 0x168) + 1)));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x150));
        x9 = (int64_t)((*(int32_t*)((char*)(arg0) + 0x168) + 1));
        if ((uint64_t)(v15_1) > (uint64_t)(x9)) {
            auto call_16_1 = sub_13eab7c(arg0, (x8 + (x9 * 456)));
            x0 = (int64_t)(call_16_1);
        }
        goto loc_13e4f48;
        loc_13e4d20:
        if (*(int64_t*)((char*)(arg0) + 0x108) == 0) {
            if (*(int64_t*)((char*)(arg0) + 0xf8) == 0) goto loc_13e4f48;
        }
        auto vcall_19_1 = ((RtObject*)((arg0 + 240)))->vfunc_35();
        x0 = (int64_t)(vcall_19_1);
        goto loc_13e4f48;
        loc_13e4d40:
        *(int32_t*)((char*)(arg0) + 0x120) = 0;
        *(uint8_t*)((char*)(arg0) + 0x124) = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(((*(int64_t*)((char*)(arg0) + 0x150) + (*(int32_t*)((char*)(arg0) + 0x168) * 456)) + 320));
        sub_949798(*(int64_t*)(0x2593760), (x19 + 352));
        auto call_27_3 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_27_3);
        goto loc_13e4f48;
        loc_13e4db8:
        sub_7dafa4(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xd0)) + 0xe8), 0, 1004);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xd0)))->vfunc_44(1);
        std::string sso_8 = "QUEST_LOG_AWARD_SCREEN";
        local_28 = (int64_t)(&vtable_Sexy_Delegate0);
        local_8 = 44;
        *(__int128*)(&local_30) = simd_insert_u64(0.0, 0, g_data_0x13ec398);
        auto call_23_3 = sub_11fb838(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0), &local_8, &local_28);
        x0 = (int64_t)(call_23_3);
        if (((local_8) & 1) != 0) {
            auto call_24_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_24_1);
        }
        goto loc_13e4f48;
        loc_13e4e70:
        auto v25_1 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4))) + 1));
        auto call_25_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 3);
        auto v25_3 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf8))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf8))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf8))) + 1));
        auto call_25_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 145);
        auto call_25_5 = sub_1040f64();
        auto call_25_6 = sub_8ae4cc(call_25_5, 75, 1);
        *(int64_t*)((char*)(arg0) + 0x1a0) = call_25_6;
        sub_1041718(5.0f, 25.0f);
        sub_ac4638(*(int64_t*)((char*)(arg0) + 0x1a0), 1);
        *(float*)(&local_8) = ((float)((int32_t)(((int32_t)((((int32_t)(call_25_2)) + ((int32_t)(((int32_t)(v25_1))) >> 1)))))));
        *(float*)(&local_c) = ((float)((int32_t)(((int32_t)((((int32_t)(call_25_4)) + ((int32_t)(((int32_t)(v25_3))) >> 1)))))));
        sub_ac46c4(*(int64_t*)((char*)(arg0) + 0x1a0), &local_8, 0xf4240);
        auto call_25_10 = sub_ac4cb8(*(int64_t*)((char*)(arg0) + 0x1a0), 1);
        x0 = (int64_t)(call_25_10);
        goto loc_13e4f48;
        // 0x13e4b6c..0x13e4fcc: 280 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 41 basic blocks (5 unwind)
    }

    // helper @ 0x13eab38 (32 bytes, 8 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13eab38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((arg0 + 260)) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)((char*)(arg0) + 0xf8) = *(__int128*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x118) = *(int64_t*)((char*)(arg1) + 0x28);
        return;
        // 0x13eab38..0x13eab58: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13eab58 (28 bytes, 7 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13eab58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x158) - *(int64_t*)((char*)(arg0) + 0x150))) >> 3))) * 0xb823ee09);
        return v0_1;
        // 0x13eab58..0x13eab74: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13eab74 (8 bytes, 2 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13eab74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x178) = ((int32_t)(arg1));
        return;
        // 0x13eab74..0x13eab7c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13eab7c (3560 bytes, 890 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13eab7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_100 = 0, local_110 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0, local_f0 = 0;
        x0 = (int64_t)((arg0 + 216));
        x8 = (int64_t)((arg1 + 32));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(__tp_idr_el0());
        if (x0 != x8) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) == 0) ? (x8 + 4) : *(int64_t*)((char*)(arg1) + 0x30));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x20)) >> 1) : *(int64_t*)((char*)(arg1) + 0x28));
            sub_5ba964(x0, v1_1, v1_2);
        }
        x8 = (int64_t)(*(int32_t*)(arg1));
        if (((int32_t)(x8)) != 9) {
            if (((int32_t)x8) != 5) goto loc_13eac6c;
            auto call_4_1 = sub_13e4b6c(arg0, 3);
            *(int32_t*)((char*)(arg0) + 0x16c) = 0;
            x0 = (int64_t)(call_4_1);
            goto loc_13eb6e4;
        }
        *(__int128*)(&local_130) = simd_insert_u64(0.0, 0, g_data_0x13eb964);
        local_128 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_885d74(&local_128, (arg1 + 8), (arg1 + 432), 32, *(int32_t*)((char*)(arg1) + 0xd0));
        auto call_5_2 = sub_13e4b6c(arg0, 4);
        x0 = (int64_t)(call_5_2);
        loc_13eb6e4:
        return x0;
        loc_13eac6c:
        auto call_6_1 = operator_new@plt(544);
        sub_10dc9b4();
        *(int64_t*)((char*)(arg0) + 0xd0) = call_6_1;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2593c98));
        x10 = (int64_t)((arg1 + 328));
        x21 = (int64_t)(call_6_1);
        x22 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x148));
        if (((int32_t)(x22)) == -1) {
            x22 = (int64_t)(*(int32_t*)(x8));
        }
        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x150));
        x23 = (int64_t)(*(int32_t*)((char*)(((((int32_t)(*(int32_t*)((char*)(arg1) + 0x14c))) == -1) ? x8 : x10)) + 0x4));
        if (((int32_t)(x9)) == -1) {
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x8));
        }
        auto call_10_1 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x22));
        auto v10_2 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_10_1))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_10_1))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_10_1))))) + 1));
        auto call_10_3 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)((((int32_t)x23) - ((int32_t)x9)))));
        auto v10_4 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(call_10_3))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(call_10_3))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(call_10_3))))) + 1));
        auto call_10_5 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x22));
        auto call_10_6 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x23));
        x21->vfunc_52(((int32_t)(((int32_t)(((int32_t)(v10_2))) >> 1))), ((int32_t)(((int32_t)(((int32_t)(v10_4))) >> 1))), ((int32_t)(((int32_t)(call_10_5)))), ((int32_t)(call_10_6)));
        sub_10dd91c(*(int64_t*)((char*)(arg0) + 0xd0), (arg1 + 56));
        sub_10dd9c0(*(int64_t*)((char*)(arg0) + 0xd0), (arg1 + 80));
        auto call_10_10 = sub_78dc64(*(int64_t*)(0x2575978));
        sub_10dccb0(*(int64_t*)((char*)(arg0) + 0xd0), call_10_10, 0x25758f8);
        x8 = (int64_t)(*(int32_t*)(arg1));
        x24 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x158) - 456));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(11)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c3f4f8) + (x8 << 2)) + g_data_0x1c3f4f8)))))) { // jump table @ 0x1c3f4f8
                case 0: goto loc_13eadb4;
                case 1: goto loc_13eaeb0;
                case 2: goto loc_13eae0c;
                case 3: goto loc_13eaf08;
                case 4: case 5: case 9: goto loc_13eb3f8;
                case 6: goto loc_13eaf38;
                case 7: goto loc_13eae48;
                case 8: goto loc_13eafe8;
                case 10: goto loc_13eb03c;
                case 11: goto loc_13eb094;
                default: goto loc_13eb3f8;
            }
            loc_13eadb4:
            operator_new@plt(344);
            x22 = (int64_t)(call_12_2);
            x21 = (int64_t)RtWeakPtr_Resolve((arg1 + 128));
            sub_105398c(x21, x22);
            sub_1054cc0(x21, 0);
            sub_1054cd4(x21, 0);
            local_b8 = 0;
            local_c0 = 0;
            local_c8 = 0;
            sub_5b5b84(&local_b8, g_data_0x1c48058, 0);
            sub_5ba964((x21 + 232), ((((local_b8) & 1) == 0) ? (&local_b8 | 4) : local_c8), ((((local_b8) & 1) == 0) ? ((uint64_t)(local_b8) >> 1) : local_c0));
            if (((local_b8) & 1) != 0) {
                x0 = (int64_t)(local_c8);
                loc_13eb3e8:
                operator_delete@plt(x0);
            }
            loc_13eb3ec:
            sub_10de0a0(*(int64_t*)((char*)(arg0) + 0xd0), x21);
        }
        loc_13eb3f8:
        if (x24 != arg1) {
            loc_13eb400:
            x21 = 1;
        } else {
            loc_13eb408:
            x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x178));
            if ((((int32_t)(x21)) & (1ULL << 2)) != 0) {
                local_58 = 0;
                local_60 = 0;
                local_68 = 0;
                sub_5b5b84(&local_58, "[", 13);
                sub_10dce08(*(int64_t*)((char*)(arg0) + 0xd0), 1002, &local_58, (arg0 + 184), 2);
                if (((local_58) & 1) != 0) {
                    operator_delete@plt(local_68);
                }
            }
            if ((((int32_t)x21) & (1ULL << 3)) != 0) {
                local_58 = 0;
                local_60 = 0;
                local_68 = 0;
                sub_5b5b84(&local_58, "[", 14);
                sub_10dce08(*(int64_t*)((char*)(arg0) + 0xd0), 1002, &local_58, (arg0 + 184), 2);
                if (((local_58) & 1) != 0) {
                    operator_delete@plt(local_68);
                }
            }
            if ((((int32_t)x21) & (1ULL << 5)) != 0) {
                auto call_84_1 = sub_75c2b8();
                std::string sso_58 = "ZenGarden";
                auto call_84_2 = sub_75c7c0(call_84_1, &sso_58);
                if (((call_84_2) & 1) != 0) {
                    auto call_85_1 = sub_13ab928();
                    x20 = (int64_t)(((int32_t)(call_85_1)));
                    if ((((int32_t)x20) & 1) == 0) goto loc_13eb544;
                    local_58 = 0;
                    local_60 = 0;
                    local_68 = 0;
                    sub_5b5b84(&local_58, g_data_0x1c48058, 0);
                    sub_10dce08(*(int64_t*)((char*)(arg0) + 0xd0), 1003, &local_58, (arg0 + 184), 8);
                }
                if (((local_58) & 1) != 0) {
                    operator_delete@plt(local_68);
                }
            }
            loc_13eb544:
            if ((((int32_t)x21) & (1ULL << 6)) != 0) {
                auto call_92_1 = sub_d6fb2c(0);
                if (((call_92_1) & 1) != 0) {
                    local_58 = 0;
                    local_60 = 0;
                    local_68 = 0;
                    sub_5b5b84(&local_58, g_data_0x1c48058, 0);
                    sub_10dce08(*(int64_t*)((char*)(arg0) + 0xd0), 1004, &local_58, (arg0 + 184), 16);
                    if (((local_58) & 1) != 0) {
                        operator_delete@plt(local_68);
                    }
                }
            }
            if ((((int32_t)x21) & (1ULL << 1)) != 0) {
                local_58 = 0;
                local_60 = 0;
                local_68 = 0;
                sub_5b5b84(&local_58, "[", 31);
                sub_10dce08(*(int64_t*)((char*)(arg0) + 0xd0), 1000, &local_58, (arg0 + 184), 0);
                if (((local_58) & 1) != 0) {
                    operator_delete@plt(local_68);
                }
            }
            if ((((int32_t)x21) & 1) == 0) goto loc_13eb634;
        }
        loc_13eb5ec:
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        sub_5b5b84(&local_58, "[", 17);
        sub_10dce08(*(int64_t*)((char*)(arg0) + 0xd0), 1000, &local_58, (arg0 + 184), 0);
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        loc_13eb634:
        if ((((int32_t)x21) & (1ULL << 4)) != 0) {
            local_58 = 0;
            local_60 = 0;
            local_68 = 0;
            sub_5b5b84(&local_58, "[", 23);
            sub_10dce08(*(int64_t*)((char*)(arg0) + 0xd0), 1000, &local_58, (arg0 + 184), 0);
            if (((local_58) & 1) != 0) {
                operator_delete@plt(local_68);
            }
        }
        if ((((int32_t)x21) & (1ULL << 7)) != 0) {
            local_58 = 0;
            local_60 = 0;
            local_68 = 0;
            sub_5b5b84(&local_58, "[", 17);
            sub_10dce08(*(int64_t*)((char*)(arg0) + 0xd0), 1005, &local_58, (arg0 + 184), 0);
            if (((local_58) & 1) != 0) {
                operator_delete@plt(local_68);
            }
        }
        auto vcall_107_1 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xd0));
        x0 = (int64_t)(vcall_107_1);
        goto loc_13eb6e4;
        loc_13eae0c:
        auto call_15_1 = operator_new@plt(192);
        sub_c2f364();
        RtWeakPtr_InitNull_0x14d90dc(&local_80);
        RtWeakPtr_CopyAssign_0x14d920c(&local_80, (arg1 + 152));
        sub_c2f420(call_15_1, &local_80);
        RtWeakPtr_Reset_0x14d9154(&local_80);
        x21 = (int64_t)(call_15_1);
        goto loc_13eb3ec;
        loc_13eae48:
        auto call_16_1 = operator_new@plt(344);
        sub_105398c(call_16_1, *(int64_t*)((char*)(arg1) + 0x90));
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        sub_5b5b84(&local_a0, g_data_0x1c48058, 0);
        sub_5ba964((call_16_1 + 232), ((((local_a0) & 1) == 0) ? (&local_a0 | 4) : local_b0), ((((local_a0) & 1) == 0) ? ((uint64_t)(local_a0) >> 1) : local_a8));
        x21 = (int64_t)(call_16_1);
        if (((local_a0) & 1) != 0) {
            x0 = (int64_t)(local_b0);
            goto loc_13eb3e8;
        }
        goto loc_13eb3ec;
        loc_13eaeb0:
        operator_new@plt(344);
        x22 = (int64_t)(call_18_2);
        x21 = (int64_t)RtWeakPtr_Resolve((arg1 + 136));
        sub_105398c(x21, x22);
        local_88 = 0;
        local_90 = 0;
        local_98 = 0;
        sub_5b5b84(&local_88, g_data_0x1c48058, 0);
        sub_5ba964((x21 + 232), ((((local_88) & 1) == 0) ? (&local_88 | 4) : local_98), ((((local_88) & 1) == 0) ? ((uint64_t)(local_88) >> 1) : local_90));
        if (((local_88) & 1) != 0) {
            x0 = (int64_t)(local_98);
            goto loc_13eb3e8;
        }
        goto loc_13eb3ec;
        loc_13eaf08:
        auto call_21_1 = operator_new@plt(248);
        sub_7f4220();
        x21 = (int64_t)(call_21_1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
        if (*(int64_t*)((char*)(arg1) + 0xa8) == x24) {
            loc_13eaf24: // loop header
            sub_10de0a0(*(int64_t*)((char*)(arg0) + 0xd0), x21);
            *(uint8_t*)((char*)(arg0) + 0x125) = 0;
        } else {
            x22 = 0;
            x23 = 0;
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_78);
                RtWeakPtr_CopyAssign_0x14d920c(&local_78, (x24 + x22));
                RtWeakPtr_InitNull_0x14d90dc(&local_70);
                RtWeakPtr_CopyAssign_0x14d920c(&local_70, (*(int64_t*)((char*)(arg1) + 0xb8) + x22));
                sub_7f4440(x21, &local_78, &local_70);
                RtWeakPtr_Reset_0x14d9154(&local_70);
                RtWeakPtr_Reset_0x14d9154(&local_78);
                x22 = (int64_t)((x22 + 8));
                x23 = (int64_t)((x23 + 1));
                x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0xa8) - x24)) >> 3)) > (uint64_t)(x23));
            goto loc_13eaf24;
        }
        goto loc_13eb400;
        loc_13eaf38:
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        sub_5b5b84(&local_58, g_data_0x1c48058, 0);
        sub_10dd91c(*(int64_t*)((char*)(arg0) + 0xd0), &local_58);
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        sub_5b5b84(&local_58, g_data_0x1c48058, 0);
        sub_10dd9c0(*(int64_t*)((char*)(arg0) + 0xd0), &local_58);
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        auto call_27_1 = operator_new@plt(312);
        sub_6edcf8(call_27_1, arg1);
        sub_10de0a0(*(int64_t*)((char*)(arg0) + 0xd0), call_27_1);
        x21 = 1;
        if (x24 == arg1) {
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x138))) == 0) {
                goto loc_13eb5ec;
            }
            goto loc_13eb408;
        }
        goto loc_13eb5ec;
        loc_13eafe8:
        auto call_30_1 = operator_new@plt(248);
        sub_7f4220();
        auto call_30_3 = sub_115b670();
        auto call_30_4 = sub_9beedc(call_30_3, (arg0 + 384), *(int64_t*)((char*)(arg1) + 0x1a8));
        sub_ac4cb8(call_30_4, 0);
        auto call_30_6 = operator_new@plt(240);
        sub_7f37cc(call_30_6, call_30_4, 2);
        sub_7f45fc(call_30_1, call_30_6);
        x21 = (int64_t)(call_30_1);
        goto loc_13eb3ec;
        loc_13eb03c:
        operator_new@plt(344);
        x22 = (int64_t)(call_31_2);
        x21 = (int64_t)RtWeakPtr_Resolve((arg1 + 344));
        local_120 = 0;
        local_110 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x160))) & 1) == 0) {
            local_120 = (int64_t)(*(int64_t*)((char*)((arg1 + 352)) + 0x10));
            *(__int128*)(&local_110) = *(__int128*)((arg1 + 352));
        } else {
            sub_5b5b84(&local_110, *(int64_t*)((char*)(arg1) + 0x170), *(int64_t*)((char*)(arg1) + 0x168));
        }
        local_100 = 0;
        local_f0 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x178))) & 1) == 0) {
            local_100 = (int64_t)(*(int64_t*)((char*)((arg1 + 376)) + 0x10));
            *(__int128*)(&local_f0) = *(__int128*)((arg1 + 376));
        } else {
            sub_5b5b84(&local_f0, *(int64_t*)((char*)(arg1) + 0x188), *(int64_t*)((char*)(arg1) + 0x180));
        }
        local_e0 = 0;
        local_d0 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x190))) & 1) == 0) {
            local_e0 = (int64_t)(*(int64_t*)((char*)((arg1 + 400)) + 0x10));
            *(__int128*)(&local_d0) = *(__int128*)((arg1 + 400));
        } else {
            sub_5b5b84(&local_d0, *(int64_t*)((char*)(arg1) + 0x1a0), *(int64_t*)((char*)(arg1) + 0x198));
        }
        sub_10544ec(x21, x22, &local_110, &local_f0, &local_d0);
        if (((local_d0) & 1) == 0) {
            if (((local_f0) & 1) != 0) goto loc_13eb3d4;
            loc_13eb3b8: // loop header
            if (((local_110) & 1) != 0) goto loc_13eb3e4;
            goto loc_13eb3ec;
        }
        operator_delete@plt(local_e0);
        if (((local_f0) & 1) == 0) goto loc_13eb3b8;
        loc_13eb3d4:
        operator_delete@plt(local_100);
        if (((local_110) & 1) != 0) {
            loc_13eb3e4:
            x0 = (int64_t)(local_120);
            goto loc_13eb3e8;
        }
        goto loc_13eb3ec;
        loc_13eb094:
        sub_14a2f54("[", /* sret_x8= */ &local_58);
        auto call_34_2 = operator_new@plt(344);
        local_40 = 0;
        local_50 = 0;
        x21 = (int64_t)(call_34_2);
        if (((local_58) & 1) == 0) {
            local_50 = (int64_t)(local_68);
            *(__int128*)(&local_40) = *(__int128*)(&local_58);
        } else {
            sub_5b5b84(&local_40, local_68, local_60);
        }
        sub_14a2f54("[", /* sret_x8= */ &local_28);
        sub_14a2f54("[", /* sret_x8= */ &local_10);
        sub_10544ec(x21, 0, &local_40, &local_28, &local_10);
        if (((local_10) & 1) == 0) {
            if (((local_28) & 1) != 0) goto loc_13eb33c;
            loc_13eb2c0: // loop header
            if (((local_40) & 1) != 0) {
                loc_13eb2c8: // loop header
                operator_delete@plt(local_50);
            }
            loc_13eb2d0: // loop header
            sub_10de0a0(*(int64_t*)((char*)(arg0) + 0xd0), x21);
            if (((local_58) & 1) == 0) goto loc_13eb3f8;
            operator_delete@plt(local_68);
            if (x24 != arg1) goto loc_13eb400;
            goto loc_13eb408;
        }
        operator_delete@plt(local_20);
        if (((local_28) & 1) == 0) goto loc_13eb2c0;
        loc_13eb33c:
        operator_delete@plt(local_38);
        if (((local_40) & 1) != 0) goto loc_13eb2c8;
        goto loc_13eb2d0;
        // 0x13eab7c..0x13eb964: 890 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 174 basic blocks (31 unwind)
    }

    // helper @ 0x13eb96c (104 bytes, 26 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13eb96c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x148))) == 3) {
            sub_940cb0(*(int64_t*)(0x2593760));
        }
        auto v2_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x158) - *(int64_t*)((char*)(arg0) + 0x150))) >> 3))) * 0xb823ee09);
        if (((int32_t)(v2_1)) >= 1) {
        } else {
        }
        return sub_13e4b6c(arg0);
        // 0x13eb96c..0x13eb9d4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x155905c (460 bytes, 115 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155905c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        x20 = (int64_t)(arg0);
        if (x20 != 0) {
            sub_14cfd64(g_data_0x259a008, /* sret_x8= */ sp);
            x9 = (int64_t)(*(uint8_t*)(((((local_0) & 1) == 0) ? (sp | 1) : local_10)));
            x22 = (int64_t)(((char*)(&local_18) + 512));
            if ((uint64_t)(((int32_t)(x9))) < (uint64_t)(49)) goto loc_1559188;
            if ((((int32_t)((((int32_t)x9) + 208))) & 255) == 0) goto loc_1559188;
            auto v3_1 = (((((int32_t)(*(uint8_t*)(g_data_0x259a020))) & 1) == 0) ? (g_data_0x259a020 + 4) : *(int64_t*)((char*)(g_data_0x259a020) + 0x10));
            x1 = (int64_t)(x22);
            x8 = 0;
            int64_t prev_x9_3 = x9;
            x9 = 0xcccccccccccccccd;
            x10 = (int64_t)((((int32_t)((((int32_t)prev_x9_3) - 48))) & 255));
            x11 = (int64_t)(((((int32_t)(*(int32_t*)(v3_1))) == 0) ? 160 : ((int32_t)(*(int32_t*)(v3_1)))));
            x12 = 10;
            x14 = (int64_t)(x22);
            do {
                auto v4_1 = ((uint64_t)(((uint64_t)(((unsigned __int128)(uint64_t)(x20) * (unsigned __int128)(uint64_t)(x9)) >> 64))) >> 3);
                *(int32_t*)((x1 - 0x4)) = ((int32_t)((((int32_t)((((int32_t)x20) - (((int32_t)(v4_1)) * ((int32_t)x12))))) | 48)));
                x1 = (int64_t)((x1 - 0x4));
                x13 = (int64_t)(v4_1);
                if ((uint64_t)(x20) >= (uint64_t)(10)) {
                    x8 = (int64_t)((((int32_t)x8) + 1));
                    if (((int32_t)(x8)) == ((int32_t)x10)) {
                        *(int32_t*)((x14 - 0x8)) = ((int32_t)x11);
                        x1 = (int64_t)((x14 - 0x8));
                        x8 = 0;
                    }
                }
                bool cond_7 = ((uint64_t)(x20) >= (uint64_t)(10));
                x14 = (int64_t)(x1);
                x20 = (int64_t)(x13);
            } while (cond_7);
            goto loc_15591b8;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_9_1 = sub_5b5b84(sret_x8, "0", 1);
        x0 = (int64_t)(call_9_1);
        loc_15591e0:
        return x0;
        loc_1559188:
        x1 = (int64_t)(x22);
        do {
            auto v11_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x20) * (unsigned __int128)(uint64_t)(0xcccccccccccccccd)) >> 64));
            *(int32_t*)((x1 - 0x4)) = ((int32_t)((((int32_t)((((int32_t)x20) - (((int32_t)(((uint64_t)(v11_1) >> 3))) * 10)))) | 48)));
            bool cond_11 = ((uint64_t)(x20) > (uint64_t)(9));
            x1 = (int64_t)((x1 - 0x4));
            x20 = (int64_t)(((uint64_t)(v11_1) >> 3));
        } while (cond_11);
        loc_15591b8:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_12_1 = sub_5b5b84(sret_x8, x1, ((int64_t)((x22 - x1)) >> 2));
        x0 = (int64_t)(call_12_1);
        if (((local_0) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_13_1);
        }
        goto loc_15591e0;
        // 0x155905c..0x1559228: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (102 slots of 0x23770b0) ---
    //   [0] 0x5b75e4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x5b7a64  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5b7db8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x5b7f68  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x5b8124  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x5ba470  inherited, implemented by HotUIAdaptor; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x81c678  inherited, implemented by HotUIAdaptor; introduced by Sexy::Widget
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
    //   [92] 0x5af9dc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [93] 0x5af9f0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [94] 0x5ba478  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x5b88c0  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x5b8a78  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [101] 0x5b96f8  own implementation (rendered above); introduced by AdaptorCalendarEntry
};
