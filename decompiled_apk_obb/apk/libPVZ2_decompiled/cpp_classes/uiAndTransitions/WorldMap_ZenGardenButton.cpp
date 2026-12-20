// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: WorldMap_ZenGardenButton | VTable: 0x23927f0 (48 virtual slots) | type_info 0x23929d0
// C++ name: WorldMap_ZenGardenButton
// Inheritance (RTTI primary bases): WorldMap_ZenGardenButton -> UIButtonWidget -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x2392980 (offset_to_top -16, 4 slots): 0x721ffc, 0x7221e8, 0x7225f4, 0x5c2384
// Secondary vtable 0x23929b0 (offset_to_top -24, 3 slots): 0x7220a0, 0x7221f0, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class WorldMap_ZenGardenButton : public UIButtonWidget {
public:
    // Member Fields (6 RtClass / accessed offsets):
    __int128 u8_10; // +0x10
    uint8_t u8_1c0; // +0x1c0
    int64_t ptr_1d0; // +0x1d0
    uint8_t u8_1d8; // +0x1d8
    int64_t ptr_1e8; // +0x1e8
    int64_t ptr_1f8; // +0x1f8

    // vtable[0] @ 0x721998 (104 bytes, 26 instructions)
    // strings: ["WorldMap_ZenGardenButton"]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ebf0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256ebf0) = call_1_1;
            auto call_1_2 = sub_d10f80();
            call_1_1->vfunc_8("WorldMap_ZenGardenButton", call_1_2, g_data_0x721a00);
            sub_721a40();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ebf0));
        }
        return x0;
        // 0x721998..0x721a00: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x721b20 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x721b20..0x721b28: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x721f5c (160 bytes, 40 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_WorldMap_ZenGardenButton + 416)), 1, (&vtable_WorldMap_ZenGardenButton + 464));
        this->vtable = &vtable_WorldMap_ZenGardenButton;
        this->u8_10 = fv0_1;
        x0 = (int64_t)(this->ptr_1f8);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_1f8 = 0;
        }
        double fv2_1 = simd_insert_u64(std::bit_cast<double>((&vtable_UIButtonWidget + 416)), 1, (&vtable_UIButtonWidget + 464));
        this->vtable = &vtable_UIButtonWidget;
        this->u8_10 = fv2_1;
        if (((this->u8_1d8) & 1) != 0) {
            operator_delete@plt(this->ptr_1e8);
        }
        if (((this->u8_1c0) & 1) != 0) {
            operator_delete@plt(this->ptr_1d0);
        }
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0x721f5c..0x721ffc: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x722140 (168 bytes, 42 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_WorldMap_ZenGardenButton + 416)), 1, (&vtable_WorldMap_ZenGardenButton + 464));
        this->vtable = &vtable_WorldMap_ZenGardenButton;
        this->u8_10 = fv0_1;
        x0 = (int64_t)(this->ptr_1f8);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_1f8 = 0;
        }
        double fv2_1 = simd_insert_u64(std::bit_cast<double>((&vtable_UIButtonWidget + 416)), 1, (&vtable_UIButtonWidget + 464));
        this->vtable = &vtable_UIButtonWidget;
        this->u8_10 = fv2_1;
        if (((this->u8_1d8) & 1) != 0) {
            operator_delete@plt(this->ptr_1e8);
        }
        if (((this->u8_1c0) & 1) != 0) {
            operator_delete@plt(this->ptr_1d0);
        }
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0x722140..0x7221e8: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x7223e4 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        UIButtonWidget_vfunc_13_0xd115f0(this);
        return sub_722410(this, arg1);
        // 0x7223e4..0x722410: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[47] @ 0x722624 (960 bytes, 240 instructions)
    // strings: ["ZenGarden","ZenGarden","[ZEN_GARDEN]","[ZEN_GARDEN_UNLOCK_PROMPT_DESCRIPTION]","IMAGE_UI_FEATURE_UNLOCK_FEATURE_KEY_ART_ZEN_GARDEN"]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_141cb38();
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_8bf6fc();
            local_c0 = 0;
            local_c8 = 0;
            local_d0 = 0;
            local_c0 = 14;
            *(int64_t*)((char*)(&local_90) + 0x31) = 0x34317470796765;
            auto call_1_2 = sub_1241534(call_1_1, &local_c0);
            x19 = (int64_t)(((int32_t)(call_1_2)));
            x21 = (int64_t)(&local_90);
            if (((local_c0) & 1) != 0) {
                operator_delete@plt(local_d0);
            }
            if ((((int32_t)x19) & 1) == 0) goto loc_722720;
        }
        local_20 = 0;
        local_20 = 16;
        local_8 = 0;
        local_8 = 18;
        local_30 = 0;
        std::string sso_8 = "ZenGarden";
        sub_115ed0c(&local_20, &sso_8);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sub_ce4dc8();
        auto call_8_2 = sub_cae038();
        x0 = (int64_t)(call_8_2);
        loc_7228ac:
        return x0;
        loc_722720:
        local_a8 = 0;
        local_a8 = 18;
        local_b8 = 0;
        *(uint16_t*)((char*)(x21) + 0x21) = 110;
        local_90 = 12;
        local_a0 = 0;
        *(uint16_t*)((char*)(x21) + 0x5) = 25701;
        *(int32_t*)((char*)(x21) + 0x1) = 0x6b636f4c;
        *(int64_t*)((char*)(x21) + 0x19) = *(int64_t*)("ZenGarden");
        sub_115ed0c(&local_a8, &local_90);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        if (((local_a8) & 1) != 0) {
            operator_delete@plt(local_b8);
        }
        auto call_13_1 = operator_new@plt(408);
        sub_1078890();
        local_c0 = 0;
        local_c8 = 0;
        local_d0 = 0;
        local_70 = 0;
        local_c0 = 24;
        *(int32_t*)((char*)(x21) + 0x39) = 0x5d4e4544;
        *(int64_t*)((char*)(x21) + 0x31) = *(int64_t*)("[ZEN_GARDEN]");
        local_80 = 0;
        auto call_13_3 = operator_new@plt(48);
        local_80 = (int64_t)(call_13_3);
        *(uint8_t*)((char*)(call_13_3) + 0x26) = 0;
        local_50 = 0;
        *(__int128*)(&local_70) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_13_3) + 0x1e) = *(int64_t*)((char*)("[ZEN_GARDEN_UNLOCK_PROMPT_DESCRIPTION]") + 0x1e);
        *(__int128*)(call_13_3) = *(__int128*)("[ZEN_GARDEN_UNLOCK_PROMPT_DESCRIPTION]");
        *(__int128*)((char*)(call_13_3) + 0x10) = *(__int128*)((char*)("[ZEN_GARDEN_UNLOCK_PROMPT_DESCRIPTION]") + 0x10);
        local_60 = 0;
        auto call_13_4 = operator_new@plt(64);
        local_60 = (int64_t)(call_13_4);
        *(__int128*)(&local_50) = *(__int128*)(&"A") /* rodata 0x1b90200: i32x4={65, 0, 50, 0} */;
        *(__int128*)((char*)(call_13_4) + 0x10) = *(__int128*)((char*)("IMAGE_UI_FEATURE_UNLOCK_FEATURE_KEY_ART_ZEN_GARDEN") + 0x10);
        *(__int128*)((char*)(call_13_4) + 0x20) = *(__int128*)((char*)("IMAGE_UI_FEATURE_UNLOCK_FEATURE_KEY_ART_ZEN_GARDEN") + 0x20);
        *(uint8_t*)((char*)(call_13_4) + 0x32) = 0;
        local_38 = 0;
        *(uint16_t*)((char*)(call_13_4) + 0x30) = 20037;
        *(__int128*)(call_13_4) = *(__int128*)("IMAGE_UI_FEATURE_UNLOCK_FEATURE_KEY_ART_ZEN_GARDEN");
        local_48 = 0;
        sub_1078c98(call_13_1, &local_c0, &local_70, &local_50, &local_38, 0);
        x19 = (int64_t)(call_13_1);
        if (((local_38) & 1) == 0) {
            if (((local_50) & 1) != 0) goto loc_7228e0;
            loc_72288c: // loop header
            if (((local_70) & 1) != 0) goto loc_7228f0;
            loc_722894: // loop header
            if (((local_c0) & 1) != 0) {
                loc_72289c: // loop header
                operator_delete@plt(local_d0);
            }
            loc_7228a4: // loop header
            auto call_18_1 = sub_81c4fc(x19);
            x0 = (int64_t)(call_18_1);
            goto loc_7228ac;
        }
        operator_delete@plt(local_48);
        if (((local_50) & 1) == 0) goto loc_72288c;
        loc_7228e0:
        operator_delete@plt(local_60);
        if (((local_70) & 1) == 0) goto loc_722894;
        loc_7228f0:
        operator_delete@plt(local_80);
        if (((local_c0) & 1) != 0) goto loc_72289c;
        goto loc_7228a4;
        // 0x722624..0x7229e4: 240 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 50 basic blocks (8 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x721a40 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_721a40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("WorldMap_ZenGardenButton") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("WorldMap_ZenGardenButton");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x721b28, 0x200, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x721a40..0x721b20: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x7221f8 (272 bytes, 68 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7221f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        sub_722308(arg0, /* sret_x8= */ &local_40);
        auto call_0_2 = operator_new@plt(208);
        auto call_0_3 = sub_78dc64(*(int64_t*)(0x2575a38));
        local_28 = 0;
        local_18 = 0;
        *(__int128*)(&local_30) = *(__int128*)(&local_40);
        sub_5b5b84(&local_18, "!", 1);
        sub_153bc90(&local_8, 1);
        auto call_0_6 = sub_16b8dec(call_0_3, &local_30, &local_18, 1, 1, &local_8);
        auto call_0_7 = sub_1650ea0(call_0_2, call_0_6);
        *(int64_t*)((char*)(arg0) + 0x1f8) = call_0_2;
        x0 = (int64_t)(call_0_7);
        if (((local_18) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x7221f8..0x722308: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x722308 (220 bytes, 55 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_722308(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        double d0 = 0.0;
        auto call_0_1 = sub_5beae8();
        sub_5d7904(g_data_0x256eba0);
        auto call_0_3 = sub_1523624();
        sub_5d7904(g_data_0x256eb50);
        auto call_0_5 = sub_1523624();
        auto call_0_6 = sub_6d0e88(*(int64_t*)(0x25a4618), (call_0_1 + call_0_1));
        auto call_0_7 = sub_6d0e88(*(int64_t*)(0x25a4618), (call_0_1 * -2.0f));
        sub_5d7904(g_data_0x256eba0);
        auto call_0_9 = sub_152362c();
        d0 = (double)(simd_scvtf_2s(simd_insert_u32(std::bit_cast<float>(((int32_t)(((int32_t)(call_0_3))))), 1, ((int32_t)(call_0_9))))); // 0x7223a8
        double fv0_10 = simd_pack_f32x2((simd_lane_f32(d0, 0) * ((int32_t)(0x3f19999a /* 0.6f */))), (simd_lane_f32(d0, 1) * ((int32_t)(0x3f19999a /* 0.6f */))));
        d0 = (double)(simd_fcvtzs_2s(fv0_10)); // 0x7223bc
        *(int32_t*)(sret_x8) = ((int32_t)(((int32_t)(((((float)((int32_t)(((int32_t)(call_0_5))))) - fv0_10) + call_0_6)))));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(((int32_t)(call_0_7))));
        *(double*)((char*)(sret_x8) + 0x8) = d0;
        return call_0_9;
        // 0x722308..0x7223e4: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x722410 (484 bytes, 121 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    auto sub_722410(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0;
        sub_154e9ac(arg1);
        sub_5bdd40(this, arg1);
        if (*(int64_t*)(&g_data_0x2569d98) == 0) {
            auto call_1_1 = operator_new@plt(88);
            sub_119fd68(call_1_1);
        }
        auto call_2_1 = sub_11a2c78();
        if (((call_2_1) & 1) != 0) {
            sub_722308(/* sret_x8= */ &local_10);
            auto call_3_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x256eba0, /* sret_x8= */ &local_20);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_2, &local_20, /* sret_x8= */ sp);
            auto call_3_5 = RtWeakPtr_IsNull_0x14d926c(sp);
            x21 = (int64_t)(call_3_2);
            if (((call_3_5) & 1) == 0) {
                auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_4_1)));
                x0 = (int64_t)(call_4_2);
                if (x0 != 0) {
                    auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                    x21 = (int64_t)(call_5_1);
                    goto loc_7224e4;
                }
            }
            x21 = 0;
            loc_7224e4:
            RtWeakPtr_Reset_0x14d9154(sp);
            if (x21 != 0) {
                auto call_8_1 = sub_152282c();
                auto vcall_8_2 = x21->vfunc_4(call_8_1);
                x21 = (int64_t)(((((vcall_8_2) & 1) != 0) ? x21 : 0));
            }
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto call_9_2 = sub_5d7904(g_data_0x256eba0);
            sub_152365c(call_9_2, 0, /* sret_x8= */ sp);
            sub_1550598(arg1, x21, &local_10, sp);
            x0 = (int64_t)(this->ptr_1f8);
            if (x0 == 0) {
                sub_7221f8(this);
                x0 = (int64_t)(this->ptr_1f8);
            }
            x0->vfunc_37(arg1);
        }
        auto call_12_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0x722410..0x7225f4: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (4 unwind)
    }

    // helper @ 0x7b49c8 (32 bytes, 8 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b49c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2b9))) != 0) {
            return x0;
        }
        *(int32_t*)((char*)(x0) + 0x2bc) = 12;
        *(uint8_t*)((char*)(x0) + 0x2b9) = 1;
        return x0;
        // 0x7b49c8..0x7b49e8: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8e80f4 (16 bytes, 4 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e80f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x14))) == 6);
        // 0x8e80f4..0x8e8104: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8e8104 (16 bytes, 4 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e8104(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x14))) == 2);
        // 0x8e8104..0x8e8114: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xabdb4c (92 bytes, 23 instructions, role=helper_d3, classCallers=3)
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

    // helper @ 0xabdba8 (468 bytes, 117 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abdba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_8 = 0;
        *(__int128*)((arg0 + 1836)) = *(__int128*)((char*)(arg3) + 0x14);
        *(__int128*)((char*)(arg0) + 0x720) = *(__int128*)((char*)(arg3) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x740) = *(int64_t*)((char*)(arg3) + 0x28);
        auto call_0_1 = sub_947df4(*(int64_t*)(0x2593760));
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        sub_5b5b84(&local_8, "[", 11);
        auto v0_3 = &vtable_std_function_func_Board_ShowRVPlantRentedPromptOnExit_std_basic_string_wchar_t_std_char_traits_wchar_t_std_allocator_wchar_t_const_std_basic_string_wchar_t_std_char_traits_wchar_t_std_allocator_wchar_t_const_Sexy_Delegate0_5_std_allocator_Board_ShowRVPlantRentedPromptOnExit_std_basic_string_wchar_t_std_char_traits_wchar_t_std_allocator_wchar_t_const_std_basic_string_wchar_t_std_char_traits_wchar_t_std_allocator_wchar_t_const_Sexy_Delegate0_5_void;
        local_20 = (int64_t)((v0_3 + 16));
        sub_10dd3f0(call_0_1, &local_8, &local_20, 67);
        x0 = (int64_t)(local_40);
        x19 = (int64_t)(call_0_1);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_abdc6c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_abdc68;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_abdc68:
        ((auto(*)(...))(x8))(x0);
        loc_abdc6c:
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        sub_5b5b84(&local_8, "[", 12);
        auto v7_2 = &vtable_std_function_func_Board_ShowRVPlantRentedPromptOnExit_std_basic_string_wchar_t_std_char_traits_wchar_t_std_allocator_wchar_t_const_std_basic_string_wchar_t_std_char_traits_wchar_t_std_allocator_wchar_t_const_Sexy_Delegate0_6_std_allocator_Board_ShowRVPlantRentedPromptOnExit_std_basic_string_wchar_t_std_char_traits_wchar_t_std_allocator_wchar_t_const_std_basic_string_wchar_t_std_char_traits_wchar_t_std_allocator_wchar_t_const_Sexy_Delegate0_6_void;
        local_20 = (int64_t)((v7_2 + 16));
        sub_10dd3f0(x19, &local_8, &local_20, 64);
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_abdcec;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_abdce8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_abdce8:
        ((auto(*)(...))(x8))(x0);
        loc_abdcec:
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_14_1 = sub_10dda78(x19, 1);
        x0 = (int64_t)(call_14_1);
        return x0;
        // 0xabdba8..0xabdd7c: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0xcae038 (32 bytes, 8 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cae038(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8));
        if (x8 != 0) {
            return sub_7b49c8(x8);
        }
        return sub_cae058();
        // 0xcae038..0xcae058: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xcae058 (372 bytes, 93 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cae058(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x19 = 0x2593760;
        if (x8 != 0) {
            auto call_1_1 = sub_abdb4c(x8);
            if (((call_1_1) & 1) != 0) {
                local_20 = 0;
                local_30 = 0;
                sub_5b5b84(&local_20, "[", 21);
                local_8 = 0;
                local_18 = 0;
                sub_5b5b84(&local_8, "[", 20);
                *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0xcae1cc);
                local_38 = (int64_t)(&vtable_Sexy_Delegate0);
                auto call_2_3 = sub_abdba8(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x9a8), &local_20, &local_8, &local_38);
                x0 = (int64_t)(call_2_3);
                if (((local_8) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_3_1);
                }
                if (((local_20) & 1) == 0) goto loc_cae158;
                auto call_5_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_5_1);
                goto loc_cae158;
            }
        }
        auto call_6_1 = sub_cae1cc(arg0);
        x0 = (int64_t)(call_6_1);
        loc_cae158:
        return x0;
        // 0xcae058..0xcae1cc: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xcae1cc (620 bytes, 155 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cae1cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(int32_t*)((char*)(arg0) + 0x12bc) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        auto call_0_1 = sub_8bf6fc(arg0);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2e8))) != 0) {
            local_10 = 0;
            local_0 = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x2f0))) & 1) != 0) goto loc_cae28c;
            local_10 = (int64_t)(*(int64_t*)((char*)((x0 + 752)) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)((x0 + 752));
            goto loc_cae2f0;
        }
        x20 = 0x2593760;
        if (*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8) != 0) {
            auto call_4_1 = sub_a9f6f0();
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8));
            if (((call_4_1) & 1) != 0) {
                *(int32_t*)((char*)(arg0) + 0x1458) = ((int32_t)(*(int32_t*)((char*)(x8) + 0x708)));
            }
            x9 = (int64_t)((x8 + 232));
            if ((arg0 + 4824) == x9) goto loc_cae3b4;
            auto v7_1 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0xe8))) & 1) != 0) ? *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0xf0)) + 0xf8) : (x9 + 1));
            auto v7_2 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0xe8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x8) + 0xe8)) >> 1) : *(int64_t*)((char*)(x8) + 0xf0));
            goto loc_cae3b0;
        }
        x8 = (int64_t)(*(uint8_t*)((arg0 + 4936)));
        x20 = (int64_t)((arg0 + 4936));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_cae37c;
            goto loc_cae3b4;
        }
        if (*(int64_t*)((char*)(arg0) + 0x1350) != 0) {
            loc_cae37c:
            sub_5afa28((arg0 + 4824), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x1358) : (x20 + 1)), (((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)(arg0) + 0x1350)));
            loc_cae3b0:
            sub_5afa28();
        }
        loc_cae3b4:
        x20 = 0x2593760;
        if (*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8) != 0) {
            auto call_30_1 = sub_aab660();
            x0 = (int64_t)(call_30_1);
            if (((x0) & 1) == 0) goto loc_cae3f0;
        }
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        auto call_31_1 = sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 12, 5, 5);
        x0 = (int64_t)(call_31_1);
        loc_cae400:
        return x0;
        loc_cae28c:
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x2f8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x300));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_cae2dc;
                goto loc_cae2ec;
            }
            auto call_12_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_12_1);
            loc_cae2dc:
            memcpy@plt(x22, x21, x20);
            loc_cae2ec:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            loc_cae2f0:
            x20 = (int64_t)((arg0 + 4824));
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                *(uint16_t*)(x20) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x12e8)) = 0;
                *(int64_t*)((char*)(arg0) + 0x12e0) = 0;
            }
            sub_5c4644(x20, 0);
            *(__int128*)(x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(x20) + 0x10) = local_10;
            x8 = (int64_t)(*(uint8_t*)(x20));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_cae34c;
                goto loc_cae3b4;
            }
            if (*(int64_t*)((char*)(arg0) + 0x12e0) != 0) {
                loc_cae34c:
                *(int32_t*)((char*)(arg0) + 0x12bc) = 10;
            }
            goto loc_cae3b4;
        }
        throw_length_error_0x5ac64c(sp);
        loc_cae3f0:
        *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8)) + 0x508) = 1;
        goto loc_cae400;
        // 0xcae1cc..0xcae438: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 37 basic blocks (0 unwind)
    }

    // helper @ 0xce4224 (28 bytes, 7 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4224(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_949798(*(int64_t*)(0x2593760), arg0);
        // 0xce4224..0xce4240: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x1078890 (452 bytes, 113 instructions, role=helper_d1, classCallers=7)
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

    // helper @ 0x1078c98 (224 bytes, 56 instructions, role=helper_d1, classCallers=7)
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

    // helper @ 0x1144714 (8 bytes, 2 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1144714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint16_t*)((char*)(arg0) + 0x11e);
        // 0x1144714..0x114471c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x115ef94 (272 bytes, 68 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_115ef94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = memset@plt(arg0, 0, 120);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 24));
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto call_1_2 = sub_5afa28(arg0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        if (x20 != arg2) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            auto call_3_2 = sub_5afa28(x20, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v3_1);
            x0 = (int64_t)(call_3_2);
        }
        return x0;
        // 0x115ef94..0x115f0a4: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x11a2b28 (336 bytes, 84 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a2b28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = sub_11a0104(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x28));
        x23 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x30));
        if (x22 != x23) {
            x21 = -1;
            x24 = -1;
            do {
                auto call_2_1 = sub_11a0104();
                x8 = (int64_t)(*(int64_t*)((char*)(call_2_1) + 0x28));
                x9 = (int64_t)(*(int64_t*)((char*)(call_2_1) + 0x30));
                x25 = (int64_t)(*(int32_t*)(x22));
                if (x8 != x9) {
                    loc_11a2b74: // loop header
                    if (((int32_t)(*(int32_t*)(x8))) != ((int32_t)x25)) {
                        x8 = (int64_t)((x8 + 20));
                        if (x9 != x8) goto loc_11a2b74;
                        goto loc_11a2b9c;
                    }
                    if (x8 != 0) {
                        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0xc))) == 0) goto loc_11a2be0;
                    }
                }
                loc_11a2b9c:
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                if (x8 != 0) {
                    bool cond_9 = (*(int64_t*)((char*)(x8) + 0x8) == *(int64_t*)(x8));
                    int64_t prev_x8_9 = x8;
                    x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    x9 = (int64_t)(*(int64_t*)(prev_x8_9));
                    if (!cond_9) {
                        loc_11a2bb0: // loop header
                        if (((int32_t)(*(int32_t*)(x9))) != ((int32_t)x25)) {
                            x9 = (int64_t)((x9 + 4));
                            if (x8 != x9) goto loc_11a2bb0;
                        }
                        if (x8 != x9) goto loc_11a2be0;
                        goto loc_11a2c48;
                    }
                    if (x8 != x8) {
                        loc_11a2be0:
                        x8 = (int64_t)(*(int32_t*)(x22));
                        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                        if (x10 != 0) {
                            bool cond_16 = (*(int64_t*)(x10) == *(int64_t*)((char*)(x10) + 0x8));
                            x9 = (int64_t)(*(int64_t*)(x10));
                            x10 = (int64_t)(*(int64_t*)((char*)(x10) + 0x8));
                            if (!cond_16) {
                                loc_11a2bf8: // loop header
                                if (((int32_t)(*(int32_t*)((char*)(x9) + 0x10))) != ((int32_t)x8)) {
                                    x9 = (int64_t)((x9 + 40));
                                    if (x10 != x9) goto loc_11a2bf8;
                                    goto loc_11a2c18;
                                }
                                if (x9 != 0) goto loc_11a2c48;
                            }
                        }
                        loc_11a2c18:
                        auto v21_1 = (((int32_t)((((int32_t)x24) < 0))) | ((int32_t)((((int32_t)x24) > ((int32_t)(*(int32_t*)((((((int32_t)x19) & 1) != 0) ? x22 : (x22 + 16)))))))));
                        auto v21_2 = ((((int32_t)(v21_1)) != 0) ? ((int32_t)(*(int32_t*)((((((int32_t)x19) & 1) != 0) ? x22 : (x22 + 16))))) : ((int32_t)x24));
                        x21 = (int64_t)(((((int32_t)(v21_1)) != 0) ? ((int32_t)x8) : ((int32_t)x21)));
                        x24 = (int64_t)(v21_2);
                    }
                }
                loc_11a2c48:
                x22 = (int64_t)((x22 + 20));
            } while (x22 != x23);
            goto loc_11a2c5c;
        }
        x21 = -1;
        loc_11a2c5c:
        return ((int32_t)x21);
        // 0x11a2b28..0x11a2c78: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x11a2c78 (200 bytes, 50 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a2c78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x8 != 0) {
            x20 = (int64_t)(*(int64_t*)(x8));
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if (x20 != x21) {
                do {
                    auto call_2_1 = sub_8e8104(x20);
                    if (((call_2_1) & 1) != 0) goto loc_11a2d18;
                    auto call_3_1 = sub_8e80f4(x20);
                    if (((call_3_1) & 1) != 0) goto loc_11a2d18;
                    x20 = (int64_t)((x20 + 40));
                } while (x21 != x20);
            }
        }
        x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x48));
        if ((((int32_t)(x0)) & (1ULL << 31)) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            x0->vfunc_3();
            auto call_8_2 = sub_1245588();
            x0 = (int64_t)(call_8_2);
        }
        if (((int32_t)x0) != 0) {
            auto call_10_1 = sub_11a2b28(arg0, 1);
            x0 = (int64_t)((((int32_t)(call_10_1)) != -1));
        }
        loc_11a2d1c:
        return x0;
        loc_11a2d18:
        x0 = 1;
        goto loc_11a2d1c;
        // 0x11a2c78..0x11a2d40: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x1245588 (8 bytes, 2 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x3c8);
        // 0x1245588..0x1245590: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16b8dec (260 bytes, 65 instructions, role=helper_d3, classCallers=10)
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

    // --- Complete Virtual Slot Table (48 slots of 0x23927f0) ---
    //   [0] 0x721998  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x721b20  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x721f5c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x722140  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0x7223e4  own implementation (rendered above); introduced by UIWidget
    //   [14] 0x5bd67c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [15] 0xd11400  inherited, implemented by UIButtonWidget; introduced by UIWidget
    //   [16] 0xd113e0  inherited, implemented by UIButtonWidget; introduced by UIWidget
    //   [17] 0xd113f0  inherited, implemented by UIButtonWidget; introduced by UIWidget
    //   [18] 0x5c2370  inherited, implemented by UIWidget; introduced by UIWidget
    //   [19] 0x5c16c4  inherited, implemented by UIWidget; introduced by UIWidget
    //   [20] 0x5c18c8  inherited, implemented by UIWidget; introduced by UIWidget
    //   [21] 0x5c1a18  inherited, implemented by UIWidget; introduced by UIWidget
    //   [22] 0x5bf128  inherited, implemented by UIWidget; introduced by UIWidget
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
    //   [47] 0x722624  own implementation (rendered above); introduced by UIButtonWidget
};
