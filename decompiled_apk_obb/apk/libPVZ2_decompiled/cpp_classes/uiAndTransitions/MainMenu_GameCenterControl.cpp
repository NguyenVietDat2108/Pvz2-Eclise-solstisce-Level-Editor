// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: MainMenu_GameCenterControl | VTable: 0x238c600 (93 virtual slots) | type_info 0x238c940
// C++ name: MainMenu_GameCenterControl
// Inheritance (RTTI primary bases): MainMenu_GameCenterControl -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// All direct bases: Sexy::Widget@+0x0, Sexy::ButtonListener@+0xb8
// Secondary vtable 0x238c8f8 (offset_to_top -184, 9 slots): 0x6cf53c, 0x6cf5f8, 0x5daf20, 0x5afa04, 0x6cfb6c, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
#pragma once
#include "../../arm64_intrinsics.h"

class MainMenu_GameCenterControl : public Sexy_Widget {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c0; // +0xc0
    int64_t ptr_c8; // +0xc8
    int64_t ptr_d0; // +0xd0
    int64_t ptr_d8; // +0xd8
    uint8_t u8_e0; // +0xe0

    // vtable[2] @ 0x6cf4e4 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_MainMenu_GameCenterControl;
        this->ptr_b8 = (&vtable_MainMenu_GameCenterControl + 776);
        Sexy_WidgetContainer_vfunc_16_0x163e40c(this, 0, 0);
        return Sexy_Widget_vfunc_2_0x14cbea0(this);
        // 0x6cf4e4..0x6cf53c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x6cf598 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_MainMenu_GameCenterControl;
        this->ptr_b8 = (&vtable_MainMenu_GameCenterControl + 776);
        Sexy_WidgetContainer_vfunc_16_0x163e40c(this, 0, 0);
        Sexy_Widget_vfunc_2_0x14cbea0(this);
        return operator_delete@plt(this);
        // 0x6cf598..0x6cf5f8: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[33] @ 0x6cfb74 (324 bytes, 81 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_30 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_c0 != 0) {
            if (this->ptr_c8 != 0) {
                auto call_2_1 = sub_947bec(*(int64_t*)(0x2593760));
                x8 = (int64_t)(this->ptr_c0);
                x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(this->ptr_c0)) + 0x160));
                if (((call_2_1) & 1) != 0) {
                    ((auto(*)(...))(x9))(x8, 1);
                    ((RtObject*)(this->ptr_c8))->vfunc_44(0);
                } else {
                    ((auto(*)(...))(x9))(x8, 0);
                    ((RtObject*)(this->ptr_c8))->vfunc_44(1);
                    this->u8_e0 = 0;
                    sub_637758(&local_30, g_data_0x256d748, 1);
                    sub_637758(&local_8, g_data_0x256d720, 1);
                    sub_12ba628(this->ptr_c0, &local_30, &local_8);
                }
                x0 = (int64_t)(this->ptr_d0);
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(this->ptr_d0)) + 0x160));
                if (((int32_t)(this->u8_e0)) != 0) {
                    ((auto(*)(...))(x8))(x0, 1);
                    x0 = (int64_t)(this->ptr_d8);
                } else {
                    ((auto(*)(...))(x8))(x0, 0);
                    x0 = (int64_t)(this->ptr_d8);
                }
                auto vcall_8_1 = x0->vfunc_44();
                x0 = (int64_t)(vcall_8_1);
            }
        }
        return x0;
        // 0x6cfb74..0x6cfcb8: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[38] @ 0x6cf65c (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_33() /* MainMenu_GameCenterControl::vfunc_33 */;
        return Sexy_WidgetContainer_vfunc_38_0x163f75c(this, arg1, arg2);
        // 0x6cf65c..0x6cf6a0: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[92] @ 0x6cf6f0 (916 bytes, 229 instructions)
    // strings: ["GameCenter","Achievements","GameCenterConnect","Leaderboards"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_20 = 0, local_30 = 0, local_38 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0;
        auto call_0_1 = sub_96c79c(*(int64_t*)(0x2513070), 0x6a7224);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(((int32_t)(x20))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)x20)))) { // jump table @ 0x1b9c598
                case 0: goto loc_6cf754;
                case 1: goto loc_6cf920;
                case 2: goto loc_6cf890;
                case 3: goto loc_6cf938;
                case 4: goto loc_6cf7f8;
                default: goto loc_6cf9c4;
            }
            loc_6cf754:
            local_b0 = 0;
            local_c0 = 0;
            local_b0 = 16;
            *(int64_t*)((char*)(&local_98) + 0x19) = 0x756e654d6e69614d;
            local_98 = 0;
            local_98 = 20;
            local_a8 = 0;
            *(uint16_t*)((char*)(&local_98) + 0x9) = 29285;
            *(int64_t*)((char*)(&local_98) + 0x1) = *(int64_t*)("GameCenter");
            sub_115ed0c(&local_b0, &local_98, /* sret_x8= */ &local_98);
            if (((local_98) & 1) != 0) {
                operator_delete@plt(local_a8);
            }
            if (((local_b0) & 1) != 0) {
                operator_delete@plt(local_c0);
            }
            auto call_6_1 = sub_947bec(*(int64_t*)(0x2593760));
            x19 = 0x2593760;
            if (((call_6_1) & 1) == 0) {
                auto call_7_1 = sub_947c14(*(int64_t*)(x19));
                x0 = (int64_t)(call_7_1);
            } else {
                loc_6cf884:
                sub_8a52f4();
                auto call_13_2 = sub_8a868c();
                x0 = (int64_t)(call_13_2);
            }
        }
        loc_6cf9c4:
        return x0;
        loc_6cf7f8:
        local_50 = 0;
        local_50 = 16;
        local_38 = 0;
        local_38 = 24;
        local_60 = 0;
        std::string sso_38 = "Achievements";
        sub_115ed0c(&local_50, &sso_38);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sub_8a52f4();
        sub_8a8674();
        goto loc_6cf884;
        loc_6cf890:
        local_80 = 0;
        local_80 = 16;
        local_68 = 0;
        local_68 = 34;
        local_90 = 0;
        std::string sso_68 = "GameCenterConnect";
        sub_115ed0c(&local_80, &sso_68);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_18_1 = sub_947c00(*(int64_t*)(0x2593760));
        x0 = (int64_t)(call_18_1);
        goto loc_6cf9c4;
        loc_6cf920:
        auto call_19_1 = sub_6cfac4(this, (((int32_t)(this->u8_e0)) == 0));
        x0 = (int64_t)(call_19_1);
        goto loc_6cf9c4;
        loc_6cf938:
        local_20 = 0;
        local_20 = 16;
        local_8 = 0;
        local_8 = 24;
        local_30 = 0;
        std::string sso_8 = "Leaderboards";
        sub_115ed0c(&local_20, &sso_8);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sub_14a2020();
        auto call_24_2 = sub_14a227c();
        x0 = (int64_t)(call_24_2);
        goto loc_6cf9c4;
        // 0x6cf6f0..0x6cfa84: 229 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 45 basic blocks (4 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6a7224 (4 bytes, 1 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a7224(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6a7224..0x6a7228: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6cf53c (92 bytes, 23 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto MainMenu_GameCenterControl_0xb8_vfunc_0_0x6cf53c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0xb8)) = &vtable_MainMenu_GameCenterControl;
        this->vtable = (&vtable_MainMenu_GameCenterControl + 776);
        Sexy_WidgetContainer_vfunc_16_0x163e40c((this - 0xb8), 0, 0);
        return Sexy_Widget_vfunc_2_0x14cbea0((this - 0xb8));
        // 0x6cf53c..0x6cf598: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x6cf5f8 (100 bytes, 25 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto MainMenu_GameCenterControl_0xb8_vfunc_1_0x6cf5f8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0xb8)) = &vtable_MainMenu_GameCenterControl;
        this->vtable = (&vtable_MainMenu_GameCenterControl + 776);
        Sexy_WidgetContainer_vfunc_16_0x163e40c((this - 0xb8), 0, 0);
        Sexy_Widget_vfunc_2_0x14cbea0((this - 0xb8));
        return operator_delete@plt((this - 0xb8));
        // 0x6cf5f8..0x6cf65c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x6cfac4 (168 bytes, 42 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto sub_6cfac4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        int64_t local_30 = 0, local_8 = 0;
        this->u8_e0 = ((int32_t)((((int32_t)(arg1)) & 1)));
        x19 = (int64_t)(this->ptr_c0);
        if (((arg1) & 1) != 0) {
            sub_637758(&local_30, g_data_0x256d720, 1);
            x1 = (int64_t)(g_data_0x256d748);
        } else {
            sub_637758(&local_30, g_data_0x256d748, 1);
            x1 = (int64_t)(g_data_0x256d720);
        }
        sub_637758(&local_8, x1, 1);
        auto call_3_2 = sub_12ba628(x19, &local_30, &local_8);
        x0 = (int64_t)(call_3_2);
        return x0;
        // 0x6cfac4..0x6cfb6c: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x6cfb6c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto MainMenu_GameCenterControl_0xb8_vfunc_4_0x6cfb6c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return MainMenu_GameCenterControl_vfunc_92_0x6cf6f0((this - 184));
        // 0x6cfb6c..0x6cfb74: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8a868c (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a868c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_135ba5c(*(int64_t*)(&g_data_0x2572998));
        // 0x8a868c..0x8a8698: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x947c14 (480 bytes, 120 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_947c14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        sub_5b5b84(&local_20, "[", 27);
        local_8 = 0;
        local_18 = 0;
        sub_5b5b84(&local_8, "[", 32);
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 460);
        auto call_0_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 300);
        auto call_0_5 = sub_940650(*(int64_t*)(0x2593760), 0, ((float)((int32_t)(((int32_t)(((int32_t)(call_0_3))))))), ((float)((int32_t)(((int32_t)(call_0_4))))));
        sub_10dd91c(call_0_5, &local_20);
        sub_10dd9c0(call_0_5, &local_8);
        x20 = (int64_t)(call_0_5);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        sub_5b5b84(&local_20, "[", 18);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x947e84);
        local_38 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_10dd298(x20, &local_20, &local_38, 3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sub_10dda78(x20, 1);
        auto call_6_2 = sub_10dde40(x20);
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0x947c14..0x947df4: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0x947e84 (16 bytes, 4 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_947e84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_940818(*(int64_t*)(0x2593760));
        // 0x947e84..0x947e94: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10dde40 (540 bytes, 135 instructions, role=helper_d2, classCallers=15)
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

    // helper @ 0x135ba5c (4 bytes, 1 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135ba5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_166db5c(arg0);
        // 0x135ba5c..0x135ba60: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x135ba68 (4 bytes, 1 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135ba68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_166e304(arg0);
        // 0x135ba68..0x135ba6c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14a2020 (12 bytes, 3 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a2020(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return g_data_0x2595fd0;
        // 0x14a2020..0x14a202c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14a227c (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a227c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_135ba68(*(int64_t*)(&g_data_0x2595fe8));
        // 0x14a227c..0x14a2288: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x166db5c (84 bytes, 21 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166db5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_1664e60();
        auto vcall_0_2 = call_0_1->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x38), 0);
        x19 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
        if (((int32_t)((((int32_t)(vcall_0_2)) & 255))) != 1) {
        }
        return sub_166dbb0(g_data_0x25a4ed8);
        // 0x166db5c..0x166dbb0: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x166dbb0 (456 bytes, 114 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166dbb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            if (x0 == 0) goto loc_166dd24;
        }
        auto vcall_4_1 = x0->vfunc_6(sp, *(int32_t*)(0x2555568));
        x21 = (int64_t)(((int32_t)(vcall_4_1)));
        if (((int32_t)(x21)) != 0) {
            __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x21));
            if (((int32_t)x21) != -2) goto loc_166dd24;
            auto vcall_6_1 = ((RtObject*)(*(int64_t*)(x23)))->vfunc_4(sp, 0);
            pthread_setspecific@plt(((int32_t)(*(int32_t*)(0x255556c))), local_0);
            x21 = (int64_t)(((int32_t)(vcall_6_1)));
            if (((int32_t)(x21)) != 0) goto loc_166dd24;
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
        loc_166dd24:
        abort@plt();
        // 0x166dbb0..0x166dd78: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x166e304 (84 bytes, 21 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166e304(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_1664e60();
        auto vcall_0_2 = call_0_1->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x40), 0);
        x19 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
        if (((int32_t)((((int32_t)(vcall_0_2)) & 255))) != 1) {
        }
        return sub_166e358(g_data_0x25a4ef0);
        // 0x166e304..0x166e358: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x166e358 (456 bytes, 114 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166e358(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            if (x0 == 0) goto loc_166e4cc;
        }
        auto vcall_4_1 = x0->vfunc_6(sp, *(int32_t*)(0x2555568));
        x21 = (int64_t)(((int32_t)(vcall_4_1)));
        if (((int32_t)(x21)) != 0) {
            __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x21));
            if (((int32_t)x21) != -2) goto loc_166e4cc;
            auto vcall_6_1 = ((RtObject*)(*(int64_t*)(x23)))->vfunc_4(sp, 0);
            pthread_setspecific@plt(((int32_t)(*(int32_t*)(0x255556c))), local_0);
            x21 = (int64_t)(((int32_t)(vcall_6_1)));
            if (((int32_t)(x21)) != 0) goto loc_166e4cc;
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
        loc_166e4cc:
        abort@plt();
        // 0x166e358..0x166e520: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (93 slots of 0x238c600) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x6cf4e4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x6cf598  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x6cfb74  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x6cf65c  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [92] 0x6cf6f0  own implementation (rendered above); introduced by MainMenu_GameCenterControl
};
