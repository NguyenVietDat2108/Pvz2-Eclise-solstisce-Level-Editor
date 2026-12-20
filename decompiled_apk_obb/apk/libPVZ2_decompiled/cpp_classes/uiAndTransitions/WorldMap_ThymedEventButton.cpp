// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: WorldMap_ThymedEventButton | VTable: 0x237a730 (48 virtual slots) | type_info 0x237a910
// C++ name: WorldMap_ThymedEventButton
// Inheritance (RTTI primary bases): WorldMap_ThymedEventButton -> UIButtonWidget -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x237a8c0 (offset_to_top -16, 4 slots): 0x5e7210, 0x5e7244, 0x5e76b4, 0x5c2384
// Secondary vtable 0x237a8f0 (offset_to_top -24, 3 slots): 0x5e7218, 0x5e726c, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class WorldMap_ThymedEventButton : public UIButtonWidget {
public:
    // Member Fields (6 RtClass / accessed offsets):
    __int128 u8_10; // +0x10
    uint8_t u8_1c0; // +0x1c0
    int64_t ptr_1d0; // +0x1d0
    uint8_t u8_1d8; // +0x1d8
    int64_t ptr_1e8; // +0x1e8
    int32_t i32_1f8; // +0x1f8

    // vtable[0] @ 0x5e6bb8 (104 bytes, 26 instructions)
    // strings: ["WorldMap_ThymedEventButton"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a810));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256a810) = call_1_1;
            auto call_1_2 = sub_d10f80();
            call_1_1->vfunc_8("WorldMap_ThymedEventButton", call_1_2, g_data_0x5e6c20);
            sub_5e6c60();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a810));
        }
        return x0;
        // 0x5e6bb8..0x5e6c20: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5e6d40 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5e6d40..0x5e6d48: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5e7158 (184 bytes, 46 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_WorldMap_ThymedEventButton + 416)), 1, (&vtable_WorldMap_ThymedEventButton + 464));
        this->vtable = &vtable_WorldMap_ThymedEventButton;
        this->u8_10 = fv0_1;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        this->i32_1f8 = -1;
        this->vtable = &vtable_UIButtonWidget;
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_UIButtonWidget + 416)), 1, (&vtable_UIButtonWidget + 464));
        this->u8_10 = fv0_3;
        if (((this->u8_1d8) & 1) != 0) {
            operator_delete@plt(this->ptr_1e8);
        }
        if (((this->u8_1c0) & 1) != 0) {
            operator_delete@plt(this->ptr_1d0);
        }
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0x5e7158..0x5e7210: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x5e7220 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        WorldMap_ThymedEventButton_vfunc_2_0x5e7158(this);
        return operator_delete@plt(this);
        // 0x5e7220..0x5e7244: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x5e7294 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        UIButtonWidget_vfunc_13_0xd115f0(this);
        return sub_5e72c0(this, arg1);
        // 0x5e7294..0x5e72c0: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x5e7e84 (164 bytes, 41 instructions)
    // strings: ["UI_ThymedEvents"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "UI_ThymedEvents";
        auto vcall_0_1 = this->vfunc_23(sp) /* UIWidget::vfunc_23 */;
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0x5e7e84..0x5e7f28: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[47] @ 0x5e7c70 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_5e7bac(this);
        // 0x5e7c70..0x5e7c74: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5e6c60 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5e6c60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("WorldMap_ThymedEventButton") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("WorldMap_ThymedEventButton");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x5e6d48, 0x200, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x5e6c60..0x5e6d40: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x5e72c0 (1012 bytes, 253 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto sub_5e72c0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a4 = 0, local_a8 = 0, local_b0 = 0;
        sub_154e9ac(arg1);
        sub_5bdd40(this, arg1);
        local_a8 = 0;
        local_b0 = 0;
        local_a0 = 0;
        auto call_0_3 = sub_13ff12c(this->i32_1f8);
        auto call_0_4 = sub_78dc64(*(int64_t*)(0x2575a38));
        sub_153bc90(&local_90, 1);
        x20 = (int64_t)(call_0_4);
        x21 = (int64_t)(this);
        x22 = (int64_t)(call_0_3);
        if (x22 > 0) {
            sub_ce6564(x22, /* sret_x8= */ &local_78);
            if (((local_a0) & 1) != 0) goto loc_5e73b8;
            local_a4 = 0;
            local_a0 = 0;
            goto loc_5e73c4;
        }
        auto call_3_1 = sub_13ff238(this->i32_1f8);
        auto call_3_2 = sub_13ff2d4(this->i32_1f8, call_3_1);
        x20 = (int64_t)(call_3_2);
        if (x20 >= 1) {
            sub_14a2f54("[", /* sret_x8= */ &local_60);
            sub_ce6cb4(x20, &local_60, /* sret_x8= */ &local_78);
            if (((local_a0) & 1) == 0) {
                local_a4 = 0;
                local_a0 = 0;
            } else {
                *(int32_t*)(local_b0) = 0;
                local_a8 = 0;
            }
            sub_5b5f6c(&local_a0, 0);
            local_78 = 0;
            local_80 = 0;
            local_b0 = (int64_t)(local_88);
            *(__int128*)(&local_a0) = *(__int128*)(&local_78);
            local_88 = 0;
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            auto call_11_1 = sub_78dc64(*(int64_t*)(0x2575ab8));
            sub_153bc90(&local_78, 9);
            *(__int128*)(&local_90) = *(__int128*)(&local_78);
            x20 = (int64_t)(call_11_1);
            x21 = 0;
            loc_5e745c:
            sub_5e7990(/* sret_x8= */ &local_78);
            if (((int32_t)x21) != 0) {
                auto call_13_1 = sub_5e7aa4(g_data_0x256a7c0);
                auto call_13_2 = sub_5d7904(g_data_0x256a7c0);
                sub_152365c(call_13_2, 0, /* sret_x8= */ &local_50);
                sub_1550598(arg1, call_13_1, &local_78, &local_50);
            } else {
                auto call_14_1 = sub_5e7aa4(g_data_0x256a7e8);
                auto call_14_2 = sub_5d7904(g_data_0x256a7e8);
                sub_152365c(call_14_2, 0, /* sret_x8= */ &local_50);
                sub_1550598(arg1, call_14_1, &local_78, &local_50);
            }
            auto call_15_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 3);
            auto call_15_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 7);
            auto call_15_3 = operator_new@plt(208);
            local_40 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(call_15_1)))) + ((int32_t)(local_78))))));
            local_30 = 0;
            local_20 = 0;
            x21 = (int64_t)(call_15_3);
            if (((local_a0) & 1) == 0) {
                local_30 = (int64_t)(local_b0);
                *(__int128*)(&local_20) = *(__int128*)(&local_a0);
            } else {
                sub_5b5b84(&local_20, local_b0, local_a8);
            }
            sub_153bb9c(&local_10, &local_90);
            auto call_18_2 = sub_16b8dec(x20, &local_40, &local_20, 1, 1, &local_10);
            sub_1650ea0(x21, call_18_2);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            x21->vfunc_37(arg1);
        }
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        auto call_23_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_23_1);
        return x0;
        loc_5e73b8:
        *(int32_t*)(local_b0) = 0;
        local_a8 = 0;
        loc_5e73c4:
        sub_5b5f6c(&local_a0, 0);
        local_b0 = (int64_t)(local_88);
        *(__int128*)(&local_a0) = *(__int128*)(&local_78);
        x21 = 1;
        goto loc_5e745c;
        // 0x5e72c0..0x5e76b4: 253 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 49 basic blocks (15 unwind)
    }

    // helper @ 0x5e7990 (276 bytes, 69 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5e7990(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        float s9 = 0.0f;
        s9 = (float)(((((arg1) & 1) != 0) ? 1.5f : 1.0f)); // 0x5e79cc
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 1, 1.0f, 1.5f);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 11);
        sub_5d7904(g_data_0x256a7c0);
        auto call_0_4 = sub_1523624();
        auto call_0_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 25);
        sub_5d7904(g_data_0x256a6d0, ((float)((int32_t)(((int32_t)(call_0_5))))));
        auto call_0_7 = sub_152362c();
        sub_5d7904(g_data_0x256a7c0);
        auto call_0_9 = sub_152362c();
        auto call_0_10 = sub_6d0e88(*(int64_t*)(0x25a4618), ((float)((int32_t)(((int32_t)(call_0_2))))));
        float fv0_11 = (call_0_10 + ((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)(call_0_7)))) - ((int32_t)(call_0_9)))))))));
        sub_5d7904(g_data_0x256a7c0, fv0_11);
        auto call_0_13 = sub_152362c();
        *(int32_t*)(sret_x8) = ((int32_t)(((int32_t)(((float)((int32_t)(((int32_t)((-((int32_t)(call_0_1))))))))))));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(((int32_t)(fv0_11))));
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(call_0_4))))) + ((float)((int32_t)(((int32_t)(call_0_5))))))))));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(((int32_t)((s9 * ((float)((int32_t)(((int32_t)(call_0_13))))))))));
        return call_0_13;
        // 0x5e7990..0x5e7aa4: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5e7bac (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto sub_5e7bac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_13ff560(this);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(this->i32_1f8);
        x20 = (int64_t)(this);
        if (((x0) & 1) != 0) {
            if (((int32_t)x19) == -1) {
                loc_5e7c50:
                return x0;
            }
            auto call_2_1 = sub_13ff12c(((int32_t)x19));
            if (call_2_1 <= 0) goto loc_5e7c24;
            auto call_3_1 = operator_new@plt(0x1e0);
            sub_12f0244();
            sub_81c4fc(call_3_1);
            return sub_12f0790(call_3_1, ((int32_t)x19));
        }
        return sub_1400160(0, 0, -1);
        loc_5e7c24:
        auto call_5_1 = sub_13ff238(((int32_t)x19));
        auto call_5_2 = sub_13ff2d4(((int32_t)x19), call_5_1);
        x0 = (int64_t)(call_5_2);
        if (x0 >= 1) {
            return sub_5e7c74(this);
        }
        goto loc_5e7c50;
        // 0x5e7bac..0x5e7c70: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x5e7c74 (528 bytes, 132 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5e7c74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_8 = 0;
        auto call_0_1 = sub_13fedf0(*(int32_t*)((char*)(arg0) + 0x1f8));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            local_8 = 0;
            local_18 = 0;
            auto call_1_1 = sub_d6f850();
            sub_d6f0c8(call_1_1, x20, /* sret_x8= */ sp);
            auto call_1_3 = RtObjectIdMgr_GetInstance_0x14d925c(sp);
            x19 = (int64_t)(*(int64_t*)((char*)(x20) + 0x50));
            if (((call_1_3) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(sp);
                if (x21 != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(sp);
                    auto call_11_2 = sub_6c07d0(x21);
                    x0 = (int64_t)(call_11_2);
                    if (&local_8 != x0) {
                        auto v12_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
                        sub_5afa28(&local_8, (((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), v12_1);
                    }
                }
            }
            auto call_13_1 = operator_new@plt(408);
            sub_1078890(call_13_1);
            sub_1078c98(call_13_1, &local_8, (x20 + 272), (x20 + 96), (x20 + 248), x19);
            sub_81c4fc(call_13_1);
            auto call_13_5 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_13_5);
            if (((local_8) & 1) != 0) {
                auto call_14_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_14_1);
            }
        }
        return x0;
        // 0x5e7c74..0x5e7e84: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // helper @ 0x6c07d0 (8 bytes, 2 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c07d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 216);
        // 0x6c07d0..0x6c07d8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce629c (712 bytes, 178 instructions, role=helper_d3, classCallers=8)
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

    // helper @ 0xce6564 (776 bytes, 194 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce6564(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        sub_14a2f54("[", /* sret_x8= */ &local_20);
        x20 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        auto v3_2 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x1845c8a0ce512957) >> 64))) >> 63);
        auto v3_3 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x1845c8a0ce512957) >> 64))) >> 13);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        std_to_wstring@plt((((int32_t)(v3_3)) + ((int32_t)(v3_2))), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        auto v6_2 = ((int64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 10);
        auto v6_3 = (v6_2 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 63));
        auto v6_4 = (((int32_t)(((int64_t)(((int64_t)(int32_t)(((int32_t)(v6_3))) * (int64_t)(int32_t)(0x2aaaaaab))) >> 34))) + ((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)(v6_3))) * (int64_t)(int32_t)(0x2aaaaaab))) >> 63))));
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        x21 = (int64_t)((((int32_t)(v6_3)) - (((int32_t)(v6_4)) * 24)));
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
        auto v11_2 = ((int64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 5);
        auto v11_3 = (v11_2 + ((uint64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 63));
        auto v11_4 = ((uint64_t)((((int64_t)(((__int128)(int64_t)(v11_3) * (__int128)0x8888888888888889) >> 64)) + v11_3)) >> 63);
        auto v11_5 = ((uint64_t)((((int64_t)(((__int128)(int64_t)(v11_3) * (__int128)0x8888888888888889) >> 64)) + v11_3)) >> 5);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        x20 = (int64_t)((((int32_t)(v11_3)) - (((int32_t)((((int32_t)(v11_5)) + ((int32_t)(v11_4))))) * 60)));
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
        auto call_16_1 = sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        x0 = (int64_t)(call_16_1);
        if (((local_8) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0xce6564..0xce686c: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 34 basic blocks (7 unwind)
    }

    // helper @ 0xce686c (568 bytes, 142 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce686c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        sub_14a2f54("[", /* sret_x8= */ &local_20);
        *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
        *(uint8_t*)(sret_x8) = 0;
        sub_5b5f6c(sret_x8, 0);
        auto v0_3 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x1845c8a0ce512957) >> 64))) >> 63);
        auto v0_4 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x1845c8a0ce512957) >> 64))) >> 13);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        std_to_wstring@plt((((int32_t)(v0_4)) + ((int32_t)(v0_3))), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        x20 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        auto v3_2 = ((int64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 10);
        auto v3_3 = (v3_2 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 63));
        auto v3_4 = (((int32_t)(((int64_t)(((int64_t)(int32_t)(((int32_t)(v3_3))) * (int64_t)(int32_t)(0x2aaaaaab))) >> 34))) + ((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)(v3_3))) * (int64_t)(int32_t)(0x2aaaaaab))) >> 63))));
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        x20 = (int64_t)((((int32_t)(v3_3)) - (((int32_t)(v3_4)) * 24)));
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
        auto call_8_1 = sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        x0 = (int64_t)(call_8_1);
        if (((local_8) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xce686c..0xce6aa4: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (5 unwind)
    }

    // helper @ 0xce6cb4 (208 bytes, 52 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce6cb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        if (arg0 <= 86399) {
            sub_ce629c();
            auto call_1_2 = sub_14a4c04(arg1, "{", sp, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_1_2);
        } else {
            sub_ce686c();
            auto call_2_2 = sub_14a4c04(arg1, "{", sp, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_2_2);
        }
        if (((local_0) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0xce6cb4..0xce6d84: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xd110fc (196 bytes, 49 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d110fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "UIButtonWidget";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xd111c8, 0x1f8, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xd110fc..0xd111c0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1078890 (452 bytes, 113 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1078890(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorFeatureToUnlockDialog + 840)), 1, (&vtable_AdaptorFeatureToUnlockDialog + 928));
        *(int64_t*)(arg0) = &vtable_AdaptorFeatureToUnlockDialog;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        memset@plt((arg0 + 272), 0, 96);
        *(uint8_t*)((char*)(arg0) + 0x159) = 0;
        *(int64_t*)((char*)(arg0) + 0x188) = 0;
        *(int64_t*)((char*)(arg0) + 0x190) = 0;
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = &vtable_Sexy_Event0;
        *(int64_t*)((char*)(arg0) + 0x180) = 0;
        auto call_0_4 = sub_ce4214();
        x0 = (int64_t)(call_0_4);
        if (((x0) & 1) != 0) {
            std::string sso_0 = "UI_ThymedEvents";
            auto call_1_1 = sub_ce4224(sp);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x1078890..0x1078a54: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0x1078c98 (224 bytes, 56 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1078c98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 272));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
        }
        x0 = (int64_t)((arg0 + 296));
        if (x0 != arg2) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v3_1);
        }
        x0 = (int64_t)((arg0 + 320));
        if (x0 != arg3) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), v5_1);
        }
        x0 = (int64_t)((arg0 + 344));
        if (x0 != arg4) {
            auto v7_1 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            auto call_7_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg4))) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)), v7_1);
            x0 = (int64_t)(call_7_2);
        }
        *(int64_t*)((char*)(arg0) + 0x170) = arg5;
        return x0;
        // 0x1078c98..0x1078d78: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x108e6e0 (96 bytes, 24 instructions, role=helper_d3, classCallers=13)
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

    // helper @ 0x11c5b3c (100 bytes, 25 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c5b3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorThymedEventNetworkIssue + 840)), 1, (&vtable_AdaptorThymedEventNetworkIssue + 928));
        *(int32_t*)((char*)(arg0) + 0x110) = ((int32_t)(((int32_t)(arg1))));
        *(int32_t*)((char*)(arg0) + 0x118) = -1;
        *(int64_t*)(arg0) = &vtable_AdaptorThymedEventNetworkIssue;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int32_t*)((char*)(arg0) + 0x114) = ((int32_t)(((int32_t)(arg2))));
        return call_0_1;
        // 0x11c5b3c..0x11c5ba0: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12e95a0 (348 bytes, 87 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12e95a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorTabbedInterface + 872)), 1, (&vtable_AdaptorTabbedInterface + 960));
        *(int64_t*)(arg0) = &vtable_AdaptorTabbedInterface;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)((char*)(arg0) + 0x190) = 0;
        memset@plt((arg0 + 272), 0, 96);
        auto call_0_4 = sub_5afa28((arg0 + 272), g_data_0x1c7dc30, 0);
        return call_0_4;
        // 0x12e95a0..0x12e96fc: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x12f0244 (580 bytes, 145 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12f0244(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        sub_12e95a0(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorThymedEventTabbedDialog + 872)), 1, (&vtable_AdaptorThymedEventTabbedDialog + 960));
        *(int32_t*)((char*)(arg0) + 0x1d0) = -1;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)((char*)(arg0) + 0x1a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1c0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c8) = 0;
        *(int64_t*)(arg0) = &vtable_AdaptorThymedEventTabbedDialog;
        local_38 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x12f0488);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x111ae8c, &local_38);
        *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        sub_13fdcc4(/* sret_x8= */ &local_38);
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        x20 = (int64_t)((x8 - x21));
        x23 = (int64_t)((arg0 + 416));
        if (x20 != 0) {
            x25 = (int64_t)(((int64_t)(x20) >> 3));
            if (((uint64_t)(x25) >> 61) != 0) goto loc_12f040c;
            auto call_2_1 = operator_new@plt(x20);
            local_18 = (int64_t)((call_2_1 + (x25 << 3)));
            x22 = (int64_t)(call_2_1);
            if (x20 >= 1) {
                memcpy@plt(x22, x21, x20);
                local_10 = (int64_t)((x22 + x20));
            }
        }
        sub_13fc644(&local_8, /* sret_x8= */ &local_20);
        x0 = (int64_t)(*(int64_t*)(x23));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x1a8) = x0;
            operator_delete@plt(x0);
            *(int64_t*)(x23) = 0;
            *(int64_t*)((char*)(x23) + 0x8) = 0;
            *(int64_t*)((char*)(x23) + 0x10) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x1a0) = local_20;
        *(int64_t*)((char*)(arg0) + 0x1a8) = local_28;
        *(int64_t*)((char*)(arg0) + 0x1b0) = local_30;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        *(uint8_t*)((char*)(arg0) + 0x1c0) = 1;
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            local_40 = (int64_t)(x0);
            auto call_9_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        loc_12f040c:
        throw_length_error_0x5ac8b8(&local_8);
        // 0x12f0244..0x12f0488: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x12f0790 (68 bytes, 17 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12f0790(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1a0));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x1a8) - *(int64_t*)((char*)(arg0) + 0x1a0)));
        if ((*(int64_t*)((char*)(x0) + 0x1a8) - *(int64_t*)((char*)(x0) + 0x1a0)) != 0) {
            x9 = 0;
            x10 = (int64_t)(((int64_t)(x10) >> 3));
            do {
                if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + (x9 << 3))) + 0x48))) == ((int32_t)x1)) goto loc_12f07c4;
                x9 = (int64_t)((x9 + 1));
            } while ((uint64_t)(x10) > (uint64_t)(x9));
        }
        return x0;
        loc_12f07c4:
        return x0->vfunc_102((((int32_t)x9) + 1));
        // 0x12f0790..0x12f07d4: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x13fc644 (1588 bytes, 397 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fc644(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x26 = (int64_t)(*(int64_t*)(arg0));
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            x28 = (int64_t)((&local_50 | 1));
            do {
                local_60 = 0;
                local_50 = 0;
                local_68 = (int64_t)(*(int64_t*)(x26));
                x8 = (int64_t)(*(int64_t*)(x26));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_60 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_50) = *(__int128*)(x8);
                } else {
                    x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_13fcb4c;
                    x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_50 = (int64_t)(((int32_t)((x20 << 1))));
                        x22 = (int64_t)(x28);
                        if (x20 != 0) goto loc_13fc714;
                        goto loc_13fc724;
                    }
                    auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_50 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_8_1);
                    x23 = (int64_t)(((x20 + 16) & 0xfffffffffffffff0));
                    loc_13fc714:
                    memcpy@plt(x22, x21, x20);
                    loc_13fc724:
                    *(uint8_t*)((char*)(x22) + x20) = 0;
                }
                auto call_11_1 = sub_d6f850();
                local_30 = 0;
                local_40 = 0;
                x20 = (int64_t)(call_11_1);
                if (((local_50) & 1) == 0) {
                    local_40 = (int64_t)(local_60);
                    *(__int128*)(&local_30) = *(__int128*)(&local_50);
                } else {
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_13fcb54;
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_30 = (int64_t)(((int32_t)((x21 << 1))));
                        if (x21 != 0) goto loc_13fc7a0;
                        goto loc_13fc7b0;
                    }
                    auto call_17_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_30 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_17_1);
                    loc_13fc7a0:
                    memcpy@plt(x23, x22, x21);
                    loc_13fc7b0:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                sub_d7511c(x20, &local_30, /* sret_x8= */ &local_48);
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
                auto call_22_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_48);
                if (((call_22_1) & 1) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_48);
                    if (x20 != 0) {
                        x20 = (int64_t)RtWeakPtr_Resolve(&local_48);
                        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x8))) == 2) {
                            auto call_33_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                            RtObjectIdMgr_LookupHandle_0x14f39cc(call_33_1, &local_48, /* sret_x8= */ &local_10);
                            auto call_33_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                            x20 = (int64_t)(call_33_1);
                            if (((call_33_3) & 1) != 0) goto loc_13fc930;
                            auto call_34_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                            auto call_34_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_34_1)));
                            x0 = (int64_t)(call_34_2);
                            if (x0 == 0) goto loc_13fc930;
                            auto call_35_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                            x20 = (int64_t)(call_35_1);
                            goto loc_13fc934;
                        }
                    }
                }
                auto call_36_1 = sub_8bf6fc();
                auto call_36_2 = sub_124ca58(call_36_1, local_68);
                if (((call_36_2) & 1) == 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                    if (x8 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                        *(int64_t*)(x8) = local_68;
                        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                    } else {
                        sub_1401c90(sret_x8, &local_68);
                    }
                }
                loc_13fca84:
                auto call_56_1 = RtWeakPtr_Reset_0x14d9154(&local_48);
                x0 = (int64_t)(call_56_1);
                if (((local_50) & 1) != 0) {
                    auto call_57_1 = operator_delete@plt(local_60);
                    x0 = (int64_t)(call_57_1);
                }
                x26 = (int64_t)((x26 + 8));
            } while (x26 != x27);
        }
        return x0;
        loc_13fc930:
        x20 = 0;
        loc_13fc934:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_1314adc(x20, /* sret_x8= */ &local_28);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        local_18 = 0;
        local_20 = 0;
        local_10 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(x20) + 0x1c0) - *(int64_t*)((char*)(x20) + 0x1b8)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 6));
            if (((uint64_t)(x21) >> 58) != 0) goto loc_13fcb5c;
            auto call_47_1 = operator_new@plt(x0);
            local_10 = (int64_t)(call_47_1);
            local_18 = (int64_t)(call_47_1);
            local_20 = (int64_t)((call_47_1 + (x21 << 6)));
            bool cond_47 = (*(int64_t*)((char*)(x20) + 0x1b8) == *(int64_t*)((char*)(x20) + 0x1c0));
            x0 = (int64_t)(call_47_1);
            int64_t prev_x20_47 = x20;
            x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1c0));
            x21 = (int64_t)(*(int64_t*)((char*)(prev_x20_47) + 0x1b8));
            if (!cond_47) {
                do {
                    sub_12de8f8(x0, x21);
                    local_18 = (int64_t)((local_18 + 64));
                    x0 = (int64_t)((local_18 + 64));
                    x21 = (int64_t)((x21 + 64));
                } while (x20 != x21);
                if (local_10 != x0) goto loc_13fcaac;
            }
        }
        do {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_48);
            x20->vfunc_18(1);
            loc_13fca7c: // loop header
            sub_13fcc78(&local_10);
            goto loc_13fca84;
            loc_13fcaac:
            x20 = 0;
            x21 = 1;
            do {
                auto call_61_1 = sub_8bf6fc();
                auto call_61_2 = sub_1240184(call_61_1, *(int32_t*)((char*)(local_68) + 0x48), ((int32_t)x20));
                x20 = (int64_t)((x20 + 1));
                x21 = (int64_t)((((int32_t)x21) & ((int32_t)(call_61_2))));
            } while ((uint64_t)(((int64_t)((local_18 - local_10)) >> 6)) > (uint64_t)(x20));
        } while ((((int32_t)x21) & 1) != 0);
        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
        if (x8 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
            *(int64_t*)(x8) = local_68;
            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
            goto loc_13fca7c;
        }
        sub_1401c90(sret_x8, &local_68);
        goto loc_13fca7c;
        loc_13fcb4c:
        throw_length_error_0x5ac64c(&local_50);
        loc_13fcb54:
        throw_length_error_0x5ac64c(&local_30);
        loc_13fcb5c:
        throw_length_error_0x5ac8b8(&local_10);
        // 0x13fc644..0x13fcc78: 397 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 107 basic blocks (15 unwind)
    }

    // helper @ 0x13fdcc4 (504 bytes, 126 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fdcc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_13fcd70();
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b408(x21);
        local_10 = 0;
        local_18 = 0;
        local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
        x21 = (int64_t)(call_2_1);
        if (*(int64_t*)((char*)(x20) + 0x28) != x8) {
            do {
                x22 = (int64_t)((x8 - 304));
                if (((int32_t)(*(uint8_t*)((char*)(x8) - 0x8))) == 0) {
                    if ((uint64_t)(*(int64_t*)((char*)(x8) - 0xe0)) <= (uint64_t)(x21)) {
                        if ((uint64_t)(*(int64_t*)((char*)(x8) - 0xd8)) > (uint64_t)(x21)) {
                            x8 = (int64_t)(local_10);
                            if (x8 != local_18) {
                                *(int64_t*)(x8) = x22;
                                local_10 = (int64_t)((local_10 + 8));
                            } else {
                                sub_1401c90(&local_8, &local_20);
                            }
                        }
                    }
                }
                x8 = (int64_t)(x22);
            } while (x8 != *(int64_t*)((char*)(x20) + 0x28));
            goto loc_13fddc0;
        }
        x20 = 0;
        x22 = 0;
        loc_13fddc0:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)((x22 - x20));
        if (x0 != 0) {
            x23 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x23) >> 61) != 0) goto loc_13fde6c;
            auto call_14_1 = operator_new@plt(x0);
            *(int64_t*)(sret_x8) = call_14_1;
            *(int64_t*)((char*)(sret_x8) + 0x8) = call_14_1;
            *(int64_t*)((char*)(sret_x8) + 0x10) = (call_14_1 + (x23 << 3));
            bool cond_14 = ((x22 - x20) < 1);
            x21 = (int64_t)(call_14_1);
            int64_t prev_x22_14 = x22;
            x22 = (int64_t)(call_14_1);
            x23 = (int64_t)((prev_x22_14 - x20));
            if (cond_14) goto loc_13fde24;
            memcpy@plt(x21, x20, x23);
            *(int64_t*)((char*)(sret_x8) + 0x8) = (x21 + x23);
            x21 = (int64_t)((x21 + x23));
            goto loc_13fde24;
        }
        x21 = 0;
        x22 = 0;
        loc_13fde24:
        sub_1401dd4(x22, x21);
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            auto call_18_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        loc_13fde6c:
        throw_length_error_0x5ac8b8(sret_x8);
        // 0x13fdcc4..0x13fdebc: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0x13fe9e0 (524 bytes, 131 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fe9e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_13fcd70();
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b408(x21);
        local_10 = 0;
        local_18 = 0;
        local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
        x21 = (int64_t)(call_2_1);
        if (*(int64_t*)((char*)(x20) + 0x28) != x8) {
            do {
                x22 = (int64_t)((x8 - 304));
                if (((int32_t)(*(uint8_t*)((char*)(x8) - 0x8))) == 0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(x8) - 0x40));
                    if (x9 != 0) {
                        if ((uint64_t)(x9) <= (uint64_t)(x21)) goto loc_13fea98;
                        goto loc_13fead0;
                    }
                    if ((uint64_t)(*(int64_t*)((char*)(x8) - 0xe0)) <= (uint64_t)(x21)) {
                        loc_13fea98:
                        if ((uint64_t)(*(int64_t*)((char*)(x8) - 0xd8)) > (uint64_t)(x21)) {
                            x8 = (int64_t)(local_10);
                            if (x8 != local_18) {
                                *(int64_t*)(x8) = x22;
                                local_10 = (int64_t)((local_10 + 8));
                            } else {
                                sub_1401c90(&local_8, &local_20);
                            }
                        }
                    }
                }
                loc_13fead0:
                x8 = (int64_t)(x22);
            } while (x8 != *(int64_t*)((char*)(x20) + 0x28));
            goto loc_13feaf0;
        }
        x20 = 0;
        x22 = 0;
        loc_13feaf0:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)((x22 - x20));
        if (x0 != 0) {
            x23 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x23) >> 61) != 0) goto loc_13feb9c;
            auto call_17_1 = operator_new@plt(x0);
            *(int64_t*)(sret_x8) = call_17_1;
            *(int64_t*)((char*)(sret_x8) + 0x8) = call_17_1;
            *(int64_t*)((char*)(sret_x8) + 0x10) = (call_17_1 + (x23 << 3));
            bool cond_17 = ((x22 - x20) < 1);
            x21 = (int64_t)(call_17_1);
            int64_t prev_x22_17 = x22;
            x22 = (int64_t)(call_17_1);
            x23 = (int64_t)((prev_x22_17 - x20));
            if (cond_17) goto loc_13feb54;
            memcpy@plt(x21, x20, x23);
            *(int64_t*)((char*)(sret_x8) + 0x8) = (x21 + x23);
            x21 = (int64_t)((x21 + x23));
            goto loc_13feb54;
        }
        x21 = 0;
        x22 = 0;
        loc_13feb54:
        sub_1402820(x22, x21);
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            auto call_21_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        loc_13feb9c:
        throw_length_error_0x5ac8b8(sret_x8);
        // 0x13fe9e0..0x13febec: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 33 basic blocks (2 unwind)
    }

    // helper @ 0x13febec (516 bytes, 129 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13febec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_13fcd70(arg0);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg0);
        x22 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b408(x22);
        local_10 = 0;
        local_18 = 0;
        local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
        x22 = (int64_t)(call_2_1);
        if (*(int64_t*)((char*)(x20) + 0x28) != x8) {
            x21 = (int64_t)((x22 + arg0));
            loc_13fec7c: // loop header
            x23 = (int64_t)((x8 - 304));
            if (((int32_t)(*(uint8_t*)((char*)(x8) - 0x8))) != 0) {
                loc_13fec8c: // loop header
                x8 = (int64_t)(x23);
                if (x8 != *(int64_t*)((char*)(x20) + 0x28)) goto loc_13fec7c;
                goto loc_13fece4;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x8) - 0xe0));
            if ((uint64_t)(x8) <= (uint64_t)(x22)) goto loc_13fec8c;
            if ((uint64_t)(x8) > (uint64_t)(x21)) goto loc_13fec8c;
            x8 = (int64_t)(local_10);
            if (x8 != local_18) {
                *(int64_t*)(x8) = x23;
                local_10 = (int64_t)((local_10 + 8));
                goto loc_13fec8c;
            }
            sub_1401c90(&local_8, &local_20);
            goto loc_13fec8c;
        }
        x20 = 0;
        x22 = 0;
        loc_13fecf4:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)((x22 - x20));
        if (x0 != 0) {
            x23 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x23) >> 61) != 0) goto loc_13feda0;
            auto call_16_1 = operator_new@plt(x0);
            *(int64_t*)(sret_x8) = call_16_1;
            *(int64_t*)((char*)(sret_x8) + 0x8) = call_16_1;
            *(int64_t*)((char*)(sret_x8) + 0x10) = (call_16_1 + (x23 << 3));
            bool cond_16 = ((x22 - x20) < 1);
            x21 = (int64_t)(call_16_1);
            int64_t prev_x22_16 = x22;
            x22 = (int64_t)(call_16_1);
            x23 = (int64_t)((prev_x22_16 - x20));
            if (cond_16) goto loc_13fed58;
            memcpy@plt(x21, x20, x23);
            *(int64_t*)((char*)(sret_x8) + 0x8) = (x21 + x23);
            x21 = (int64_t)((x21 + x23));
            goto loc_13fed58;
        }
        x21 = 0;
        x22 = 0;
        loc_13fed58:
        sub_140326c(x22, x21);
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            auto call_20_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_20_1);
        }
        return x0;
        loc_13fece4:
        goto loc_13fecf4;
        loc_13feda0:
        throw_length_error_0x5ac8b8(sret_x8);
        // 0x13febec..0x13fedf0: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (2 unwind)
    }

    // helper @ 0x13fedf0 (412 bytes, 103 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fedf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_13fcd70(arg0);
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b408(x21);
        local_10 = 0;
        local_18 = 0;
        local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
        x21 = (int64_t)(call_2_1);
        if (*(int64_t*)((char*)(x20) + 0x28) != x8) {
            do {
                x23 = (int64_t)((x8 - 304));
                if (((int32_t)(*(uint8_t*)((char*)(x8) - 0x8))) == 0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(x8) - 0x40));
                    if (x9 != 0) {
                        if ((uint64_t)(x9) <= (uint64_t)(x21)) goto loc_13feea8;
                        goto loc_13feee0;
                    }
                    if ((uint64_t)(*(int64_t*)((char*)(x8) - 0xe0)) <= (uint64_t)(x21)) {
                        loc_13feea8:
                        if ((uint64_t)(*(int64_t*)((char*)(x8) - 0xd8)) > (uint64_t)(x21)) {
                            x8 = (int64_t)(local_10);
                            if (x8 != local_18) {
                                *(int64_t*)(x8) = x23;
                                local_10 = (int64_t)((local_10 + 8));
                            } else {
                                sub_1401c90(&local_8, &local_20);
                            }
                        }
                    }
                }
                loc_13feee0:
                x8 = (int64_t)(x23);
            } while (x8 != *(int64_t*)((char*)(x20) + 0x28));
            x0 = (int64_t)(local_8);
            x8 = (int64_t)(local_10);
            if (x0 == x8) goto loc_13fef2c;
            x9 = (int64_t)(x0);
            loc_13fef00: // loop header
            bool cond_15 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x9)) + 0x48))) == ((int32_t)x19));
            int64_t prev_x9_15 = x9;
            x9 = (int64_t)((x9 + 0x8));
            x20 = (int64_t)(*(int64_t*)(prev_x9_15));
            if (!cond_15) {
                if (x8 != x9) goto loc_13fef00;
                x20 = 0;
            }
            if (x0 != 0) goto loc_13fef34;
            goto loc_13fef3c;
        }
        x20 = 0;
        loc_13fef3c:
        return x20;
        loc_13fef2c:
        x20 = 0;
        if (x0 != 0) {
            loc_13fef34:
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        goto loc_13fef3c;
        // 0x13fedf0..0x13fef8c: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // helper @ 0x13ff12c (268 bytes, 67 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ff12c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_8 = 0;
        sub_13fdcc4(arg0, /* sret_x8= */ sp);
        x0 = (int64_t)(local_0);
        x8 = (int64_t)(local_8);
        x19 = (int64_t)(((int32_t)(arg0)));
        if (x0 != x8) {
            x9 = (int64_t)(x0);
            do {
                bool cond_2 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x9)) + 0x48))) == ((int32_t)x19));
                int64_t prev_x9_2 = x9;
                x9 = (int64_t)((x9 + 0x8));
                x21 = (int64_t)(*(int64_t*)(prev_x9_2));
                if (cond_2) goto loc_13ff1b8;
            } while (x8 != x9);
        }
        x19 = 0;
        if (x0 != 0) {
            loc_13ff188: // loop header
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_13ff190: // loop header
        return x19;
        loc_13ff1b8:
        x19 = (int64_t)TimeMgr::GetInstance();
        auto call_10_1 = sub_111b408(x19);
        x0 = (int64_t)(local_0);
        x19 = (int64_t)((*(int64_t*)((char*)(x21) + 0x58) - call_10_1));
        if (x0 != 0) goto loc_13ff188;
        goto loc_13ff190;
        // 0x13ff12c..0x13ff238: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x13ff238 (156 bytes, 39 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ff238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        int64_t local_0 = 0, local_8 = 0;
        sub_13fe9e0(arg0, /* sret_x8= */ sp);
        x0 = (int64_t)(local_0);
        x8 = (int64_t)(local_8);
        x19 = (int64_t)(((int32_t)(arg0)));
        if (x0 != x8) {
            x9 = (int64_t)(x0);
            do {
                bool cond_2 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x9)) + 0x48))) == ((int32_t)x19));
                int64_t prev_x9_2 = x9;
                x9 = (int64_t)((x9 + 0x8));
                x10 = (int64_t)(*(int64_t*)(prev_x9_2));
                if (cond_2) goto loc_13ff2bc;
            } while (x8 != x9);
        }
        x19 = 0;
        if (x0 != 0) {
            loc_13ff290: // loop header
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_13ff298: // loop header
        return x19;
        loc_13ff2bc:
        x19 = (int64_t)((*(int64_t*)((char*)(x10) + 0x50) - *(int64_t*)((char*)(x10) + 0xf0)));
        if (x0 != 0) goto loc_13ff290;
        goto loc_13ff298;
        // 0x13ff238..0x13ff2d4: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x13ff2d4 (272 bytes, 68 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ff2d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_8 = 0;
        sub_13febec(arg1, /* sret_x8= */ sp);
        x0 = (int64_t)(local_0);
        x8 = (int64_t)(local_8);
        x19 = (int64_t)(((int32_t)(arg0)));
        if (x0 != x8) {
            x9 = (int64_t)(x0);
            do {
                bool cond_2 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x9)) + 0x48))) == ((int32_t)x19));
                int64_t prev_x9_2 = x9;
                x9 = (int64_t)((x9 + 0x8));
                x21 = (int64_t)(*(int64_t*)(prev_x9_2));
                if (cond_2) goto loc_13ff364;
            } while (x8 != x9);
        }
        x19 = 0xffffffffffffffff;
        if (x0 != 0) {
            loc_13ff334: // loop header
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_13ff33c: // loop header
        return x19;
        loc_13ff364:
        x19 = (int64_t)TimeMgr::GetInstance();
        auto call_10_1 = sub_111b408(x19);
        x0 = (int64_t)(local_0);
        x19 = (int64_t)((*(int64_t*)((char*)(x21) + 0x50) - call_10_1));
        if (x0 != 0) goto loc_13ff334;
        goto loc_13ff33c;
        // 0x13ff2d4..0x13ff3e4: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x13ff560 (4 bytes, 1 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ff560(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_108e6e0(arg0);
        // 0x13ff560..0x13ff564: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1400160 (100 bytes, 25 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1400160(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(288);
        sub_11c5b3c(call_0_1, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        auto call_0_3 = sub_81c4fc(call_0_1);
        *(int32_t*)((char*)(call_0_1) + 0x118) = ((int32_t)(((int32_t)(arg2))));
        return call_0_3;
        // 0x1400160..0x14001c4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x16b8dec (260 bytes, 65 instructions, role=helper_d2, classCallers=10)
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

    // --- Complete Virtual Slot Table (48 slots of 0x237a730) ---
    //   [0] 0x5e6bb8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x5e6d40  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5e7158  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x5e7220  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0x5e7294  own implementation (rendered above); introduced by UIWidget
    //   [14] 0x5bd67c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [15] 0xd11400  inherited, implemented by UIButtonWidget; introduced by UIWidget
    //   [16] 0xd113e0  inherited, implemented by UIButtonWidget; introduced by UIWidget
    //   [17] 0xd113f0  inherited, implemented by UIButtonWidget; introduced by UIWidget
    //   [18] 0x5c2370  inherited, implemented by UIWidget; introduced by UIWidget
    //   [19] 0x5c16c4  inherited, implemented by UIWidget; introduced by UIWidget
    //   [20] 0x5c18c8  inherited, implemented by UIWidget; introduced by UIWidget
    //   [21] 0x5c1a18  inherited, implemented by UIWidget; introduced by UIWidget
    //   [22] 0x5e7e84  own implementation (rendered above); introduced by UIWidget
    //   [23] 0x5bf12c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [24] 0x5c2378  inherited, implemented by UIWidget; introduced by UIWidget
    //   [25] 0x5c237c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [26] 0x5c1b04  inherited, implemented by UIWidget; introduced by UIWidget
    //   [27] 0x5c2380  inherited, implemented by UIWidget; introduced by UIWidget
    //   [28] 0x5c2204  inherited, implemented by UIWidget; introduced by UIWidget
    //   [29] 0x5c2230  inherited, implemented by UIWidget; introduced by UIWidget
    //   [30] 0x5c2318  inherited, implemented by UIWidget; introduced by UIWidget
    //   [31] 0x5c231c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [32] 0x5c2320  inherited, implemented by UIWidget; introduced by UIWidget
    //   [33] 0x5c2330  inherited, implemented by UIWidget; introduced by UIWidget
    //   [34] 0x5c2334  inherited, implemented by UIWidget; introduced by UIWidget
    //   [35] 0x5c2338  inherited, implemented by UIWidget; introduced by UIWidget
    //   [36] 0x5c233c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [37] 0x5c2340  inherited, implemented by UIWidget; introduced by UIWidget
    //   [38] 0x5c2344  inherited, implemented by UIWidget; introduced by UIWidget
    //   [39] 0x5c2348  inherited, implemented by UIWidget; introduced by UIWidget
    //   [40] 0x5c234c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [41] 0x5c2350  inherited, implemented by UIWidget; introduced by UIWidget
    //   [42] 0x5c2354  inherited, implemented by UIWidget; introduced by UIWidget
    //   [43] 0x5c2358  inherited, implemented by UIWidget; introduced by UIWidget
    //   [44] 0x5c235c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [45] 0x5c2360  inherited, implemented by UIWidget; introduced by UIWidget
    //   [46] 0xd11410  inherited, implemented by UIButtonWidget; introduced by UIButtonWidget
    //   [47] 0x5e7c70  own implementation (rendered above); introduced by UIButtonWidget
};
