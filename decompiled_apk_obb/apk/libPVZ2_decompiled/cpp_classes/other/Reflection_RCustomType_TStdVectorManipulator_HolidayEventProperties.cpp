// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI22HolidayEventPropertiesEE | VTable: 0x2437728 (4 virtual slots) | type_info 0x2437750
// C++ name: Reflection::RCustomType::TStdVectorManipulator<HolidayEventProperties>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI22HolidayEventPropertiesEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_HolidayEventProperties : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xddd044 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xddd044..0xddd048: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xddd048 (648 bytes, 162 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x8 = (int64_t)(arg3);
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) != 0) {
            auto call_1_1 = sub_5b2aa4(*(int64_t*)(arg2), x8);
            x0 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)(arg2));
            x23 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_ddd280;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_ddd18c;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_ddd194;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_ddd1a0;
        }
        auto v5_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4))) * ((int32_t)(0xc0fc0fc1 /* -7.876923f */)));
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, v5_1, 253);
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x23 = (int64_t)(*(int64_t*)(arg1));
        if (x23 != x21) {
            do {
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                arg4->vfunc_11(x23, arg2, sp);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                x23 = (int64_t)((x23 + 1040));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_ddd2ac:
        x0 = 1;
        loc_ddd290:
        return x0;
        loc_ddd18c:
        x0 = 0;
        loc_ddd280:
        goto loc_ddd290;
        loc_ddd194:
        sub_5b2bb0((x22 + 16), sp);
        loc_ddd1a0:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4) * 0xfc0fc0fc0fc0fc1));
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x25 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((((int64_t)((x23 - x8)) >> 4) * 0xfc0fc0fc0fc0fc1)) < (uint64_t)(x25)) {
                sub_ddd2ec(arg1, (x25 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x8 + (x25 * 1040)));
                    if (x26 != x23) {
                        do {
                            ((RtObject*)((x23 - 1040)))->vfunc_2();
                            x23 = (int64_t)((x23 - 1040));
                        } while (x26 != x23);
                    }
                    *(int64_t*)((char*)(arg1) + 0x8) = x26;
                }
            }
            x23 = 0;
            x26 = 0;
            do {
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                arg4->vfunc_11((*(int64_t*)(arg1) + x23), arg2, sp);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                x23 = (int64_t)((x23 + 1040));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x25));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_ddd280;
        // 0xddd048..0xddd2d0: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xddd2d0 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4))) * ((int32_t)(0xc0fc0fc1 /* -7.876923f */)));
        return v0_1;
        // 0xddd2d0..0xddd2ec: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xddd2ec (492 bytes, 123 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ddd2ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 4) * 0xfc0fc0fc0fc0fc1);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xfc0fc0fc0fc0fc1;
        x22 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x22)) {
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(((((int64_t)((x0 - *(int64_t*)(arg0))) >> 4) * x9) + arg1));
            x10 = (int64_t)(*(int64_t*)(arg0));
            x20 = (int64_t)((((int64_t)((x0 - *(int64_t*)(arg0))) >> 4) * prev_x9_1));
            x23 = 0x3f03f03f03f03f;
            if ((uint64_t)(x9) > (uint64_t)(x23)) goto loc_ddd490;
            x8 = (int64_t)((((int64_t)((x8 - x10)) >> 4) * 0xfc0fc0fc0fc0fc1));
            if ((uint64_t)(x8) <= (uint64_t)(0x1f81f81f81f81e)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x23 == 0) goto loc_ddd438;
            }
            auto call_4_1 = operator_new@plt(((x23 + (x23 << 6)) << 4));
            x21 = (int64_t)(call_4_1);
            loc_ddd3b4: // loop header
            int64_t prev_x20_5 = x20;
            x20 = (int64_t)((x21 + (x20 * 1040)));
            x24 = (int64_t)((x21 + (prev_x20_5 * 1040)));
            x25 = (int64_t)((x21 + (x23 * 1040)));
            do {
                auto call_6_1 = sub_ddd4d8(x20);
                x0 = (int64_t)(call_6_1);
                x20 = (int64_t)((x20 + 1040));
                x22 = (int64_t)((x22 - 1));
            } while (x22 != 0);
            x22 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 == x22) goto loc_ddd440;
            do {
                auto call_8_1 = sub_dded84((x24 - 1040), (x23 - 1040));
                x0 = (int64_t)(call_8_1);
                x23 = (int64_t)((x23 - 1040));
                x24 = (int64_t)((x24 - 1040));
            } while (x22 != x23);
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_ddd444;
        }
        do {
            sub_ddd4d8();
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 1040);
            x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 1040));
            x22 = (int64_t)((x22 - 1));
        } while (x22 != 0);
        do {
            return x0;
            loc_ddd438:
            x21 = 0;
            goto loc_ddd3b4;
            loc_ddd440:
            x21 = (int64_t)(x22);
            loc_ddd444:
            *(int64_t*)(arg0) = x24;
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            if (x22 != x21) {
                do {
                    auto vcall_15_1 = ((RtObject*)((x22 - 1040)))->vfunc_2();
                    x0 = (int64_t)(vcall_15_1);
                    x22 = (int64_t)((x22 - 1040));
                } while (x21 != x22);
            }
        } while (x21 == 0);
        return operator_delete@plt(x21);
        loc_ddd490:
        throw_length_error_0x5ac8b8(arg0);
        // 0xddd2ec..0xddd4d8: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0xddd4d8 (2300 bytes, 575 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ddd4d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x27 = 0;
        int64_t local_100 = 0, local_108 = 0, local_110 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)(arg0) = &vtable_HolidayEventProperties;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        memset@plt((arg0 + 32), 0, 72);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 120));
        *(int64_t*)((arg0 + 0x80)) = 0;
        *(int64_t*)((char*)((arg0 + 0x80)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x80)) + 0x10) = 0;
        sub_153bb8c(((arg0 + 0x80) + 24));
        local_30 = (int64_t)((arg0 + 192));
        local_28 = (int64_t)((arg0 + 216));
        local_100 = (int64_t)((arg0 + 408));
        local_f8 = (int64_t)((arg0 + 432));
        local_f0 = (int64_t)((arg0 + 456));
        local_e8 = (int64_t)((arg0 + 480));
        local_e0 = (int64_t)((arg0 + 504));
        local_d8 = (int64_t)((arg0 + 528));
        local_d0 = (int64_t)((arg0 + 552));
        local_c8 = (int64_t)((arg0 + 576));
        local_c0 = (int64_t)((arg0 + 600));
        local_b8 = (int64_t)((arg0 + 624));
        local_b0 = (int64_t)((arg0 + 648));
        local_a8 = (int64_t)((arg0 + 672));
        local_a0 = (int64_t)((arg0 + 696));
        local_98 = (int64_t)((arg0 + 720));
        local_90 = (int64_t)((arg0 + 744));
        local_88 = (int64_t)((arg0 + 768));
        local_80 = (int64_t)((arg0 + 792));
        local_78 = (int64_t)((arg0 + 816));
        local_70 = (int64_t)((arg0 + 840));
        local_68 = (int64_t)((arg0 + 864));
        local_60 = (int64_t)((arg0 + 888));
        local_58 = (int64_t)((arg0 + 912));
        local_50 = (int64_t)((arg0 + 936));
        local_48 = (int64_t)((arg0 + 960));
        local_40 = (int64_t)((arg0 + 984));
        local_38 = (int64_t)((arg0 + 1008));
        local_108 = (int64_t)((arg0 + 168));
        memset@plt((arg0 + 168), 0, 864);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 1032));
        *(uint16_t*)((char*)(arg0) + 0x6c) = 0;
        *(int32_t*)((char*)(arg0) + 0x70) = 0;
        sub_5afa28((arg0 + 80), "POPANIM_UI_LEVELOFTHEDAY_PRIZE_MEGA_PINATA", 42);
        *(int32_t*)((char*)(arg0) + 0x68) = -200;
        *(int32_t*)((char*)(arg0) + 0x74) = 3;
        memset@plt(&local_110, 0, 328);
        sub_ddddd4(&local_110);
        auto call_0_10 = operator_new@plt(328);
        sub_dde3d0(call_0_10, &local_110);
        x20 = (int64_t)(((arg0 + 0x80) + 24));
        x22 = (int64_t)((arg0 + 0x80));
        x23 = (int64_t)(call_0_10);
        x25 = (int64_t)((call_0_10 + 328));
        x27 = (int64_t)(*(int64_t*)((arg0 + 0x80)));
        if (*(int64_t*)(x22) != 0) {
            x19 = (int64_t)((arg0 + 0x88));
            x21 = (int64_t)(*(int64_t*)((arg0 + 0x88)));
            if (*(int64_t*)(x19) == x27) goto loc_ddd700;
            do {
                sub_dde27c((x21 - 328));
                x21 = (int64_t)((x21 - 328));
            } while (x27 != x21);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_ddd704;
        }
        x19 = (int64_t)((arg0 + 136));
        loc_ddd714:
        *(int64_t*)((char*)(arg0) + 0x80) = x23;
        *(int64_t*)(x19) = x25;
        *(int64_t*)((char*)(arg0) + 0x90) = x25;
        sub_dde27c(&local_110);
        sub_5afa28(local_108, "POPANIM_UI_LEVELOFTHEDAY_CONFETTI", 33);
        sub_5afa28(local_100, "IMAGE_UI_LEVELOFTHEDAY_INSTRUCTIONAL_BANNER_3SLICE", 50);
        sub_5afa28(local_f8, "[LOD_OPEN_BIG_REWARD_HEADER]", 28);
        sub_5afa28(local_f0, "[LOD_OPEN_BIG_REWARD_SUBHEADER]", 31);
        sub_5afa28(local_e8, "PinataPartyHeadingTextColor", 27);
        sub_5afa28(local_e0, "IMAGE_UI_LEVELOFTHEDAY_INSTRUCTIONAL_BANNER_3SLICE", 50);
        sub_5afa28(local_d8, "[LOD_NEXT_TIME_HEADER]", 22);
        sub_5afa28(local_d0, "[LOD_NEXT_TIME_SUBHEADER]", 25);
        sub_5afa28(local_c8, "PinataPartyHeadingTextColor", 27);
        sub_5afa28(local_c0, g_data_0x1c7dc30, 0);
        sub_5afa28(local_b8, g_data_0x1c7dc30, 0);
        sub_5afa28(local_b0, g_data_0x1c7dc30, 0);
        sub_5afa28(local_a8, "PinataPartyHeadingTextColor", 27);
        sub_5afa28(local_a0, g_data_0x1c7dc30, 0);
        sub_5afa28(local_98, g_data_0x1c7dc30, 0);
        sub_5afa28(local_90, g_data_0x1c7dc30, 0);
        sub_5afa28(local_88, "PinataPartyHeadingTextColor", 27);
        sub_5afa28(local_80, "IMAGE_UI_LEVELOFTHEDAY_PROGRESS_MEGAPINATA", 42);
        sub_5afa28(local_78, "IMAGE_UI_LEVELOFTHEDAY_PROGRESS_PINATA", 38);
        sub_5afa28(local_70, "IMAGE_UI_LEVELOFTHEDAY_INSTRUCTIONAL_BANNER_3SLICE", 50);
        sub_5afa28(local_68, "[LOD_OPEN_REWARDS_HEADER]", 25);
        sub_5afa28(local_60, "[LOD_OPEN_REWARDS_SUBHEADER]", 28);
        sub_5afa28(local_58, "PinataPartyHeadingTextColor", 27);
        sub_5afa28(local_50, g_data_0x1c7dc30, 0);
        sub_5afa28(local_48, g_data_0x1c7dc30, 0);
        sub_5afa28(local_40, g_data_0x1c7dc30, 0);
        sub_5afa28(local_38, "PinataPartyHeadingTextColor", 27);
        *(__int128*)(x20) = *(__int128*)(0x2575838);
        sub_5afa28(local_30, "IMAGE_UI_HUD_WORLDMAP_PROGRESS_PINATA_SM", 40);
        auto call_7_30 = sub_5afa28(local_28, "IMAGE_UI_HUD_WORLDMAP_PROGRESS_MEGAPINATA_SM", 44);
        x0 = (int64_t)(call_7_30);
        return x0;
        loc_ddd700:
        x0 = (int64_t)(x27);
        loc_ddd704:
        *(int64_t*)(x19) = x27;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        goto loc_ddd714;
        // 0xddd4d8..0xddddd4: 575 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 115 basic blocks (6 unwind)
    }

    // helper @ 0xddddd4 (1192 bytes, 298 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ddddd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(uint8_t*)(arg0) = 14;
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(uint8_t*)((char*)(arg0) + 0x7) = 116;
        *(uint16_t*)((char*)(arg0) + 0x5) = 27765;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int32_t*)((char*)(arg0) + 0x1) = 0x61666544;
        *(uint8_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        auto call_0_1 = operator_new@plt(48);
        *(int64_t*)((char*)(arg0) + 0x28) = call_0_1;
        *(__int128*)(&local_50) = *(__int128*)("IMAGE_UI_HUD_WORLDMAP_LOD_MINI_STRETCH");
        *(__int128*)(&local_60) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(__int128*)((char*)(arg0) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0x1e) = *(int64_t*)((char*)("IMAGE_UI_HUD_WORLDMAP_LOD_MINI_STRETCH") + 0x1e);
        *(__int128*)(call_0_1) = *(__int128*)("IMAGE_UI_HUD_WORLDMAP_LOD_MINI_STRETCH");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("IMAGE_UI_HUD_WORLDMAP_LOD_MINI_STRETCH") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x26) = 0;
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(__int128*)(&local_40) = *(__int128*)((char*)("IMAGE_UI_HUD_WORLDMAP_LOD_MINI_STRETCH") + 0x10);
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        *(uint8_t*)((char*)((arg0 + 0x30)) + 0x1) = 0;
        *(int32_t*)((char*)((arg0 + 0x30)) + 0x18) = 0;
        *(int64_t*)(((arg0 + 0x30) + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x28) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x30) = 0;
        auto call_0_2 = operator_new@plt(32);
        *(int64_t*)((char*)(arg0) + 0x60) = call_0_2;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)(&local_30) = *(__int128*)((char*)("IMAGE_UI_GENERIC_LOD_PINATA") + 0xb);
        *(__int128*)((char*)(arg0) + 0x50) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_0_2) + 0xb) = *(__int128*)((char*)("IMAGE_UI_GENERIC_LOD_PINATA") + 0xb);
        *(__int128*)(call_0_2) = *(__int128*)("IMAGE_UI_GENERIC_LOD_PINATA");
        *(uint8_t*)((char*)(call_0_2) + 0x1b) = 0;
        *(int64_t*)((arg0 + 0x68)) = 0;
        *(__int128*)(&local_10) = *(__int128*)("IMAGE_UI_GENERIC_LOD_PINATA");
        *(int64_t*)((char*)((arg0 + 0x68)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x68)) + 0x10) = 0;
        auto call_0_3 = operator_new@plt(48);
        *(int64_t*)((char*)(arg0) + 0x78) = call_0_3;
        *(__int128*)((char*)(arg0) + 0x68) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(uint16_t*)((char*)(call_0_3) + 0x20) = 12883;
        *(__int128*)(call_0_3) = *(__int128*)("IMAGE_UI_HUD_WORLDMAP_LOD_ZOMBIES2");
        *(__int128*)((char*)(call_0_3) + 0x10) = *(__int128*)((char*)("IMAGE_UI_HUD_WORLDMAP_LOD_ZOMBIES2") + 0x10);
        *(uint8_t*)((char*)(call_0_3) + 0x22) = 0;
        *(int64_t*)((arg0 + 0x80)) = 0;
        *(__int128*)(&local_70) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(int64_t*)((char*)((arg0 + 0x80)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x80)) + 0x10) = 0;
        auto call_0_4 = operator_new@plt(32);
        *(int64_t*)((char*)(arg0) + 0x90) = call_0_4;
        *(__int128*)((char*)(arg0) + 0x80) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_0_4) + 0xa) = *(__int128*)((char*)("[WORLDMAP_EVENT_LOD_TITLE]") + 0xa);
        *(__int128*)(call_0_4) = *(__int128*)("[WORLDMAP_EVENT_LOD_TITLE]");
        *(uint8_t*)((char*)(call_0_4) + 0x1a) = 0;
        *(int64_t*)((arg0 + 0x98)) = 0;
        *(int64_t*)((char*)((arg0 + 0x98)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x98)) + 0x10) = 0;
        auto call_0_5 = operator_new@plt(32);
        *(int64_t*)((char*)(arg0) + 0xa8) = call_0_5;
        *(__int128*)((char*)(arg0) + 0x98) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_5) + 0x9) = *(__int128*)((char*)("[WORLDMAP_EVENT_LOD_DESC]") + 0x9);
        *(__int128*)(call_0_5) = *(__int128*)("[WORLDMAP_EVENT_LOD_DESC]");
        *(uint8_t*)((char*)(call_0_5) + 0x19) = 0;
        *(int64_t*)((arg0 + 0xb0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xb0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xb0)) + 0x10) = 0;
        auto call_0_6 = operator_new@plt(48);
        *(int64_t*)((char*)(arg0) + 0xc0) = call_0_6;
        *(__int128*)((char*)(arg0) + 0xb0) = *(__int128*)(&local_60);
        *(int64_t*)((char*)(call_0_6) + 0x1e) = *(int64_t*)((char*)("IMAGE_UI_HUD_WORLDMAP_LOD_MINI_STRETCH") + 0x1e);
        *(uint8_t*)((char*)(call_0_6) + 0x26) = 0;
        *(__int128*)((char*)(call_0_6) + 0x10) = *(__int128*)(&local_40);
        *(__int128*)(call_0_6) = *(__int128*)(&local_50);
        *(int64_t*)((arg0 + 0xc8)) = 0;
        *(int64_t*)((char*)((arg0 + 0xc8)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xc8)) + 0x10) = 0;
        *(uint8_t*)((char*)((arg0 + 0xc8)) + 0x1) = 0;
        *(int32_t*)((char*)((arg0 + 0xc8)) + 0x18) = 0;
        *(int64_t*)(((arg0 + 0xc8) + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0xc8)) + 0x28) = 0;
        *(int64_t*)((char*)((arg0 + 0xc8)) + 0x30) = 0;
        auto call_0_7 = operator_new@plt(32);
        *(int64_t*)((char*)(arg0) + 0xf8) = call_0_7;
        *(int64_t*)((char*)(arg0) + 0x100) = 0;
        *(__int128*)((char*)(arg0) + 0xe8) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_0_7) + 0x1b) = 0;
        *(__int128*)((char*)(call_0_7) + 0xb) = *(__int128*)(&local_30);
        *(__int128*)(call_0_7) = *(__int128*)(&local_10);
        *(int64_t*)((char*)(arg0) + 0x108) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        auto call_0_8 = operator_new@plt(48);
        *(int64_t*)((char*)(arg0) + 0x110) = call_0_8;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(__int128*)((char*)(arg0) + 0x100) = *(__int128*)(&local_70);
        *(uint8_t*)((char*)(call_0_8) + 0x22) = 0;
        *(uint16_t*)((char*)(call_0_8) + 0x20) = 20545;
        *(__int128*)(call_0_8) = *(__int128*)("IMAGE_UI_HUD_WORLDMAP_LOD_MINI_CAP");
        *(__int128*)((char*)(call_0_8) + 0x10) = *(__int128*)((char*)("IMAGE_UI_HUD_WORLDMAP_LOD_MINI_CAP") + 0x10);
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        auto call_0_9 = operator_new@plt(48);
        *(int64_t*)((char*)(arg0) + 0x128) = call_0_9;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(__int128*)((arg0 + 280)) = *(__int128*)(&local_70);
        *(uint16_t*)((char*)(call_0_9) + 0x20) = 23875;
        *(uint8_t*)((char*)(call_0_9) + 0x22) = 0;
        *(__int128*)(call_0_9) = *(__int128*)("[WORLDMAP_EVENT_LOD_UPCOMING_DESC]");
        *(__int128*)((char*)(call_0_9) + 0x10) = *(__int128*)((char*)("[WORLDMAP_EVENT_LOD_UPCOMING_DESC]") + 0x10);
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        auto call_0_10 = operator_new@plt(48);
        *(int64_t*)((char*)(arg0) + 0x140) = call_0_10;
        *(__int128*)((char*)(arg0) + 0x130) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(uint8_t*)((char*)(call_0_10) + 0x22) = 93;
        *(uint16_t*)((char*)(call_0_10) + 0x20) = 17740;
        *(__int128*)(call_0_10) = *(__int128*)("[WORLDMAP_EVENT_LOD_UPCOMING_TITLE]");
        *(__int128*)((char*)(call_0_10) + 0x10) = *(__int128*)((char*)("[WORLDMAP_EVENT_LOD_UPCOMING_TITLE]") + 0x10);
        *(uint8_t*)((char*)(call_0_10) + 0x23) = 0;
        return call_0_10;
        // 0xddddd4..0xdde27c: 298 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 41 basic blocks (10 unwind)
    }

    // helper @ 0xdde27c (340 bytes, 85 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dde27c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x130))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x118))) & 1) != 0) goto loc_dde310;
            loc_dde29c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x100))) & 1) != 0) goto loc_dde320;
            loc_dde2a4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe8))) & 1) != 0) goto loc_dde330;
            loc_dde2ac: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc8))) & 1) != 0) goto loc_dde340;
            loc_dde2b4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb0))) & 1) != 0) goto loc_dde350;
            loc_dde2bc: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x98))) & 1) != 0) goto loc_dde360;
            loc_dde2c4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) & 1) != 0) goto loc_dde370;
            loc_dde2cc: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & 1) != 0) goto loc_dde380;
            loc_dde2d4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) & 1) != 0) goto loc_dde390;
            loc_dde2dc: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) != 0) goto loc_dde3a0;
            loc_dde2e4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) goto loc_dde3b0;
            loc_dde2ec: // loop header
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_dde3c0;
            loc_dde2f4: // loop header
            return x0;
        }
        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x140));
        x0 = (int64_t)(call_14_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x118))) & 1) == 0) goto loc_dde29c;
        loc_dde310:
        auto call_15_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x128));
        x0 = (int64_t)(call_15_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x100))) & 1) == 0) goto loc_dde2a4;
        loc_dde320:
        auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x110));
        x0 = (int64_t)(call_16_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe8))) & 1) == 0) goto loc_dde2ac;
        loc_dde330:
        auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xf8));
        x0 = (int64_t)(call_17_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc8))) & 1) == 0) goto loc_dde2b4;
        loc_dde340:
        auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xd8));
        x0 = (int64_t)(call_18_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb0))) & 1) == 0) goto loc_dde2bc;
        loc_dde350:
        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xc0));
        x0 = (int64_t)(call_19_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x98))) & 1) == 0) goto loc_dde2c4;
        loc_dde360:
        auto call_20_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xa8));
        x0 = (int64_t)(call_20_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) & 1) == 0) goto loc_dde2cc;
        loc_dde370:
        auto call_21_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x90));
        x0 = (int64_t)(call_21_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & 1) == 0) goto loc_dde2d4;
        loc_dde380:
        auto call_22_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x78));
        x0 = (int64_t)(call_22_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) & 1) == 0) goto loc_dde2dc;
        loc_dde390:
        auto call_23_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x60));
        x0 = (int64_t)(call_23_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) == 0) goto loc_dde2e4;
        loc_dde3a0:
        auto call_24_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
        x0 = (int64_t)(call_24_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) goto loc_dde2ec;
        loc_dde3b0:
        auto call_25_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
        x0 = (int64_t)(call_25_1);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_dde2f4;
        loc_dde3c0:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0xdde27c..0xdde3d0: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // helper @ 0xdde3d0 (2484 bytes, 621 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dde3d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_28 = 0, local_30 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)(arg0);
        x23 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_ddeb68;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((arg0 + 0x1));
                if (x20 != 0) goto loc_dde468;
                goto loc_dde478;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_6_1);
            loc_dde468:
            auto call_7_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_dde478:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x18));
        x26 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x26) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_ddeb70;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x26) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((x26 + 0x1));
                if (x20 != 0) goto loc_dde4f4;
                goto loc_dde504;
            }
            auto call_15_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x20;
            *(int64_t*)((char*)(arg0) + 0x28) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_15_1);
            loc_dde4f4:
            auto call_16_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_16_1);
            loc_dde504:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x30));
        x25 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x25) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_ddeb78;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((x25 + 0x1));
                if (x20 != 0) goto loc_dde580;
                goto loc_dde590;
            }
            auto call_24_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x20;
            *(int64_t*)((char*)(arg0) + 0x40) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_24_1);
            loc_dde580:
            auto call_25_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_25_1);
            loc_dde590:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x50)) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0x50)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x48)));
        x8 = (int64_t)((arg1 + 0x50));
        x28 = (int64_t)((arg0 + 0x50));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x28) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x28) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x58));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_ddeb80;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x60));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x28) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((x28 + 0x1));
                if (x20 != 0) goto loc_dde618;
                goto loc_dde628;
            }
            auto call_33_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x58) = x20;
            *(int64_t*)((char*)(arg0) + 0x60) = call_33_1;
            *(int64_t*)((char*)(arg0) + 0x50) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_33_1);
            loc_dde618:
            auto call_34_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_34_1);
            loc_dde628:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x68)) = 0;
        *(int64_t*)((char*)((arg0 + 0x68)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x68)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x68));
        x27 = (int64_t)((arg0 + 0x68));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x27) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x70));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_ddeb88;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x78));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x27) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((x27 + 0x1));
                if (x20 != 0) goto loc_dde6a8;
                goto loc_dde6b8;
            }
            auto call_42_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x70) = x20;
            *(int64_t*)((char*)(arg0) + 0x78) = call_42_1;
            *(int64_t*)((char*)(arg0) + 0x68) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_42_1);
            loc_dde6a8:
            auto call_43_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_43_1);
            loc_dde6b8:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x80)) = 0;
        *(int64_t*)((char*)((arg0 + 0x80)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x80)) + 0x10) = 0;
        local_30 = (int64_t)((arg0 + 0x80));
        x8 = (int64_t)((arg1 + 0x80));
        x10 = (int64_t)((arg0 + 0x80));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x10) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x10) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x88));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_ddeb90;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x90));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x20 != 0) goto loc_dde73c;
                goto loc_dde74c;
            }
            auto call_51_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x88) = x20;
            *(int64_t*)((char*)(arg0) + 0x90) = call_51_1;
            *(int64_t*)((char*)(arg0) + 0x80) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_51_1);
            loc_dde73c:
            auto call_52_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_52_1);
            loc_dde74c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x98)) = 0;
        *(int64_t*)((char*)((arg0 + 0x98)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x98)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x98));
        x10 = (int64_t)((arg0 + 0x98));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x10) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x10) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
            x26 = (int64_t)(x10);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_ddeb98;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x26) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((x26 + 0x1));
                if (x20 != 0) goto loc_dde7d0;
                goto loc_dde7e0;
            }
            auto call_60_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xa0) = x20;
            *(int64_t*)((char*)(arg0) + 0xa8) = call_60_1;
            *(int64_t*)((char*)(arg0) + 0x98) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_60_1);
            loc_dde7d0:
            auto call_61_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_61_1);
            loc_dde7e0:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            x10 = (int64_t)(x26);
        }
        *(int64_t*)((arg0 + 0xb0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xb0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xb0)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0xb0));
        x27 = (int64_t)((arg0 + 0xb0));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x27) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xb8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_ddeba0;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xc0));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x27) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((x27 + 0x1));
                if (x20 != 0) goto loc_dde868;
                goto loc_dde878;
            }
            auto call_69_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xb8) = x20;
            *(int64_t*)((char*)(arg0) + 0xc0) = call_69_1;
            *(int64_t*)((char*)(arg0) + 0xb0) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_69_1);
            loc_dde868:
            auto call_70_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_70_1);
            loc_dde878:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0xc8)) = 0;
        *(int64_t*)((char*)((arg0 + 0xc8)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xc8)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0xc8));
        x28 = (int64_t)((arg0 + 0xc8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x28) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x28) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xd0));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_ddeba8;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xd8));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x28) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((x28 + 0x1));
                if (x20 != 0) goto loc_dde8f4;
                goto loc_dde904;
            }
            auto call_78_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xd0) = x20;
            *(int64_t*)((char*)(arg0) + 0xd8) = call_78_1;
            *(int64_t*)((char*)(arg0) + 0xc8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_78_1);
            loc_dde8f4:
            auto call_79_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_79_1);
            loc_dde904:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0xe8)) = 0;
        *(int64_t*)((char*)((arg0 + 0xe8)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xe8)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0xe8)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xe0)));
        x8 = (int64_t)((arg1 + 0xe8));
        x20 = (int64_t)((arg0 + 0xe8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xf0));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ddebb0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xf8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x24 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_dde988;
                goto loc_dde998;
            }
            auto call_87_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xf0) = x21;
            *(int64_t*)((char*)(arg0) + 0xf8) = call_87_1;
            *(int64_t*)((char*)(arg0) + 0xe8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_87_1);
            x25 = (int64_t)(((x21 + 16) & 0xfffffffffffffff0));
            loc_dde988:
            auto call_88_1 = memcpy@plt(x24, x22, x21);
            x0 = (int64_t)(call_88_1);
            loc_dde998:
            *(uint8_t*)((char*)(x24) + x21) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x108) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)((char*)(arg0) + 0x100) = 0;
        local_28 = (int64_t)((arg0 + 256));
        x10 = (int64_t)((arg0 + 256));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x100))) & 1) == 0) {
            *(int64_t*)((char*)(x10) + 0x10) = *(int64_t*)((char*)((arg1 + 256)) + 0x10);
            *(__int128*)(x10) = *(__int128*)((arg1 + 256));
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x108));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_ddebb8;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x110));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((x22 << 1)));
                x25 = (int64_t)((x25 + 0x1));
                if (x22 != 0) goto loc_ddea18;
                goto loc_ddea28;
            }
            auto call_96_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x108) = x22;
            *(int64_t*)((char*)(arg0) + 0x110) = call_96_1;
            *(int64_t*)((char*)(arg0) + 0x100) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_96_1);
            loc_ddea18:
            auto call_97_1 = memcpy@plt(x25, x24, x22);
            x0 = (int64_t)(call_97_1);
            loc_ddea28:
            *(uint8_t*)((char*)(x25) + x22) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        x24 = (int64_t)((arg0 + 280));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x118))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)((arg1 + 280)) + 0x10);
            *(__int128*)(x24) = *(__int128*)((arg1 + 280));
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x120));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_ddebc0;
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x128));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x24 + 0x1));
                if (x22 != 0) goto loc_ddeaac;
                goto loc_ddeabc;
            }
            auto call_105_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x120) = x22;
            *(int64_t*)((char*)(arg0) + 0x128) = call_105_1;
            *(int64_t*)((char*)(arg0) + 0x118) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_105_1);
            loc_ddeaac:
            auto call_106_1 = memcpy@plt(x21, x25, x22);
            x0 = (int64_t)(call_106_1);
            loc_ddeabc:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        x22 = (int64_t)((arg0 + 304));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x130))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((arg1 + 304)) + 0x10);
            *(__int128*)(x22) = *(__int128*)((arg1 + 304));
        } else {
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x138));
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_ddebcc;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x140));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x25 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x25 != 0) goto loc_ddeb34;
                goto loc_ddeb44;
            }
            auto call_114_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x138) = x25;
            *(int64_t*)((char*)(arg0) + 0x140) = call_114_1;
            *(int64_t*)((char*)(arg0) + 0x130) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_114_1);
            loc_ddeb34:
            auto call_115_1 = memcpy@plt(x22, x23, x25);
            x0 = (int64_t)(call_115_1);
            loc_ddeb44:
            *(uint8_t*)((char*)(x22) + x25) = 0;
        }
        return x0;
        loc_ddeb68:
        throw_length_error_0x5ac64c(arg0);
        loc_ddeb70:
        throw_length_error_0x5ac64c(x26);
        loc_ddeb78:
        throw_length_error_0x5ac64c(x25);
        loc_ddeb80:
        throw_length_error_0x5ac64c(x28);
        loc_ddeb88:
        throw_length_error_0x5ac64c(x27);
        loc_ddeb90:
        throw_length_error_0x5ac64c(local_30);
        loc_ddeb98:
        throw_length_error_0x5ac64c(x26);
        loc_ddeba0:
        throw_length_error_0x5ac64c(x27);
        loc_ddeba8:
        throw_length_error_0x5ac64c(x28);
        loc_ddebb0:
        throw_length_error_0x5ac64c(x20);
        loc_ddebb8:
        throw_length_error_0x5ac64c(local_28);
        loc_ddebc0:
        throw_length_error_0x5ac64c(x24);
        loc_ddebcc:
        throw_length_error_0x5ac64c(x22);
        // 0xdde3d0..0xdded84: 621 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 33 stack-frame save/restore/adjust; 170 basic blocks (11 unwind)
    }

    // helper @ 0xdded84 (7712 bytes, 1928 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dded84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_100 = 0, local_108 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_f0 = 0, local_f8 = 0;
        *(int64_t*)(arg0) = &vtable_ObjectTypeDescriptor;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_de04ec;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x20 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_ddee30;
                goto loc_ddee40;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_6_1);
            loc_ddee30:
            memcpy@plt(x20, x23, x22);
            loc_ddee40:
            *(uint8_t*)((char*)(x20) + x22) = 0;
        }
        *(int64_t*)(arg0) = &vtable_HolidayEventProperties;
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        x8 = (int64_t)((arg1 + 0x20));
        x28 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x28) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x28) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_de04f4;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x28) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((x28 + 0x1));
                if (x20 != 0) goto loc_ddeecc;
                goto loc_ddeedc;
            }
            auto call_15_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x28) = x20;
            *(int64_t*)((char*)(arg0) + 0x30) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x20) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_15_1);
            loc_ddeecc:
            memcpy@plt(x23, x22, x20);
            loc_ddeedc:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        sub_603560((arg0 + 56), (arg1 + 56));
        *(int64_t*)((arg0 + 0x50)) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x50));
        x26 = (int64_t)((arg0 + 0x50));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x26) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x58));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_de04fc;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x60));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x26) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((x26 + 0x1));
                if (x20 != 0) goto loc_ddef68;
                goto loc_ddef78;
            }
            auto call_24_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x58) = x20;
            *(int64_t*)((char*)(arg0) + 0x60) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x50) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_24_1);
            loc_ddef68:
            memcpy@plt(x23, x22, x20);
            loc_ddef78:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(__int128*)((char*)(arg0) + 0x68) = *(__int128*)((char*)(arg1) + 0x68);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 120));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 120), (arg1 + 120));
        sub_de0ba4((arg0 + 128), (arg1 + 128));
        sub_153bb9c((arg0 + 152), (arg1 + 152));
        *(int64_t*)((arg0 + 0xa8)) = 0;
        *(int64_t*)((char*)((arg0 + 0xa8)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xa8)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0xa8));
        x25 = (int64_t)((arg0 + 0xa8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x25) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xb0));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_de0504;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xb8));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((x25 + 0x1));
                if (x20 != 0) goto loc_ddf034;
                goto loc_ddf044;
            }
            auto call_33_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xb0) = x20;
            *(int64_t*)((char*)(arg0) + 0xb8) = call_33_1;
            *(int64_t*)((char*)(arg0) + 0xa8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_33_1);
            loc_ddf034:
            memcpy@plt(x23, x22, x20);
            loc_ddf044:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0xc0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xc0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xc0)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0xc0));
        x27 = (int64_t)((arg0 + 0xc0));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x27) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xc8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_de050c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xd0));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x27) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((x27 + 0x1));
                if (x20 != 0) goto loc_ddf0c4;
                goto loc_ddf0d4;
            }
            auto call_42_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xc8) = x20;
            *(int64_t*)((char*)(arg0) + 0xd0) = call_42_1;
            *(int64_t*)((char*)(arg0) + 0xc0) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_42_1);
            loc_ddf0c4:
            memcpy@plt(x23, x22, x20);
            loc_ddf0d4:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0xd8)) = 0;
        *(int64_t*)((char*)((arg0 + 0xd8)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xd8)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0xd8));
        x25 = (int64_t)((arg0 + 0xd8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x25) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xe0));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_de0514;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xe8));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((x25 + 0x1));
                if (x20 != 0) goto loc_ddf154;
                goto loc_ddf164;
            }
            auto call_51_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xe0) = x20;
            *(int64_t*)((char*)(arg0) + 0xe8) = call_51_1;
            *(int64_t*)((char*)(arg0) + 0xd8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_51_1);
            loc_ddf154:
            memcpy@plt(x23, x22, x20);
            loc_ddf164:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0xf0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0xf0));
        x27 = (int64_t)((arg0 + 0xf0));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x27) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xf8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_de051c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x100));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x27) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((x27 + 0x1));
                if (x20 != 0) goto loc_ddf1e4;
                goto loc_ddf1f4;
            }
            auto call_60_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xf8) = x20;
            *(int64_t*)((char*)(arg0) + 0x100) = call_60_1;
            *(int64_t*)((char*)(arg0) + 0xf0) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_60_1);
            loc_ddf1e4:
            memcpy@plt(x23, x22, x20);
            loc_ddf1f4:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x108) = 0;
        local_128 = (int64_t)((arg0 + 264));
        x23 = (int64_t)((arg0 + 264));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x108))) & 1) == 0) {
            *(int64_t*)((char*)(local_128) + 0x10) = *(int64_t*)((char*)((arg1 + 264)) + 0x10);
            *(__int128*)(local_128) = *(__int128*)((arg1 + 264));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x110));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_de0524;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x118));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x20 != 0) goto loc_ddf27c;
                goto loc_ddf28c;
            }
            auto call_69_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x110) = x20;
            *(int64_t*)((char*)(arg0) + 0x118) = call_69_1;
            *(int64_t*)((char*)(arg0) + 0x108) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_69_1);
            loc_ddf27c:
            memcpy@plt(x23, x22, x20);
            loc_ddf28c:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        x25 = (int64_t)((arg0 + 288));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x120))) & 1) == 0) {
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)((arg1 + 288)) + 0x10);
            *(__int128*)(x25) = *(__int128*)((arg1 + 288));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x128));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_de052c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x130));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((x25 + 0x1));
                if (x20 != 0) goto loc_ddf308;
                goto loc_ddf318;
            }
            auto call_78_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x128) = x20;
            *(int64_t*)((char*)(arg0) + 0x130) = call_78_1;
            *(int64_t*)((char*)(arg0) + 0x120) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_78_1);
            loc_ddf308:
            memcpy@plt(x23, x22, x20);
            loc_ddf318:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        x27 = (int64_t)((arg0 + 312));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x138))) & 1) == 0) {
            *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)((arg1 + 312)) + 0x10);
            *(__int128*)(x27) = *(__int128*)((arg1 + 312));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x140));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_de0534;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x148));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x27) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((x27 + 0x1));
                if (x20 != 0) goto loc_ddf398;
                goto loc_ddf3a8;
            }
            auto call_87_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x140) = x20;
            *(int64_t*)((char*)(arg0) + 0x148) = call_87_1;
            *(int64_t*)((char*)(arg0) + 0x138) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_87_1);
            loc_ddf398:
            memcpy@plt(x23, x22, x20);
            loc_ddf3a8:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        local_120 = (int64_t)((arg0 + 336));
        x23 = (int64_t)((arg0 + 336));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x150))) & 1) == 0) {
            *(int64_t*)((char*)(local_120) + 0x10) = *(int64_t*)((char*)((arg1 + 336)) + 0x10);
            *(__int128*)(local_120) = *(__int128*)((arg1 + 336));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x158));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_de053c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x160));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x20 != 0) goto loc_ddf430;
                goto loc_ddf440;
            }
            auto call_96_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x158) = x20;
            *(int64_t*)((char*)(arg0) + 0x160) = call_96_1;
            *(int64_t*)((char*)(arg0) + 0x150) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_96_1);
            loc_ddf430:
            memcpy@plt(x23, x22, x20);
            loc_ddf440:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = 0;
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        x25 = (int64_t)((arg0 + 360));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x168))) & 1) == 0) {
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)((arg1 + 360)) + 0x10);
            *(__int128*)(x25) = *(__int128*)((arg1 + 360));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x170));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_de0544;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x178));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((x25 + 0x1));
                if (x20 != 0) goto loc_ddf4bc;
                goto loc_ddf4cc;
            }
            auto call_105_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x170) = x20;
            *(int64_t*)((char*)(arg0) + 0x178) = call_105_1;
            *(int64_t*)((char*)(arg0) + 0x168) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_105_1);
            loc_ddf4bc:
            memcpy@plt(x23, x22, x20);
            loc_ddf4cc:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x188) = 0;
        *(int64_t*)((char*)(arg0) + 0x190) = 0;
        *(int64_t*)((char*)(arg0) + 0x180) = 0;
        x27 = (int64_t)((arg0 + 384));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x180))) & 1) == 0) {
            *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)((arg1 + 384)) + 0x10);
            *(__int128*)(x27) = *(__int128*)((arg1 + 384));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x188));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_de054c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x190));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x27) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((x27 + 0x1));
                if (x20 != 0) goto loc_ddf54c;
                goto loc_ddf55c;
            }
            auto call_114_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x188) = x20;
            *(int64_t*)((char*)(arg0) + 0x190) = call_114_1;
            *(int64_t*)((char*)(arg0) + 0x180) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_114_1);
            loc_ddf54c:
            memcpy@plt(x23, x22, x20);
            loc_ddf55c:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x198) = 0;
        local_118 = (int64_t)((arg0 + 408));
        x23 = (int64_t)((arg0 + 408));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x198))) & 1) == 0) {
            *(int64_t*)((char*)(local_118) + 0x10) = *(int64_t*)((char*)((arg1 + 408)) + 0x10);
            *(__int128*)(local_118) = *(__int128*)((arg1 + 408));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x1a0));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_de0554;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x1a8));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x20 != 0) goto loc_ddf5e4;
                goto loc_ddf5f4;
            }
            auto call_123_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x1a0) = x20;
            *(int64_t*)((char*)(arg0) + 0x1a8) = call_123_1;
            *(int64_t*)((char*)(arg0) + 0x198) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_123_1);
            loc_ddf5e4:
            memcpy@plt(x23, x22, x20);
            loc_ddf5f4:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b0) = 0;
        x25 = (int64_t)((arg0 + 432));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x1b0))) & 1) == 0) {
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)((arg1 + 432)) + 0x10);
            *(__int128*)(x25) = *(__int128*)((arg1 + 432));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x1b8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_de055c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x1c0));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((x25 + 0x1));
                if (x20 != 0) goto loc_ddf670;
                goto loc_ddf680;
            }
            auto call_132_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x1b8) = x20;
            *(int64_t*)((char*)(arg0) + 0x1c0) = call_132_1;
            *(int64_t*)((char*)(arg0) + 0x1b0) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_132_1);
            loc_ddf670:
            memcpy@plt(x23, x22, x20);
            loc_ddf680:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x1d0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1d8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c8) = 0;
        x27 = (int64_t)((arg0 + 456));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x1c8))) & 1) == 0) {
            *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)((arg1 + 456)) + 0x10);
            *(__int128*)(x27) = *(__int128*)((arg1 + 456));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x1d0));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_de0564;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x1d8));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x27) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((x27 + 0x1));
                if (x20 != 0) goto loc_ddf700;
                goto loc_ddf710;
            }
            auto call_141_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x1d0) = x20;
            *(int64_t*)((char*)(arg0) + 0x1d8) = call_141_1;
            *(int64_t*)((char*)(arg0) + 0x1c8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_141_1);
            loc_ddf700:
            memcpy@plt(x23, x22, x20);
            loc_ddf710:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x1e8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1f0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1e0) = 0;
        local_110 = (int64_t)((arg0 + 480));
        x23 = (int64_t)((arg0 + 480));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x1e0))) & 1) == 0) {
            *(int64_t*)((char*)(local_110) + 0x10) = *(int64_t*)((char*)((arg1 + 480)) + 0x10);
            *(__int128*)(local_110) = *(__int128*)((arg1 + 480));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x1e8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_de056c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x1f0));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x20 != 0) goto loc_ddf798;
                goto loc_ddf7a8;
            }
            auto call_150_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x1e8) = x20;
            *(int64_t*)((char*)(arg0) + 0x1f0) = call_150_1;
            *(int64_t*)((char*)(arg0) + 0x1e0) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_150_1);
            loc_ddf798:
            memcpy@plt(x23, x22, x20);
            loc_ddf7a8:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x208) = 0;
        *(int64_t*)((char*)(arg0) + 0x1f8) = 0;
        *(int64_t*)((char*)(arg0) + 0x200) = 0;
        x25 = (int64_t)((arg0 + 504));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x1f8))) & 1) == 0) {
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)((arg1 + 504)) + 0x10);
            *(__int128*)(x25) = *(__int128*)((arg1 + 504));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x200));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_de0574;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x208));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((x25 + 0x1));
                if (x20 != 0) goto loc_ddf824;
                goto loc_ddf834;
            }
            auto call_159_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x208) = call_159_1;
            *(int64_t*)((char*)(arg0) + 0x1f8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            *(int64_t*)((char*)(arg0) + 0x200) = x20;
            x23 = (int64_t)(call_159_1);
            loc_ddf824:
            memcpy@plt(x23, x22, x20);
            loc_ddf834:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x220) = 0;
        *(__int128*)((char*)(arg0) + 0x210) = 0.0;
        x27 = (int64_t)((arg0 + 528));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x210))) & 1) == 0) {
            *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)((arg1 + 528)) + 0x10);
            *(__int128*)(x27) = *(__int128*)((arg1 + 528));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x218));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_de057c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x220));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x27) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((x27 + 0x1));
                if (x20 != 0) goto loc_ddf8bc;
                goto loc_ddf8cc;
            }
            auto call_168_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x220) = call_168_1;
            *(int64_t*)((char*)(arg0) + 0x210) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            *(int64_t*)((char*)(arg0) + 0x218) = x20;
            x23 = (int64_t)(call_168_1);
            loc_ddf8bc:
            memcpy@plt(x23, x22, x20);
            loc_ddf8cc:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x238) = 0;
        *(__int128*)((arg0 + 552)) = 0.0;
        local_108 = (int64_t)((arg0 + 552));
        x23 = (int64_t)((arg0 + 552));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x228))) & 1) == 0) {
            *(int64_t*)((char*)(local_108) + 0x10) = *(int64_t*)((char*)((arg1 + 552)) + 0x10);
            *(__int128*)(local_108) = *(__int128*)((arg1 + 552));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x230));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_de0584;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x238));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x20 != 0) goto loc_ddf95c;
                goto loc_ddf96c;
            }
            auto call_177_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x238) = call_177_1;
            *(int64_t*)((char*)(arg0) + 0x228) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            *(int64_t*)((char*)(arg0) + 0x230) = x20;
            x23 = (int64_t)(call_177_1);
            loc_ddf95c:
            memcpy@plt(x23, x22, x20);
            loc_ddf96c:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x250) = 0;
        *(__int128*)((char*)(arg0) + 0x240) = 0.0;
        x25 = (int64_t)((arg0 + 576));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x240))) & 1) == 0) {
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)((arg1 + 576)) + 0x10);
            *(__int128*)(x25) = *(__int128*)((arg1 + 576));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x248));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_de058c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x250));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((x25 + 0x1));
                if (x20 != 0) goto loc_ddf9f0;
                goto loc_ddfa00;
            }
            auto call_186_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x250) = call_186_1;
            *(int64_t*)((char*)(arg0) + 0x240) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            *(int64_t*)((char*)(arg0) + 0x248) = x20;
            x23 = (int64_t)(call_186_1);
            loc_ddf9f0:
            memcpy@plt(x23, x22, x20);
            loc_ddfa00:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x268) = 0;
        *(__int128*)((arg0 + 600)) = 0.0;
        x27 = (int64_t)((arg0 + 600));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x258))) & 1) == 0) {
            *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)((arg1 + 600)) + 0x10);
            *(__int128*)(x27) = *(__int128*)((arg1 + 600));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x260));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_de0594;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x268));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x27) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((x27 + 0x1));
                if (x20 != 0) goto loc_ddfa88;
                goto loc_ddfa98;
            }
            auto call_195_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x268) = call_195_1;
            *(int64_t*)((char*)(arg0) + 0x258) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            *(int64_t*)((char*)(arg0) + 0x260) = x20;
            x23 = (int64_t)(call_195_1);
            loc_ddfa88:
            memcpy@plt(x23, x22, x20);
            loc_ddfa98:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x280) = 0;
        *(__int128*)((char*)(arg0) + 0x270) = 0.0;
        local_100 = (int64_t)((arg0 + 624));
        x23 = (int64_t)((arg0 + 624));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x270))) & 1) == 0) {
            *(int64_t*)((char*)(local_100) + 0x10) = *(int64_t*)((char*)((arg1 + 624)) + 0x10);
            *(__int128*)(local_100) = *(__int128*)((arg1 + 624));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x278));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_de059c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x280));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x20 != 0) goto loc_ddfb28;
                goto loc_ddfb38;
            }
            auto call_204_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x280) = call_204_1;
            *(int64_t*)((char*)(arg0) + 0x270) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            *(int64_t*)((char*)(arg0) + 0x278) = x20;
            x23 = (int64_t)(call_204_1);
            loc_ddfb28:
            memcpy@plt(x23, x22, x20);
            loc_ddfb38:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x298) = 0;
        *(__int128*)((arg0 + 648)) = 0.0;
        x25 = (int64_t)((arg0 + 648));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x288))) & 1) == 0) {
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)((arg1 + 648)) + 0x10);
            *(__int128*)(x25) = *(__int128*)((arg1 + 648));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x290));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_de05a4;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x298));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((x25 + 0x1));
                if (x20 != 0) goto loc_ddfbbc;
                goto loc_ddfbcc;
            }
            auto call_213_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x298) = call_213_1;
            *(int64_t*)((char*)(arg0) + 0x288) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            *(int64_t*)((char*)(arg0) + 0x290) = x20;
            x23 = (int64_t)(call_213_1);
            loc_ddfbbc:
            memcpy@plt(x23, x22, x20);
            loc_ddfbcc:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x2b0) = 0;
        *(__int128*)((char*)(arg0) + 0x2a0) = 0.0;
        x27 = (int64_t)((arg0 + 672));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x2a0))) & 1) == 0) {
            *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)((arg1 + 672)) + 0x10);
            *(__int128*)(x27) = *(__int128*)((arg1 + 672));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x2a8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_de05ac;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x2b0));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x27) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((x27 + 0x1));
                if (x20 != 0) goto loc_ddfc54;
                goto loc_ddfc64;
            }
            auto call_222_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x2b0) = call_222_1;
            *(int64_t*)((char*)(arg0) + 0x2a0) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            *(int64_t*)((char*)(arg0) + 0x2a8) = x20;
            x23 = (int64_t)(call_222_1);
            loc_ddfc54:
            memcpy@plt(x23, x22, x20);
            loc_ddfc64:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x2c8) = 0;
        *(__int128*)((arg0 + 696)) = 0.0;
        local_f8 = (int64_t)((arg0 + 696));
        x23 = (int64_t)((arg0 + 696));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x2b8))) & 1) == 0) {
            *(int64_t*)((char*)(local_f8) + 0x10) = *(int64_t*)((char*)((arg1 + 696)) + 0x10);
            *(__int128*)(local_f8) = *(__int128*)((arg1 + 696));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x2c0));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_de05b4;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x2c8));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x20 != 0) goto loc_ddfcf4;
                goto loc_ddfd04;
            }
            auto call_231_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x2c8) = call_231_1;
            *(int64_t*)((char*)(arg0) + 0x2b8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            *(int64_t*)((char*)(arg0) + 0x2c0) = x20;
            x23 = (int64_t)(call_231_1);
            loc_ddfcf4:
            memcpy@plt(x23, x22, x20);
            loc_ddfd04:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x2e0) = 0;
        *(__int128*)((char*)(arg0) + 0x2d0) = 0.0;
        x25 = (int64_t)((arg0 + 720));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x2d0))) & 1) == 0) {
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)((arg1 + 720)) + 0x10);
            *(__int128*)(x25) = *(__int128*)((arg1 + 720));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x2d8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_de05bc;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x2e0));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((x25 + 0x1));
                if (x20 != 0) goto loc_ddfd88;
                goto loc_ddfd98;
            }
            auto call_240_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x2e0) = call_240_1;
            *(int64_t*)((char*)(arg0) + 0x2d0) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            *(int64_t*)((char*)(arg0) + 0x2d8) = x20;
            x23 = (int64_t)(call_240_1);
            loc_ddfd88:
            memcpy@plt(x23, x22, x20);
            loc_ddfd98:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x2f8) = 0;
        *(__int128*)((arg0 + 744)) = 0.0;
        x27 = (int64_t)((arg0 + 744));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x2e8))) & 1) == 0) {
            *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)((arg1 + 744)) + 0x10);
            *(__int128*)(x27) = *(__int128*)((arg1 + 744));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x2f0));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_de05c4;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x2f8));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x27) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((x27 + 0x1));
                if (x20 != 0) goto loc_ddfe20;
                goto loc_ddfe30;
            }
            auto call_249_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x2f8) = call_249_1;
            *(int64_t*)((char*)(arg0) + 0x2e8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            *(int64_t*)((char*)(arg0) + 0x2f0) = x20;
            x23 = (int64_t)(call_249_1);
            loc_ddfe20:
            memcpy@plt(x23, x22, x20);
            loc_ddfe30:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x310) = 0;
        *(__int128*)((char*)(arg0) + 0x300) = 0.0;
        x23 = (int64_t)((arg0 + 768));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x300))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)((arg1 + 768)) + 0x10);
            *(__int128*)(x23) = *(__int128*)((arg1 + 768));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x308));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_de05cc;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x310));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x20 != 0) goto loc_ddfeb4;
                goto loc_ddfec4;
            }
            auto call_258_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x310) = call_258_1;
            *(int64_t*)((char*)(arg0) + 0x300) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            *(int64_t*)((char*)(arg0) + 0x308) = x20;
            x23 = (int64_t)(call_258_1);
            loc_ddfeb4:
            memcpy@plt(x23, x22, x20);
            loc_ddfec4:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x328) = 0;
        *(__int128*)((arg0 + 792)) = 0.0;
        x23 = (int64_t)((arg0 + 792));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x318))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)((arg1 + 792)) + 0x10);
            *(__int128*)(x23) = *(__int128*)((arg1 + 792));
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x320));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_de05d4;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x328));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x22 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x22 != 0) goto loc_ddff48;
                goto loc_ddff58;
            }
            auto call_267_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x328) = call_267_1;
            *(int64_t*)((char*)(arg0) + 0x318) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            *(int64_t*)((char*)(arg0) + 0x320) = x22;
            x23 = (int64_t)(call_267_1);
            loc_ddff48:
            memcpy@plt(x23, x20, x22);
            loc_ddff58:
            *(uint8_t*)((char*)(x23) + x22) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x340) = 0;
        *(__int128*)((char*)(arg0) + 0x330) = 0.0;
        x24 = (int64_t)((arg0 + 816));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x330))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)((arg1 + 816)) + 0x10);
            *(__int128*)(x24) = *(__int128*)((arg1 + 816));
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x338));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_de05dc;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x340));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x22 << 1)));
                x23 = (int64_t)((x24 + 0x1));
                if (x22 != 0) goto loc_ddffe4;
                goto loc_ddfff4;
            }
            auto call_276_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x340) = call_276_1;
            *(int64_t*)((char*)(arg0) + 0x330) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            *(int64_t*)((char*)(arg0) + 0x338) = x22;
            x23 = (int64_t)(call_276_1);
            loc_ddffe4:
            memcpy@plt(x23, x20, x22);
            loc_ddfff4:
            *(uint8_t*)((char*)(x23) + x22) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x358) = 0;
        *(__int128*)((arg0 + 840)) = 0.0;
        x25 = (int64_t)((arg0 + 840));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x348))) & 1) == 0) {
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)((arg1 + 840)) + 0x10);
            *(__int128*)(x25) = *(__int128*)((arg1 + 840));
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x350));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_de05e4;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x358));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((x22 << 1)));
                x23 = (int64_t)((x25 + 0x1));
                if (x22 != 0) goto loc_de0080;
                goto loc_de0090;
            }
            local_f0 = (int64_t)(x24);
            auto call_285_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x358) = call_285_1;
            *(int64_t*)((char*)(arg0) + 0x348) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            *(int64_t*)((char*)(arg0) + 0x350) = x22;
            x23 = (int64_t)(call_285_1);
            x24 = (int64_t)(local_f0);
            loc_de0080:
            memcpy@plt(x23, x20, x22);
            loc_de0090:
            *(uint8_t*)((char*)(x23) + x22) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x370) = 0;
        *(__int128*)((char*)(arg0) + 0x360) = 0.0;
        x27 = (int64_t)((arg0 + 864));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x360))) & 1) == 0) {
            *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)((arg1 + 864)) + 0x10);
            *(__int128*)(x27) = *(__int128*)((arg1 + 864));
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x368));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_de05f0;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x370));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x27) = ((int32_t)((x22 << 1)));
                x23 = (int64_t)((x27 + 0x1));
                if (x22 != 0) goto loc_de0120;
                goto loc_de0130;
            }
            local_f0 = (int64_t)(x24);
            auto call_294_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x370) = call_294_1;
            *(int64_t*)((char*)(arg0) + 0x360) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            *(int64_t*)((char*)(arg0) + 0x368) = x22;
            x23 = (int64_t)(call_294_1);
            x24 = (int64_t)(local_f0);
            loc_de0120:
            memcpy@plt(x23, x20, x22);
            loc_de0130:
            *(uint8_t*)((char*)(x23) + x22) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x388) = 0;
        *(__int128*)((arg0 + 888)) = 0.0;
        x23 = (int64_t)((arg0 + 888));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x378))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)((arg1 + 888)) + 0x10);
            *(__int128*)(x23) = *(__int128*)((arg1 + 888));
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x380));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_de05fc;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x388));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x22 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x22 != 0) goto loc_de01b4;
                goto loc_de01c4;
            }
            auto call_303_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x388) = call_303_1;
            *(int64_t*)((char*)(arg0) + 0x378) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            *(int64_t*)((char*)(arg0) + 0x380) = x22;
            x23 = (int64_t)(call_303_1);
            loc_de01b4:
            memcpy@plt(x23, x20, x22);
            loc_de01c4:
            *(uint8_t*)((char*)(x23) + x22) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x3a0) = 0;
        *(__int128*)((char*)(arg0) + 0x390) = 0.0;
        x23 = (int64_t)((arg0 + 912));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x390))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)((arg1 + 912)) + 0x10);
            *(__int128*)(x23) = *(__int128*)((arg1 + 912));
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x398));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_de0604;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x3a0));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x22 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x22 != 0) goto loc_de0248;
                goto loc_de0258;
            }
            auto call_312_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x3a0) = call_312_1;
            *(int64_t*)((char*)(arg0) + 0x390) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            *(int64_t*)((char*)(arg0) + 0x398) = x22;
            x23 = (int64_t)(call_312_1);
            loc_de0248:
            memcpy@plt(x23, x20, x22);
            loc_de0258:
            *(uint8_t*)((char*)(x23) + x22) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x3b8) = 0;
        *(__int128*)((arg0 + 936)) = 0.0;
        x23 = (int64_t)((arg0 + 936));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x3a8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)((arg1 + 936)) + 0x10);
            *(__int128*)(x23) = *(__int128*)((arg1 + 936));
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x3b0));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_de060c;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x3b8));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x22 << 1)));
                x26 = (int64_t)((x23 + 0x1));
                if (x22 != 0) goto loc_de02dc;
                goto loc_de02ec;
            }
            auto call_321_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x3b8) = call_321_1;
            *(int64_t*)((char*)(arg0) + 0x3a8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            *(int64_t*)((char*)(arg0) + 0x3b0) = x22;
            x26 = (int64_t)(call_321_1);
            loc_de02dc:
            memcpy@plt(x26, x20, x22);
            loc_de02ec:
            *(uint8_t*)((char*)(x26) + x22) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x3d0) = 0;
        *(__int128*)((char*)(arg0) + 0x3c0) = 0.0;
        x26 = (int64_t)((arg0 + 960));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x3c0))) & 1) == 0) {
            *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)((arg1 + 960)) + 0x10);
            *(__int128*)(x26) = *(__int128*)((arg1 + 960));
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x3c8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_de0614;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x3d0));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x26) = ((int32_t)((x22 << 1)));
                x27 = (int64_t)((x26 + 0x1));
                if (x22 != 0) goto loc_de0370;
                goto loc_de0380;
            }
            auto call_330_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x3d0) = call_330_1;
            *(int64_t*)((char*)(arg0) + 0x3c0) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            *(int64_t*)((char*)(arg0) + 0x3c8) = x22;
            x27 = (int64_t)(call_330_1);
            loc_de0370:
            memcpy@plt(x27, x20, x22);
            loc_de0380:
            *(uint8_t*)((char*)(x27) + x22) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x3e8) = 0;
        *(__int128*)((arg0 + 984)) = 0.0;
        x22 = (int64_t)((arg0 + 984));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x3d8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((arg1 + 984)) + 0x10);
            *(__int128*)(x22) = *(__int128*)((arg1 + 984));
        } else {
            x28 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x3e0));
            if ((uint64_t)(x28) >= (uint64_t)(-16)) goto loc_de061c;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x3e8));
            if ((uint64_t)(x28) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x28 << 1)));
                x27 = (int64_t)((x22 + 0x1));
                if (x28 != 0) goto loc_de0404;
                goto loc_de0414;
            }
            auto call_339_1 = operator_new@plt(((x28 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x3e8) = call_339_1;
            *(int64_t*)((char*)(arg0) + 0x3d8) = (((x28 + 16) & 0xfffffffffffffff0) | 1);
            *(int64_t*)((char*)(arg0) + 0x3e0) = x28;
            x27 = (int64_t)(call_339_1);
            loc_de0404:
            memcpy@plt(x27, x20, x28);
            loc_de0414:
            *(uint8_t*)((char*)(x27) + x28) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x400) = 0;
        *(__int128*)((char*)(arg0) + 0x3f0) = 0.0;
        x28 = (int64_t)((arg0 + 1008));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x3f0))) & 1) == 0) {
            *(int64_t*)((char*)(x28) + 0x10) = *(int64_t*)((char*)((arg1 + 1008)) + 0x10);
            *(__int128*)(x28) = *(__int128*)((arg1 + 1008));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x3f8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_de0624;
            x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x400));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x28) = ((int32_t)((x20 << 1)));
                x25 = (int64_t)((x28 + 0x1));
                if (x20 != 0) goto loc_de04a0;
                goto loc_de04b0;
            }
            local_f0 = (int64_t)(x24);
            auto call_348_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x400) = call_348_1;
            *(int64_t*)((char*)(arg0) + 0x3f0) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            *(int64_t*)((char*)(arg0) + 0x3f8) = x20;
            x25 = (int64_t)(call_348_1);
            loc_de04a0:
            memcpy@plt(x25, x27, x20);
            loc_de04b0:
            *(uint8_t*)((char*)(x25) + x20) = 0;
        }
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 1032));
        auto call_351_2 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 1032), (arg1 + 1032));
        return call_351_2;
        loc_de04ec:
        throw_length_error_0x5ac64c(arg0);
        loc_de04f4:
        throw_length_error_0x5ac64c(x28);
        loc_de04fc:
        throw_length_error_0x5ac64c(x26);
        loc_de0504:
        throw_length_error_0x5ac64c(x25);
        loc_de050c:
        throw_length_error_0x5ac64c(x27);
        loc_de0514:
        throw_length_error_0x5ac64c(x25);
        loc_de051c:
        throw_length_error_0x5ac64c(x27);
        loc_de0524:
        throw_length_error_0x5ac64c(x23);
        loc_de052c:
        throw_length_error_0x5ac64c(x25);
        loc_de0534:
        throw_length_error_0x5ac64c(x27);
        loc_de053c:
        throw_length_error_0x5ac64c(x23);
        loc_de0544:
        throw_length_error_0x5ac64c(x25);
        loc_de054c:
        throw_length_error_0x5ac64c(x27);
        loc_de0554:
        throw_length_error_0x5ac64c(x23);
        loc_de055c:
        throw_length_error_0x5ac64c(x25);
        loc_de0564:
        throw_length_error_0x5ac64c(x27);
        loc_de056c:
        throw_length_error_0x5ac64c(x23);
        loc_de0574:
        throw_length_error_0x5ac64c(x25);
        loc_de057c:
        throw_length_error_0x5ac64c(x27);
        loc_de0584:
        throw_length_error_0x5ac64c(x23);
        loc_de058c:
        throw_length_error_0x5ac64c(x25);
        loc_de0594:
        throw_length_error_0x5ac64c(x27);
        loc_de059c:
        throw_length_error_0x5ac64c(x23);
        loc_de05a4:
        throw_length_error_0x5ac64c(x25);
        loc_de05ac:
        throw_length_error_0x5ac64c(x27);
        loc_de05b4:
        throw_length_error_0x5ac64c(x23);
        loc_de05bc:
        throw_length_error_0x5ac64c(x25);
        loc_de05c4:
        throw_length_error_0x5ac64c(x27);
        loc_de05cc:
        throw_length_error_0x5ac64c(x23);
        loc_de05d4:
        throw_length_error_0x5ac64c(x23);
        loc_de05dc:
        throw_length_error_0x5ac64c(x24);
        loc_de05e4:
        local_f0 = (int64_t)(x24);
        throw_length_error_0x5ac64c(x25);
        loc_de05f0:
        local_f0 = (int64_t)(x24);
        throw_length_error_0x5ac64c(x27);
        loc_de05fc:
        throw_length_error_0x5ac64c(x23);
        loc_de0604:
        throw_length_error_0x5ac64c(x23);
        loc_de060c:
        throw_length_error_0x5ac64c(x23);
        loc_de0614:
        throw_length_error_0x5ac64c(x26);
        loc_de061c:
        throw_length_error_0x5ac64c(x22);
        loc_de0624:
        local_f0 = (int64_t)(x24);
        throw_length_error_0x5ac64c(x28);
        // 0xdded84..0xde0ba4: 1928 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 37 stack-frame save/restore/adjust; 535 basic blocks (46 unwind)
    }

    // helper @ 0xde0ba4 (256 bytes, 64 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_de0ba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0x8f9c18f9c18f9c19));
            if ((uint64_t)(x21) >= (uint64_t)(0xc7ce0c7ce0c7cf)) goto loc_de0c50;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 328));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_dde3d0(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 328);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 328));
                    x21 = (int64_t)((x21 + 328));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_de0c50:
        throw_length_error_0x5ac8b8(arg0);
        // 0xde0ba4..0xde0ca4: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x2437728) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI22HolidayEventPropertiesEE
    //   [1] 0xddd044  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI22HolidayEventPropertiesEE; deleting destructor (calls operator delete)
    //   [2] 0xddd048  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI22HolidayEventPropertiesEE; deleting destructor (calls operator delete)
    //   [3] 0xddd2d0  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI22HolidayEventPropertiesEE
};
