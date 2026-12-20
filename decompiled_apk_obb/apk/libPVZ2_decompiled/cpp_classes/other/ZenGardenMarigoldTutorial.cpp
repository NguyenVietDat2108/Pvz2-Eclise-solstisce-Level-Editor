// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZenGardenMarigoldTutorial | VTable: 0x24a3340 (10 virtual slots) | type_info 0x24a33f0
// C++ name: ZenGardenMarigoldTutorial
// Inheritance (RTTI primary bases): ZenGardenMarigoldTutorial -> TutorialWithArrows -> ZenGardenTutorial -> Tutorial -> Sexy::RtObject
// Output group: other
// Secondary vtable 0x24a33a0 (offset_to_top -8, 9 slots): 0x11a6210, 0x11a623c, 0x76a474, 0x76a478, 0x10c7a78, 0x76a3e0, 0x76a608, 0x76a454, 0x76a464
#pragma once
#include "../../arm64_intrinsics.h"

class ZenGardenMarigoldTutorial : public TutorialWithArrows {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int32_t i32_40; // +0x40

    // vtable[0] @ 0x11a5e54 (104 bytes, 26 instructions)
    // strings: ["ZenGardenMarigoldTutorial"]
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258cf98));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258cf98) = call_1_1;
            auto call_1_2 = sub_116eb78();
            call_1_1->vfunc_8("ZenGardenMarigoldTutorial", call_1_2, g_data_0x11a5ebc);
            sub_11a5f1c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258cf98));
        }
        return x0;
        // 0x11a5e54..0x11a5ebc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11a5ffc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11a5ffc..0x11a6004: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x11a620c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return TutorialWithArrows_vfunc_2_0x116ef94(this);
        // 0x11a620c..0x11a6210: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11a6218 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        TutorialWithArrows_vfunc_2_0x116ef94(this);
        return operator_delete@plt(this);
        // 0x11a6218..0x11a623c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x11a6264 (284 bytes, 71 instructions)
    // strings: ["SproutTutorialInLevel"]
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_8bf6fc();
        auto call_0_2 = sub_13ab90c();
        x19 = (int64_t)(call_0_1);
        if (((call_0_2) & 1) != 0) {
            x21 = 0;
        } else {
            auto call_2_1 = sub_75c2b8();
            std::string sso_0 = "SproutTutorialInLevel";
            auto call_2_2 = sub_75c7c0(call_2_1, sp);
            if (((call_2_2) & 1) != 0) {
                x19 = 0;
                if (((local_0) & 1) != 0) goto loc_11a6310;
                goto loc_11a6324;
            }
            x21 = 1;
        }
        auto call_6_1 = sub_1245588(x19);
        if (((int32_t)(call_6_1)) >= 1) {
            auto call_7_1 = sub_13ab944();
            x19 = (int64_t)((((int32_t)(call_7_1)) ^ 1));
            if ((((int32_t)x21) & 1) == 0) goto loc_11a6324;
            loc_11a6308: // loop header
            if (((local_0) & 1) == 0) goto loc_11a6324;
            loc_11a6310:
            operator_delete@plt(local_10);
            goto loc_11a6324;
        }
        x19 = 0;
        if (((int32_t)x21) != 0) goto loc_11a6308;
        loc_11a6324:
        return (((int32_t)x19) & 1);
        // 0x11a6264..0x11a6380: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // vtable[8] @ 0x11a6380 (1380 bytes, 345 instructions)
    // strings: ["Lk^","Lk^","ZEN_GARDEN_MARIGOLD_TUTORIAL_WELCOME","[ZEN_GARDEN_MARIGOLD_TUTORIAL_PLACE_SPROUT_ADVICE]","[ZEN_GARDEN_MARIGOLD_TUTORIAL_WATER_PLANT_FOR_COINS_2]","ZEN_GARDEN_MARIGOLD_TUTORIAL_SPEED_UP"]
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(24);
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = &vtable_TutorialDisableInputAction;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        sub_10c7b60(this, call_0_1);
        x23 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        if (x23 == 0) {
            operator_new@plt(88);
            sub_119fd68();
            x23 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        }
        auto call_2_1 = sub_8bf6fc();
        auto call_2_2 = sub_124050c();
        auto call_2_3 = sub_1245588(call_2_1);
        local_20 = 0;
        local_30 = 0;
        local_20 = 16;
        auto call_2_4 = sub_1182b6c();
        x20 = (int64_t)(((int32_t)(call_2_2)));
        x21 = (int64_t)(((((int32_t)(call_2_3)) > 2) ? ((int32_t)(call_2_3)) : 2));
        x22 = (int64_t)(call_2_1);
        x24 = (int64_t)(call_2_4);
        x25 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x25 == 0) {
            auto call_3_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((call_3_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x26) + 0x18) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
            *(int64_t*)(call_3_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
            *(int32_t*)((char*)(call_3_1) + 0x3c) = -1;
            x25 = (int64_t)(call_3_1);
        }
        auto call_4_1 = sub_5badac((x25 + 8), &local_20);
        x26 = (int64_t)(call_4_1);
        if ((x25 + 16) != x26) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x26 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
        }
        auto call_7_1 = sub_1182bfc(x24, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_7_3 = sub_11a0a60(x23, ((int32_t)(((int32_t)(call_7_1)))));
        this->i32_40 = ((int32_t)(((((int32_t)(((int32_t)(call_7_3)))) != -1) ? ((int32_t)(((int32_t)(call_7_3)))) : 0)));
        x8 = (int64_t)(((int32_t)(call_7_3)));
        if (((int32_t)(x8)) != -1) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
            if (x0 == 0) {
                auto call_9_1 = operator_new@plt(88);
                sub_119fd68(call_9_1);
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
                x8 = (int64_t)(this->i32_40);
            }
            auto call_10_1 = sub_11a0a2c(x0, ((int32_t)x8));
            x23 = (int64_t)(*(int32_t*)((char*)(call_10_1) + 0x14));
            if (((int32_t)(x23)) != 8) {
                if (((int32_t)x23) >= 1) {
                    auto call_12_1 = operator_new@plt(32);
                    sub_7a384c(call_12_1, (((int32_t)x21) - 1));
                    sub_10c7b60(this, call_12_1);
                    if (((int32_t)x23) <= 2) goto loc_11a66c4;
                    if (((int32_t)x23) <= 4) goto loc_11a6738;
                    if (((int32_t)x23) <= 6) goto loc_11a67a4;
                    goto loc_11a67ac;
                }
            }
        }
        sub_1242314(x22, &local_20, 2, 1);
        auto call_16_2 = operator_new@plt(24);
        *(int64_t*)((char*)(call_16_2) + 0x10) = 0;
        *(int64_t*)(call_16_2) = &vtable_TutorialResetZenGardenAction;
        *(int64_t*)((char*)(call_16_2) + 0x8) = 0;
        sub_10c7b60(this, call_16_2);
        auto call_16_4 = operator_new@plt(32);
        sub_7a384c(call_16_4, ((int32_t)x21));
        sub_10c7b60(this, call_16_4);
        sub_116f4fc(this);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_16_8 = operator_new@plt(48);
        local_10 = (int64_t)(call_16_8);
        *(int32_t*)((char*)(call_16_8) + 0x20) = ((int32_t)(0x454d4f43 /* 3284.9539f */));
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_16_8) = *(__int128*)("ZEN_GARDEN_MARIGOLD_TUTORIAL_WELCOME");
        *(__int128*)((char*)(call_16_8) + 0x10) = *(__int128*)((char*)("ZEN_GARDEN_MARIGOLD_TUTORIAL_WELCOME") + 0x10);
        *(uint8_t*)((char*)(call_16_8) + 0x24) = 0;
        sub_116f574(this, sp, 0x2593210);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_18_1 = operator_new@plt(64);
        local_10 = (int64_t)(call_18_1);
        *(uint16_t*)((char*)(call_18_1) + 0x30) = 23877;
        *(__int128*)(&local_0) = *(__int128*)(&"A") /* rodata 0x1b90200: i32x4={65, 0, 50, 0} */;
        *(__int128*)((char*)(call_18_1) + 0x10) = *(__int128*)((char*)("[ZEN_GARDEN_MARIGOLD_TUTORIAL_PLACE_SPROUT_ADVICE]") + 0x10);
        *(__int128*)((char*)(call_18_1) + 0x20) = *(__int128*)((char*)("[ZEN_GARDEN_MARIGOLD_TUTORIAL_PLACE_SPROUT_ADVICE]") + 0x20);
        *(__int128*)(call_18_1) = *(__int128*)("[ZEN_GARDEN_MARIGOLD_TUTORIAL_PLACE_SPROUT_ADVICE]");
        *(uint8_t*)((char*)(call_18_1) + 0x32) = 0;
        sub_116f5f4(this, &local_20, sp, ((int32_t)x21));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        loc_11a66c4:
        auto call_20_1 = sub_11a68e4();
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_20_2 = operator_new@plt(64);
        local_10 = (int64_t)(call_20_2);
        *(__int128*)(&local_0) = *(__int128*)(&"A") /* rodata 0x1b91180: i32x4={65, 0, 54, 0} */;
        *(int64_t*)((char*)(call_20_2) + 0x2e) = *(int64_t*)((char*)("[ZEN_GARDEN_MARIGOLD_TUTORIAL_WATER_PLANT_FOR_COINS_2]") + 0x2e);
        *(__int128*)((char*)(call_20_2) + 0x10) = *(__int128*)((char*)("[ZEN_GARDEN_MARIGOLD_TUTORIAL_WATER_PLANT_FOR_COINS_2]") + 0x10);
        *(__int128*)((char*)(call_20_2) + 0x20) = *(__int128*)((char*)("[ZEN_GARDEN_MARIGOLD_TUTORIAL_WATER_PLANT_FOR_COINS_2]") + 0x20);
        *(__int128*)(call_20_2) = *(__int128*)("[ZEN_GARDEN_MARIGOLD_TUTORIAL_WATER_PLANT_FOR_COINS_2]");
        *(uint8_t*)((char*)(call_20_2) + 0x36) = 0;
        sub_116f76c(this, 11, ((int32_t)(((int32_t)(call_20_1)))), sp, 1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        loc_11a6738:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_22_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_22_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_22_1) + 0x1d) = *(int64_t*)((char*)("ZEN_GARDEN_MARIGOLD_TUTORIAL_SPEED_UP") + 0x1d);
        *(__int128*)(call_22_1) = *(__int128*)("ZEN_GARDEN_MARIGOLD_TUTORIAL_SPEED_UP");
        *(__int128*)((char*)(call_22_1) + 0x10) = *(__int128*)((char*)("ZEN_GARDEN_MARIGOLD_TUTORIAL_SPEED_UP") + 0x10);
        *(uint8_t*)((char*)(call_22_1) + 0x25) = 0;
        sub_116f8dc(this, &local_20, 4, ((int32_t)x20), sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_116fac8(this);
        loc_11a67a4:
        sub_11a6b94(this);
        loc_11a67ac:
        auto call_26_1 = operator_new@plt(32);
        sub_5f6250(call_26_1, (((int32_t)x21) - 1));
        sub_10c7b60(this, call_26_1);
        auto call_26_4 = sub_116fc48(this, ((int32_t)x20), 0x2593230);
        x0 = (int64_t)(call_26_4);
        if (((local_20) & 1) != 0) {
            auto call_27_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_27_1);
        }
        return x0;
        // 0x11a6380..0x11a68e4: 345 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 57 basic blocks (14 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5b7c9c (284 bytes, 71 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b7c9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)(arg0) = &vtable_LevelOfTheDay_RewardItemType;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((arg0 + 0x40)) = 0;
        *(int64_t*)((arg0 + 0x60)) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        sub_5afa28((arg0 + 0x28), g_data_0x1c7dc30, 0);
        sub_5afa28((arg0 + 0x40), g_data_0x1c7dc30, 0);
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        auto call_0_4 = sub_5afa28((arg0 + 0x60), g_data_0x1c7dc30, 0);
        return call_0_4;
        // 0x5b7c9c..0x5b7db8: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x5b8044 (224 bytes, 56 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b8044(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            sub_5afa28((arg0 + 8), v1_1, v1_2);
            *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
            auto v1_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x28))) & 1) == 0) ? (arg1 + 41) : *(int64_t*)((char*)(arg1) + 0x38));
            auto v1_5 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x28)) >> 1) : *(int64_t*)((char*)(arg1) + 0x30));
            sub_5afa28((arg0 + 40), v1_4, v1_5);
            auto v1_7 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x40))) & 1) == 0) ? (arg1 + 65) : *(int64_t*)((char*)(arg1) + 0x50));
            auto v1_8 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x40))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x40)) >> 1) : *(int64_t*)((char*)(arg1) + 0x48));
            sub_5afa28((arg0 + 64), v1_7, v1_8);
            *(int64_t*)((char*)(arg0) + 0x58) = *(int64_t*)((char*)(arg1) + 0x58);
            auto v1_10 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60))) & 1) == 0) ? (arg1 + 97) : *(int64_t*)((char*)(arg1) + 0x70));
            auto v1_11 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x60)) >> 1) : *(int64_t*)((char*)(arg1) + 0x68));
            sub_5afa28((arg0 + 96), v1_10, v1_11);
        } else {
            *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
            *(int64_t*)((char*)(arg0) + 0x58) = *(int64_t*)((char*)(arg1) + 0x58);
        }
        return arg0;
        // 0x5b8044..0x5b8124: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x5c2f44 (420 bytes, 105 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c2f44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(v0_1) < (uint64_t)(x21)) {
            x20 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)((((int64_t)((x23 - *(int64_t*)(arg0))) >> 3) * x9));
            x25 = (int64_t)(((((int64_t)((x23 - *(int64_t*)(arg0))) >> 3) * x9) + arg1));
            x26 = 0xaaaaaaaaaaaaaaa;
            if ((uint64_t)(((((int64_t)((x23 - x20)) >> 3) * x9) + arg1)) > (uint64_t)(x26)) goto loc_5c30e0;
            x8 = (int64_t)((((int64_t)((x8 - x20)) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                x26 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x25)) ? x25 : (x8 << 1)));
                if (x26 == 0) goto loc_5c30d8;
            }
            auto call_4_1 = operator_new@plt(((x26 + (x26 << 1)) << 3));
            x22 = (int64_t)(call_4_1);
            loc_5c2ff4: // loop header
            auto call_5_1 = memset@plt((x22 + (x24 * 24)), 0, ((arg1 + (arg1 << 1)) << 3));
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)((x22 + (x25 * 24)));
            x21 = (int64_t)((x22 + (x24 * 24)));
            x24 = (int64_t)((x22 + (x26 * 24)));
            if (x23 != x20) {
                do {
                    *(int64_t*)((char*)(x21) - 0x8) = *(int64_t*)((char*)(x23) - 0x8);
                    *(__int128*)((char*)(x21) - 0x18) = *(__int128*)((char*)(x23) - 0x18);
                    *(int64_t*)((char*)(x23) - 0x18) = 0;
                    *(int64_t*)((char*)(x23) - 0x10) = 0;
                    *(int64_t*)((char*)(x23) - 0x8) = 0;
                    x21 = (int64_t)((x21 - 24));
                    x23 = (int64_t)((x23 - 24));
                } while (x20 != x23);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            *(int64_t*)((char*)(arg0) + 0x10) = x24;
            if (x23 != x20) {
                x19 = (int64_t)(x23);
                do {
                    x19 = (int64_t)((x19 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(x23) - 0x8));
                        x0 = (int64_t)(call_11_1);
                    }
                    x23 = (int64_t)(x19);
                } while (x20 != x23);
            }
            if (x20 == 0) {
                loc_5c30bc:
                return x0;
            }
            return operator_delete@plt(x20);
        }
        do {
            *(int64_t*)((char*)(x23) + 0x8) = 0;
            *(int64_t*)((char*)(x23) + 0x10) = 0;
            *(int64_t*)(x23) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
            x21 = (int64_t)((x21 - 1));
            x23 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
        } while (x21 != 0);
        goto loc_5c30bc;
        loc_5c30d8:
        x22 = 0;
        goto loc_5c2ff4;
        loc_5c30e0:
        throw_length_error_0x5ac8b8(arg0);
        // 0x5c2f44..0x5c30e8: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x5e6aa0 (36 bytes, 9 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5e6aa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = &vtable_TutorialSetZenGardenFreePlantingAction;
        *(uint8_t*)((char*)(arg0) + 0x18) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x5e6aa0..0x5e6ac4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5f6250 (32 bytes, 8 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5f6250(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = &vtable_TutorialSetSproutsAction;
        *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)(arg1));
        return;
        // 0x5f6250..0x5f6270: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6cd804 (68 bytes, 17 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6cd804(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_d29708(arg0);
        *(int64_t*)(arg0) = &vtable_TutorialWaitForSpotStateAction;
        *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)(((int32_t)(arg1))));
        *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(((int32_t)(arg2))));
        return call_0_1;
        // 0x6cd804..0x6cd848: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6d4868 (36 bytes, 9 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d4868(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = &vtable_TutorialShowZenGardenArrowAction;
        *(double*)((char*)(arg0) + 0x18) = simd_splat_imm(0xffffffff00000000);
        return;
        // 0x6d4868..0x6d488c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6d4a58 (12 bytes, 3 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d4a58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x18) = 1;
        *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)(arg1));
        return;
        // 0x6d4a58..0x6d4a64: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6d4a64 (12 bytes, 3 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d4a64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x18) = 2;
        *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)(arg1));
        return;
        // 0x6d4a64..0x6d4a70: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7a384c (32 bytes, 8 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a384c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = &vtable_TutorialSetFakeSproutsAction;
        *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)(arg1));
        return;
        // 0x7a384c..0x7a386c: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9d4310 (40 bytes, 10 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9d4310(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(uint8_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)(arg0) = &vtable_TutorialSpawnDoobersAction;
        *(int32_t*)((char*)(arg0) + 0x34) = ((int32_t)(arg2));
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(arg1));
        return;
        // 0x9d4310..0x9d4338: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9f221c (772 bytes, 193 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f221c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            *(int64_t*)(arg0) = (arg0 + 0x8);
            *(int64_t*)((char*)(*(int64_t*)((arg0 + 0x8))) + 0x10) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            *(int64_t*)((arg0 + 0x8)) = 0;
            auto v1_1 = ((*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8) == 0) ? *(int64_t*)(arg0) : *(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8));
            x24 = (int64_t)((arg0 + 0x8));
            x25 = (int64_t)(v1_1);
            if (x25 == 0) {
            } else {
                loc_9f2284: // loop header
                x22 = (int64_t)(x25);
                if (x21 != arg2) {
                    if (x22 != x21) {
                        auto v6_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x30) : ((x21 + 32) + 1));
                        auto v6_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x20)) >> 1) : *(int64_t*)((char*)(x21) + 0x28));
                        sub_5afa28((x22 + 32), v6_1, v6_2);
                    }
                    *(int32_t*)((char*)(x22) + 0x38) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x38)));
                    x25 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                    if (x25 != 0) {
                        x8 = (int64_t)(*(int64_t*)(x25));
                        if (x8 != x22) {
                            *(int64_t*)((char*)(x25) + 0x8) = 0;
                            if (x8 == 0) goto loc_9f2318;
                            loc_9f22e0: // loop header
                            int64_t prev_x8_10 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x25 = (int64_t)(prev_x8_10);
                            if (x25 != 0) goto loc_9f22e0;
                            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                            if (x8 != 0) goto loc_9f22e0;
                            goto loc_9f2318;
                        }
                        *(int64_t*)(x25) = 0;
                        x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                        if (x8 != 0) {
                            loc_9f2304: // loop header
                            int64_t prev_x8_14 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x25 = (int64_t)(prev_x8_14);
                            if (x25 != 0) goto loc_9f2304;
                            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                            if (x8 != 0) goto loc_9f2304;
                        }
                    }
                    loc_9f2318:
                    x26 = (int64_t)(*(int64_t*)(x24));
                    if (x26 != 0) {
                        auto v17_1 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x22) + 0x20)) >> 1) : *(int64_t*)((char*)(x22) + 0x28));
                        auto v17_2 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : ((x22 + 32) + 1));
                        x23 = (int64_t)(v17_2);
                        x27 = (int64_t)(v17_1);
                        loc_9f2344:
                        auto v19_1 = (((((int32_t)(*(uint8_t*)((x26 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x26 + 0x20))) >> 1) : *(int64_t*)((char*)((x26 + 0x20)) + 0x8));
                        x8 = (int64_t)((x26 + 0x20));
                        x9 = (int64_t)(*(uint8_t*)((x26 + 0x20)));
                        x28 = (int64_t)(v19_1);
                        if ((((uint64_t)(x28) < (uint64_t)(x27)) ? x28 : x27) != 0) {
                            auto call_20_1 = memcmp@plt(x23, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x30) : (x8 + 1)));
                            x0 = (int64_t)(call_20_1);
                            if (((int32_t)(x0)) != 0) {
                                if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_9f239c;
                                loc_9f2384: // loop header
                                x8 = (int64_t)((x26 + 0x8));
                                x9 = (int64_t)(*(int64_t*)((x26 + 0x8)));
                                if (*(int64_t*)(x8) != 0) goto loc_9f2340;
                                goto loc_9f23b4;
                            }
                        }
                        if ((uint64_t)(x27) >= (uint64_t)(x28)) goto loc_9f2384;
                        loc_9f239c:
                        x9 = (int64_t)(*(int64_t*)(x26));
                        if (x9 != 0) goto loc_9f2340;
                        x8 = (int64_t)(x26);
                        goto loc_9f23b4;
                    }
                    x8 = (int64_t)(x24);
                    x26 = (int64_t)(x24);
                    loc_9f23b4:
                    *(int64_t*)(x22) = 0;
                    *(int64_t*)((char*)(x22) + 0x8) = 0;
                    *(int64_t*)((char*)(x22) + 0x10) = x26;
                    *(int64_t*)(x8) = x22;
                    x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                    if (x9 != 0) {
                        *(int64_t*)(arg0) = x9;
                        x22 = (int64_t)(*(int64_t*)(x8));
                    }
                    auto call_30_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8), x22);
                    *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
                    x0 = (int64_t)(call_30_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                    if (x8 != 0) {
                        do {
                            int64_t prev_x8_31 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x21 = (int64_t)(prev_x8_31);
                        } while (x21 != 0);
                        goto loc_9f2430;
                    }
                    x8 = (int64_t)((x21 + 0x10));
                    x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                    if (*(int64_t*)(*(int64_t*)(x8)) == x21) goto loc_9f227c;
                    do {
                        bool cond_34 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_34 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_34) + 0x10)));
                    } while (cond_34);
                    loc_9f2430:
                    if (x25 != 0) goto loc_9f2284;
                    goto loc_9f246c;
                }
                loc_9f243c:
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x8 != 0) goto loc_9f2438;
                return sub_5ac5a0(arg0, x22);
            }
        }
        loc_9f246c: // loop header
        if (x21 != arg2) {
            auto call_42_1 = sub_9f2520(arg0, (x21 + 32));
            x0 = (int64_t)(call_42_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_43 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x21 = (int64_t)(prev_x8_43);
                } while (x21 != 0);
                goto loc_9f246c;
            }
            x8 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x21) goto loc_9f2468;
            do {
                bool cond_46 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_46 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_46) + 0x10)));
            } while (cond_46);
            goto loc_9f246c;
        }
        return x0;
        loc_9f227c: // loop header
        x21 = (int64_t)(x9);
        if (x25 == 0) goto loc_9f246c;
        goto loc_9f2284;
        loc_9f2340: // loop header
        x26 = (int64_t)(x9);
        goto loc_9f2344;
        loc_9f2438: // loop header
        x22 = (int64_t)(x8);
        goto loc_9f243c;
        loc_9f2468: // loop header
        x21 = (int64_t)(x9);
        goto loc_9f246c;
        // 0x9f221c..0x9f2520: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 52 basic blocks (1 unwind)
    }

    // helper @ 0xa4e960 (28 bytes, 7 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4e960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(&g_data_0x25779b8) = arg0;
        *(int64_t*)(arg0) = &vtable_ZenGardenRewarder;
        return;
        // 0xa4e960..0xa4e97c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa4e9b4 (196 bytes, 49 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4e9b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_14d8788(arg0);
        auto call_0_2 = sub_14d8934(call_0_1, "Z");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_3 = sub_14d8788();
        sub_14d89c4(call_0_3, ((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_5 = sub_14d8788();
        auto call_0_6 = sub_14d896c(call_0_5, ((int32_t)(((int32_t)(call_0_2)))));
        sub_a4ea78(arg0, &local_8, 0, /* sret_x8= */ sret_x8);
        auto call_0_8 = sub_14d8788();
        auto call_0_9 = sub_14d89ec(call_0_8, ((int32_t)(((int32_t)(call_0_2)))));
        x0 = (int64_t)(call_0_9);
        return x0;
        // 0xa4e9b4..0xa4ea78: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa4ea78 (888 bytes, 222 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4ea78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x22 = (int64_t)(arg1);
        if (x21 == 0) {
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
            x21 = (int64_t)(call_1_1);
        }
        local_38 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        auto call_2_1 = sub_14d8788();
        sub_14d89c4(call_2_1, ((int32_t)(*(int32_t*)(arg1))));
        auto call_2_3 = sub_14d8788();
        auto call_2_4 = sub_14d896c(call_2_3, ((int32_t)(*(int32_t*)(arg1))));
        local_40 = (int64_t)(call_2_4);
        sub_a4ef84(x21, 99, &local_38, /* sret_x8= */ &local_8);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_38);
        local_20 = 0;
        local_28 = 0;
        local_8 = 0;
        local_40 = (int64_t)(g_data_0x1c48058);
        local_18 = 0;
        sub_9bd0cc((x21 + 40), &local_8, 4, 0, &local_20);
        x8 = (int64_t)(local_8);
        if (((x8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if ((((int32_t)x20) & 1) != 0) {
            if (x20 == x8) {
            } else {
                loc_a4ec30: // loop header
                if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x20)) + 0x20))) != 21) goto loc_a4ec24;
                x22 = (int64_t)(((int64_t)((x8 - (x20 + 8))) >> 3));
                if ((x8 - (x20 + 8)) != 0) {
                    memmove@plt(x20);
                }
                local_28 = (int64_t)((x20 + (x22 << 3)));
                x8 = (int64_t)((x20 + (x22 << 3)));
                if (x20 != x8) goto loc_a4ec30;
            }
        }
        do {
            auto call_16_1 = sub_9bdedc(&local_20);
            x0 = (int64_t)(call_16_1);
            if (x0 != 0) {
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x20))) - 11));
                if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(10)) goto loc_a4ed3c;
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bc8330) + (x8 << 2)) + g_data_0x1bc8330)))))) { // jump table @ 0x1bc8330
                    case 0: goto loc_a4ec98;
                    case 1: goto loc_a4ed08;
                    case 2: goto loc_a4ecf0;
                    case 3: case 4: case 5: case 6: case 7: case 8: case 9: goto loc_a4ed3c;
                    case 10: goto loc_a4ed20;
                    default: goto loc_a4ed3c;
                }
                loc_a4ec98:
                auto call_19_1 = sub_a4f118(x0, (x21 + 64));
                sub_667fd4(sret_x8, call_19_1);
                goto loc_a4ecb8;
            }
            sub_5b7c9c(sret_x8);
            loc_a4ecb8: // loop header
            x0 = (int64_t)(local_20);
            if (x0 != 0) {
                loc_a4ecc0: // loop header
                local_28 = (int64_t)(x0);
                auto call_22_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_22_1);
            }
            loc_a4ecc8: // loop header
            return x0;
            loc_a4ec24: // loop header
            x20 = (int64_t)((x20 + 8));
        } while (x20 == x8);
        goto loc_a4ec30;
        loc_a4ecf0:
        auto call_25_1 = sub_a4f118(x0, (x21 + 112));
        sub_667fd4(sret_x8, call_25_1);
        goto loc_a4ecb8;
        loc_a4ed08:
        auto call_26_1 = sub_a4f118(x0, (x21 + 88));
        sub_667fd4(sret_x8, call_26_1);
        goto loc_a4ecb8;
        loc_a4ed20:
        sub_5b7c9c(sret_x8);
        *(int32_t*)((char*)(sret_x8) + 0x20) = 21;
        x0 = (int64_t)(local_20);
        if (x0 != 0) goto loc_a4ecc0;
        goto loc_a4ecc8;
        loc_a4ed3c:
        sub_5b7c9c(sret_x8);
        goto loc_a4ecb8;
        // 0xa4ea78..0xa4edf0: 222 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 42 basic blocks (4 unwind)
    }

    // helper @ 0xc81e40 (208 bytes, 52 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c81e40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x22 = 0;
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)(arg0) = &vtable_TutorialPlayNarrativeAction;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_c81f08;
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((arg0 + 0x1));
                if (x20 != 0) goto loc_c81ee0;
                goto loc_c81ef0;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x20;
            *(int64_t*)((char*)(arg0) + 0x28) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_c81ee0:
            auto call_7_1 = memcpy@plt(x19, x22, x20);
            x0 = (int64_t)(call_7_1);
            loc_c81ef0:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_c81f08:
        throw_length_error_0x5ac64c(arg0);
        // 0xc81e40..0xc81f10: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xc91b78 (32 bytes, 8 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c91b78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = &vtable_TutorialSetFakeGemsAction;
        *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)(arg1));
        return;
        // 0xc91b78..0xc91b98: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc938b0 (32 bytes, 8 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c938b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = &vtable_TutorialGrantUnusedFakeGemsAction;
        *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)(arg1));
        return;
        // 0xc938b0..0xc938d0: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd293f8 (172 bytes, 43 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d293f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = &vtable_TutorialEnableIncludelistingAction;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        auto call_0_1 = sub_5ac6ac((arg0 + 0x18));
        return call_0_1;
        // 0xd293f8..0xd294a4: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xd294a4 (188 bytes, 47 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d294a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0;
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = &vtable_TutorialEnableIncludelistingAction;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)((arg0 + 0x18));
        if ((x0 + 0x18) != x1) {
            auto call_1_1 = sub_644574(arg0, *(int64_t*)(x1), *(int64_t*)((char*)(x1) + 0x8));
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xd294a4..0xd29560: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xd29708 (32 bytes, 8 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d29708(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = &vtable_TutorialMessageSubscriptionAction;
        *(uint8_t*)((char*)(arg0) + 0x18) = 0;
        return;
        // 0xd29708..0xd29728: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10828ac (104 bytes, 26 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10828ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589b10));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2589b10) = call_1_1;
            auto call_1_2 = sub_10c7584();
            call_1_1->vfunc_8("ZenGardenTutorial", call_1_2, g_data_0x108297c);
            sub_10829dc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589b10));
        }
        return x0;
        // 0x10828ac..0x1082914: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10829dc (196 bytes, 49 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10829dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZenGardenTutorial";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x1082aa8, 64, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x10829dc..0x1082aa0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10c7584 (104 bytes, 26 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10c7584(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a548));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258a548) = call_1_1;
            auto call_1_2 = sub_1639f80();
            call_1_1->vfunc_8("Tutorial", call_1_2, g_data_0x10c7654);
            sub_10c76cc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a548));
        }
        return x0;
        // 0x10c7584..0x10c75ec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10c7b60 (16 bytes, 4 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10c7b60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg1) + 0x10) = arg0;
        return ((RtObject*)((arg0 + 0x8)))->vfunc_5();
        // 0x10c7b60..0x10c7b70: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10f00b0 (36 bytes, 9 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f00b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)(arg1));
        *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)(arg2));
        *(int64_t*)(arg0) = &vtable_TutorialSetNextRewardForSpotAction;
        *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(arg3));
        return;
        // 0x10f00b0..0x10f00d4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x113f89c (288 bytes, 72 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_113f89c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)(arg0) = &vtable_TutorialShowTimedAdviceAction;
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        x1 = (int64_t)(arg1);
        x20 = (int64_t)((arg0 + 0x10));
        x21 = (int64_t)(((int32_t)(arg2)));
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x1);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_113f994;
            x23 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_113f94c;
                goto loc_113f95c;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x18) = x22;
            *(int64_t*)((char*)(arg0) + 0x20) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_113f94c:
            memcpy@plt(x24, x23, x22);
            loc_113f95c:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(uint8_t*)((char*)(arg0) + 0x29) = 0;
        *(uint8_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)x21) & 1)));
        auto call_9_1 = sub_13675e4((arg0 + 48), farg0);
        return call_9_1;
        loc_113f994:
        throw_length_error_0x5ac64c(arg0);
        // 0x113f89c..0x113f9bc: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x116eb78 (104 bytes, 26 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_116eb78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258ca20));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258ca20) = call_1_1;
            auto call_1_2 = sub_10828ac();
            call_1_1->vfunc_8("TutorialWithArrows", call_1_2, g_data_0x116ec48);
            sub_116ecb0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258ca20));
        }
        return x0;
        // 0x116eb78..0x116ebe0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x116ecb0 (200 bytes, 50 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_116ecb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "TutorialWithArrows";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x116ed80, 72, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x116ecb0..0x116ed78: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x116efec (932 bytes, 233 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_116efec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(32);
        sub_6d4868();
        sub_6d4a58(call_0_1, ((int32_t)(((int32_t)(arg1)))));
        sub_10c7b60(arg0, call_0_1);
        sub_14d5764("ZEN_GARDEN_SPOT_%d", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_50);
        sub_14d5764("ZEN_GARDEN_SPOT_%d_DOOBER", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_38);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        sub_5ac6ac(&local_20, &local_50);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(call_0_1);
        if (x21 != x8) {
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            *(int64_t*)((char*)(x21) + 0x10) = 0;
            *(int64_t*)(x21) = 0;
            if (((local_38) & 1) != 0) goto loc_116f0c4;
            *(int64_t*)((char*)(x21) + 0x10) = local_48;
            *(__int128*)(x21) = *(__int128*)(&local_38);
            goto loc_116f120;
        }
        sub_5ac6ac(&local_20, &local_38);
        loc_116f12c:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_12_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_12_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_12_1) + 0xb) = *(__int128*)((char*)("UI_HARVESTABLE_BOOST_PACKET") + 0xb);
        *(__int128*)(call_12_1) = *(__int128*)("UI_HARVESTABLE_BOOST_PACKET");
        *(uint8_t*)((char*)(call_12_1) + 0x1b) = 0;
        x8 = (int64_t)(local_28);
        if ((uint64_t)(x8) < (uint64_t)(local_30)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_10;
            *(__int128*)(x8) = *(__int128*)(&local_0);
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_28 = (int64_t)((local_28 + 24));
        } else {
            sub_5b102c(&local_20, sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        auto call_16_1 = operator_new@plt(48);
        sub_d294a4(call_16_1, &local_20);
        auto call_16_3 = sub_10c7b60(arg0, call_16_1);
        auto v16_4 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x0 = (int64_t)(call_16_3);
        if (v16_4 != 0) {
            auto call_17_1 = operator_new@plt(56);
            sub_12b7448(call_17_1, arg2, 10);
            auto call_17_3 = sub_10c7b60(arg0, call_17_1);
            x0 = (int64_t)(call_17_3);
        }
        if (arg0 != 0) {
            x8 = (int64_t)(local_28);
            if (x8 != arg0) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_20);
                goto loc_116f25c;
            }
            x0 = (int64_t)(arg0);
            loc_116f25c:
            auto call_26_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_26_1);
        }
        if (((local_38) & 1) != 0) {
            auto call_28_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_28_1);
        }
        if (((local_50) & 1) != 0) {
            auto call_30_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_30_1);
        }
        return x0;
        loc_116f0c4:
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_116f10c;
                goto loc_116f11c;
            }
            auto call_8_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x21) + 0x8) = x22;
            *(int64_t*)((char*)(x21) + 0x10) = call_8_1;
            *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_8_1);
            loc_116f10c:
            memcpy@plt(x21, x23, x22);
            loc_116f11c:
            *(uint8_t*)((char*)(x21) + x22) = 0;
            loc_116f120:
            local_28 = (int64_t)((local_28 + 24));
            goto loc_116f12c;
        }
        throw_length_error_0x5ac64c(x21);
        // 0x116efec..0x116f390: 233 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 60 basic blocks (5 unwind)
    }

    // helper @ 0x116f390 (364 bytes, 91 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_116f390(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = operator_new@plt(24);
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = &vtable_TutorialDisableInputAction;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        sub_10c7b60(arg0, call_0_1);
        auto call_0_3 = operator_new@plt(24);
        sub_13675e4(0.5f);
        ((RtObject*)((arg0 + 0x8)))->vfunc_5(call_0_3);
        sub_14d5764("ZEN_GARDEN_SPOT_SPEED_UP_BUTTON_%d", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        auto call_0_7 = operator_new@plt(48);
        sub_d293f8(call_0_7, sp);
        sub_10c7b60(arg0, call_0_7);
        auto call_0_10 = operator_new@plt(32);
        sub_6d4868(call_0_10);
        sub_6d4a64(call_0_10, ((int32_t)(((int32_t)(arg1)))));
        auto call_0_13 = sub_10c7b60(arg0, call_0_10);
        x0 = (int64_t)(call_0_13);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x116f390..0x116f4fc: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (3 unwind)
    }

    // helper @ 0x116f4fc (120 bytes, 30 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_116f4fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(24);
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = &vtable_TutorialDisableInputAction;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        sub_10c7b60(arg0, call_0_1);
        auto call_0_3 = operator_new@plt(32);
        sub_5e6aa0(call_0_3, 1);
        return sub_10c7b60(arg0, call_0_3);
        // 0x116f4fc..0x116f574: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x116f574 (128 bytes, 32 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_116f574(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        sub_c81e40(call_0_1, arg1);
        sub_10c7b60(arg0, call_0_1);
        auto call_0_4 = operator_new@plt(48);
        sub_12ce6e0(call_0_4, arg2);
        return sub_10c7b60(arg0, call_0_4);
        // 0x116f574..0x116f5f4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (1 unwind)
    }

    // helper @ 0x116f5f4 (376 bytes, 94 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_116f5f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        sub_1359e64(call_0_1, arg1);
        sub_10c7b60(arg0, call_0_1);
        sub_116efec(arg0, *(int32_t*)((char*)(arg0) + 0x40), arg2);
        auto call_0_5 = operator_new@plt(40);
        sub_6cd804(call_0_5, *(int32_t*)((char*)(arg0) + 0x40), 1);
        sub_10c7b60(arg0, call_0_5);
        auto call_0_8 = operator_new@plt(24);
        *(int64_t*)((char*)(call_0_8) + 0x10) = 0;
        *(int64_t*)(call_0_8) = &vtable_TutorialRunCleanupActions;
        *(int64_t*)((char*)(call_0_8) + 0x8) = 0;
        sub_10c7b60(arg0, call_0_8);
        auto call_0_10 = operator_new@plt(24);
        *(int64_t*)((char*)(call_0_10) + 0x10) = 0;
        *(int64_t*)(call_0_10) = &vtable_TutorialDisableInputAction;
        *(int64_t*)((char*)(call_0_10) + 0x8) = 0;
        sub_10c7b60(arg0, call_0_10);
        auto call_0_12 = operator_new@plt(32);
        sub_5e6aa0(call_0_12, 0);
        sub_10c7b60(arg0, call_0_12);
        auto call_0_15 = operator_new@plt(32);
        sub_7a384c(call_0_15, (((int32_t)(((int32_t)(arg3)))) - 1));
        sub_10c7b60(arg0, call_0_15);
        auto call_0_18 = operator_new@plt(40);
        sub_6cd804(call_0_18, *(int32_t*)((char*)(arg0) + 0x40), 2);
        return sub_10c7b60(arg0, call_0_18);
        // 0x116f5f4..0x116f76c: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (4 unwind)
    }

    // helper @ 0x116f76c (368 bytes, 92 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_116f76c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(24);
        sub_13675e4(2.0f);
        ((RtObject*)((arg0 + 0x8)))->vfunc_5(call_0_1);
        auto call_0_4 = operator_new@plt(40);
        sub_10f00b0(call_0_4, *(int32_t*)((char*)(arg0) + 0x40), ((int32_t)(((int32_t)(arg1)))), ((int32_t)(((int32_t)(arg2)))));
        sub_10c7b60(arg0, call_0_4);
        sub_116efec(arg0, *(int32_t*)((char*)(arg0) + 0x40), arg3);
        auto call_0_8 = operator_new@plt(40);
        sub_6cd804(call_0_8, *(int32_t*)((char*)(arg0) + 0x40), 3);
        sub_10c7b60(arg0, call_0_8);
        auto call_0_11 = operator_new@plt(24);
        *(int64_t*)((char*)(call_0_11) + 0x10) = 0;
        *(int64_t*)(call_0_11) = &vtable_TutorialRunCleanupActions;
        *(int64_t*)((char*)(call_0_11) + 0x8) = 0;
        sub_10c7b60(arg0, call_0_11);
        auto call_0_13 = operator_new@plt(24);
        *(int64_t*)((char*)(call_0_13) + 0x10) = 0;
        *(int64_t*)(call_0_13) = &vtable_TutorialDisableInputAction;
        *(int64_t*)((char*)(call_0_13) + 0x8) = 0;
        sub_10c7b60(arg0, call_0_13);
        auto call_0_15 = operator_new@plt(40);
        sub_6cd804(call_0_15, *(int32_t*)((char*)(arg0) + 0x40), 4);
        return sub_10c7b60(arg0, call_0_15);
        // 0x116f76c..0x116f8dc: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0x116f8dc (276 bytes, 69 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_116f8dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(arg4);
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(arg1);
        if (x8 == 0) {
            operator_new@plt(88);
            sub_119fd68();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        }
        auto call_2_1 = sub_11a2528(x8, arg1, ((int32_t)x22));
        auto call_2_2 = operator_new@plt(48);
        sub_c81e40(call_2_2, arg4);
        sub_10c7b60(arg0, call_2_2);
        auto call_2_5 = operator_new@plt(64);
        sub_9d4310(call_2_5, 12, ((int32_t)(((int32_t)(call_2_1)))));
        sub_10c7b60(arg0, call_2_5);
        auto call_2_8 = operator_new@plt(32);
        sub_c91b78(call_2_8, ((int32_t)((((int32_t)(((int32_t)(call_2_1)))) + ((int32_t)x20)))));
        return sub_10c7b60(arg0, call_2_8);
        // 0x116f8dc..0x116f9f0: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (4 unwind)
    }

    // helper @ 0x116fac8 (384 bytes, 96 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto sub_116fac8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_116f390(this, this->i32_40);
        auto call_0_2 = operator_new@plt(40);
        sub_6cd804(call_0_2, this->i32_40, 5);
        sub_10c7b60(this, call_0_2);
        auto call_0_5 = operator_new@plt(24);
        *(int64_t*)((char*)(call_0_5) + 0x10) = 0;
        *(int64_t*)(call_0_5) = &vtable_TutorialRunCleanupActions;
        *(int64_t*)((char*)(call_0_5) + 0x8) = 0;
        sub_10c7b60(this, call_0_5);
        auto call_0_7 = operator_new@plt(48);
        local_0 = 0;
        local_10 = 0;
        auto call_0_8 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_8);
        *(uint8_t*)((char*)(call_0_8) + 0x1b) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_0_8) + 0xb) = *(__int128*)((char*)("UI_HARVESTABLE_BOOST_PACKET") + 0xb);
        *(__int128*)(call_0_8) = *(__int128*)("UI_HARVESTABLE_BOOST_PACKET");
        sub_d293f8(call_0_7, sp);
        sub_10c7b60(this, call_0_7);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = operator_new@plt(40);
        sub_6cd804(call_2_1, this->i32_40, 6);
        auto call_2_3 = sub_10c7b60(this, call_2_1);
        x0 = (int64_t)(call_2_3);
        return x0;
        // 0x116fac8..0x116fc48: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x116fc48 (216 bytes, 54 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_116fc48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(32);
        sub_c938b0(call_0_1, ((int32_t)(((int32_t)(arg1)))));
        sub_10c7b60(arg0, call_0_1);
        auto call_0_4 = operator_new@plt(48);
        sub_12ce6e0(call_0_4, arg2);
        sub_10c7b60(arg0, call_0_4);
        auto call_0_7 = operator_new@plt(24);
        *(int64_t*)((char*)(call_0_7) + 0x10) = 0;
        *(int64_t*)(call_0_7) = &vtable_TutorialClearFakeSproutsAction;
        *(int64_t*)((char*)(call_0_7) + 0x8) = 0;
        sub_10c7b60(arg0, call_0_7);
        auto call_0_9 = operator_new@plt(24);
        *(int64_t*)((char*)(call_0_9) + 0x10) = 0;
        *(int64_t*)(call_0_9) = &vtable_TutorialClearFakeGemsAction;
        *(int64_t*)((char*)(call_0_9) + 0x8) = 0;
        return sub_10c7b60(arg0, call_0_9);
        // 0x116fc48..0x116fd20: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (1 unwind)
    }

    // helper @ 0x11761f0 (48 bytes, 12 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11761f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5ad1ac((arg0 + 8));
        return ((arg0 + 16) != call_0_1);
        // 0x11761f0..0x1176220: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11a0104 (460 bytes, 115 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a0104(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        auto call_0_1 = sub_14d8788();
        auto call_0_2 = sub_14d8934(call_0_1, "Z");
        local_10 = (int64_t)(((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_3 = sub_14d8788();
        sub_14d89c4(call_0_3, ((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_5 = sub_14d8788();
        auto call_0_6 = sub_14d896c(call_0_5, ((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_7 = sub_14d8788();
        auto call_0_8 = sub_14d8934(call_0_7, "P");
        local_0 = (int64_t)(((int32_t)(call_0_8)));
        auto call_0_9 = sub_14d8788();
        sub_14d89c4(call_0_9, local_0);
        auto call_0_11 = sub_14d8788();
        auto call_0_12 = sub_14d896c(call_0_11, local_0);
        sub_14d913c(&local_20, &local_10, sp);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_4_4 = sub_14d8788();
        sub_14d89ec(call_4_4, local_0);
        auto call_4_6 = sub_14d8788();
        sub_14d89ec(call_4_6, local_10);
        return x19;
        // 0x11a0104..0x11a02d0: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (6 unwind)
    }

    // helper @ 0x11a0a2c (52 bytes, 13 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a0a2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x8 != 0) {
            bool cond_1 = (*(int64_t*)(x8) == *(int64_t*)((char*)(x8) + 0x8));
            x0 = (int64_t)(*(int64_t*)(x8));
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if (!cond_1) {
                do {
                    if (((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) == ((int32_t)x1)) {
                        loc_11a0a5c:
                        return x0;
                    }
                    x0 = (int64_t)((x0 + 40));
                } while (x8 != x0);
            }
        }
        x0 = 0;
        goto loc_11a0a5c;
        // 0x11a0a2c..0x11a0a60: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x11a0a60 (76 bytes, 19 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a0a60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0;
        x1 = (int64_t)(arg1);
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x9 != 0) {
            bool cond_1 = (*(int64_t*)(x9) == *(int64_t*)((char*)(x9) + 0x8));
            x8 = (int64_t)(*(int64_t*)(x9));
            x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
            if (cond_1) {
                return -1;
            }
            do {
                if (((int32_t)(*(int32_t*)(x8))) == ((int32_t)x1)) {
                    return *(int32_t*)((char*)(x8) + 0x10);
                }
                x8 = (int64_t)((x8 + 40));
            } while (x9 != x8);
            return -1;
        }
        return -1;
        // 0x11a0a60..0x11a0aac: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x11a2528 (532 bytes, 133 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a2528(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a018) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5badac((x21 + 8), arg1);
        x20 = (int64_t)(call_2_1);
        if ((x21 + 16) != x20) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_9_2 = sub_c6cd8c(x20, -1, -1, 0);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_9_4 = sub_11a0104();
        x0 = (int64_t)(call_9_4);
        x20 = (int64_t)(*(int32_t*)((char*)(call_9_2) + 0x11c));
        if ((((int32_t)(x20)) & (1ULL << 31)) != 0) {
            x20 = (int64_t)(((int32_t)(*(float*)((char*)(x0) + 0x74))));
        }
        x0 = 0;
        if (((int32_t)x19) <= 4) {
            if (((int32_t)x20) != 0) {
                auto call_13_1 = sub_11a0104();
                auto v13_2 = ((((int32_t)(*(int32_t*)((char*)(call_13_1) + 0x88))) < ((int32_t)x20)) ? ((int32_t)(*(int32_t*)((char*)(call_13_1) + 0x88))) : ((int32_t)x20));
                auto call_13_3 = logf@plt((((float)((int32_t)(((int32_t)(v13_2))))) / 3600.0f), ((float)((int32_t)(((int32_t)(v13_2))))));
                float fv13_4 = (*(float*)((char*)(call_13_1) + 0x80) * (*(float*)((char*)(call_13_1) + 0x84) + ((float)((((double)(call_13_3)) * -0.443)))));
                x8 = (int64_t)(((int32_t)roundf(((((float)((int32_t)(((int32_t)(v13_2))))) / 3600.0f) * fv13_4)))); // 0x11a26c4
                x0 = (int64_t)(((((int32_t)x8) > 1) ? ((int32_t)x8) : (0 + 1)));
            }
        }
        return x0;
        // 0x11a2528..0x11a273c: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // helper @ 0x11a5f1c (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a5f1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("ZenGardenMarigoldTutorial") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("ZenGardenMarigoldTutorial");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x11a6004, 72, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x11a5f1c..0x11a5ffc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11a68e4 (688 bytes, 172 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a68e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_f0 = 0;
        sub_5b7c9c(&local_80);
        x19 = (int64_t)(*(int64_t*)(&g_data_0x25779b8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(8);
            sub_a4e960(call_1_1);
            x19 = (int64_t)(*(int64_t*)((char*)(x21) + 0x9b8));
        }
        x21 = (int64_t)(&vtable_ObjectTypeDescriptor);
        x22 = (int64_t)(&vtable_LevelOfTheDay_RewardItemType);
        do {
            sub_a4e9b4(x19, /* sret_x8= */ &local_8);
            sub_5b8044(&local_80, &local_8);
            if (((local_68) & 1) != 0) goto loc_11a6954;
            if (((local_48) & 1) != 0) goto loc_11a6964;
            loc_11a69a4:
            if (((local_30) & 1) != 0) {
                loc_11a69ac:
                operator_delete@plt(local_40);
            }
            loc_11a69b4:
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            Sexy_RtObject_vfunc_2_0x163b344(&local_8);
        } while (((int32_t)(local_a0)) != 11);
        local_80 = (int64_t)((x22 + 16));
        x19 = (int64_t)(local_d8);
        if (((local_e0) & 1) == 0) {
            if (((local_c0) & 1) != 0) goto loc_11a6a68;
            loc_11a69f8: // loop header
            if (((local_a8) & 1) != 0) {
                loc_11a6a00: // loop header
                operator_delete@plt(local_b8);
            }
            loc_11a6a08: // loop header
            local_80 = (int64_t)((x21 + 16));
            if (((local_88) & 1) != 0) {
                operator_delete@plt(local_98);
            }
            Sexy_RtObject_vfunc_2_0x163b344(&local_80);
            return ((int32_t)x19);
        }
        operator_delete@plt(local_f0);
        if (((local_c0) & 1) == 0) goto loc_11a69f8;
        loc_11a6a68:
        operator_delete@plt(local_d0);
        if (((local_a8) & 1) != 0) goto loc_11a6a00;
        goto loc_11a6a08;
        loc_11a6954: // loop header
        operator_delete@plt(local_78);
        if (((local_48) & 1) != 0) {
            loc_11a6964: // loop header
            operator_delete@plt(local_58);
            if (((local_30) & 1) != 0) goto loc_11a69ac;
            goto loc_11a69b4;
        }
        goto loc_11a69a4;
        // 0x11a68e4..0x11a6b94: 172 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 47 basic blocks (2 unwind)
    }

    // helper @ 0x11a6b94 (528 bytes, 132 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    auto sub_11a6b94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1be1210: i32x4={49, 0, 46, 0} */;
        *(__int128*)((char*)(call_0_1) + 0x1e) = *(__int128*)((char*)("[ZEN_GARDEN_MARIGOLD_TUTORIAL_COLLECT_COINS_2]") + 0x1e);
        *(__int128*)(call_0_1) = *(__int128*)("[ZEN_GARDEN_MARIGOLD_TUTORIAL_COLLECT_COINS_2]");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("[ZEN_GARDEN_MARIGOLD_TUTORIAL_COLLECT_COINS_2]") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x2e) = 0;
        sub_116efec(this, ((int32_t)(this->i32_40)), sp);
        x19 = (int64_t)(this);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = operator_new@plt(40);
        sub_130d000(call_2_1, this->i32_40, 7);
        sub_10c7b60(this, call_2_1);
        auto call_2_4 = operator_new@plt(24);
        *(int64_t*)((char*)(call_2_4) + 0x10) = 0;
        *(int64_t*)(call_2_4) = &vtable_TutorialRunCleanupActions;
        *(int64_t*)((char*)(call_2_4) + 0x8) = 0;
        sub_10c7b60(this, call_2_4);
        auto call_2_6 = operator_new@plt(24);
        *(int64_t*)((char*)(call_2_6) + 0x10) = 0;
        *(int64_t*)(call_2_6) = &vtable_TutorialDisableInputAction;
        *(int64_t*)((char*)(call_2_6) + 0x8) = 0;
        sub_10c7b60(this, call_2_6);
        auto call_2_8 = operator_new@plt(72);
        local_0 = 0;
        local_10 = 0;
        auto call_2_9 = operator_new@plt(64);
        local_10 = (int64_t)(call_2_9);
        *(uint8_t*)((char*)(call_2_9) + 0x34) = 0;
        *(int32_t*)((char*)(call_2_9) + 0x30) = 0x5d325f45;
        *(__int128*)(&local_0) = *(__int128*)(&"A") /* rodata 0x1b91170: i32x4={65, 0, 52, 0} */;
        *(__int128*)((char*)(call_2_9) + 0x10) = *(__int128*)((char*)("[ZEN_GARDEN_MARIGOLD_TUTORIAL_PLACE_SPROUT_ADVICE_2]") + 0x10);
        *(__int128*)((char*)(call_2_9) + 0x20) = *(__int128*)((char*)("[ZEN_GARDEN_MARIGOLD_TUTORIAL_PLACE_SPROUT_ADVICE_2]") + 0x20);
        *(__int128*)(call_2_9) = *(__int128*)("[ZEN_GARDEN_MARIGOLD_TUTORIAL_PLACE_SPROUT_ADVICE_2]");
        sub_113f89c(call_2_8, sp, 1, 5.0f);
        auto vcall_2_11 = ((RtObject*)((this + 0x8)))->vfunc_5(call_2_8);
        x0 = (int64_t)(vcall_2_11);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x11a6b94..0x11a6da4: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (3 unwind)
    }

    // helper @ 0x1242314 (544 bytes, 136 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1242314(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_24 = 0;
        auto call_0_1 = sub_1182b6c(arg0);
        auto call_0_2 = sub_1182b6c();
        auto call_0_3 = sub_1175f18(call_0_2, arg1);
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x188));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x190));
        x20 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(call_0_1);
        if (x9 == x8) {
        } else {
            loc_1242380:
            if (((int32_t)(*(int32_t*)(x8))) != ((int32_t)x0)) goto loc_1242374;
        }
        do {
            if (x9 == x8) {
                auto call_5_1 = sub_11761f0(x23, arg1);
                x0 = (int64_t)(call_5_1);
                if (((x0) & 1) != 0) {
                    auto call_6_1 = sub_1175f18(x23, arg1);
                    local_24 = (int64_t)(((int32_t)(call_6_1)));
                    x0 = (int64_t)(call_6_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x190));
                    if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x198))) {
                        *(int32_t*)(x8) = ((int32_t)x0);
                        *(int64_t*)((char*)(arg0) + 0x190) = (x8 + 0x4);
                        if ((((int32_t)x22) & 1) == 0) goto loc_12423e0;
                        goto loc_124249c;
                    }
                    sub_7be730((arg0 + 392), &local_24);
                    if ((((int32_t)x22) & 1) == 0) {
                        loc_12423e0:
                        local_10 = 0;
                        local_0 = 0;
                        x22 = (int64_t)(*(int64_t*)(0x2513070));
                        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                            *(__int128*)(&local_0) = *(__int128*)(arg1);
                        } else {
                            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1242504;
                            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                            if ((uint64_t)(x23) < (uint64_t)(23)) {
                                local_0 = (int64_t)(((int32_t)((x23 << 1))));
                                x25 = (int64_t)((sp | 1));
                                if (x23 != 0) goto loc_1242460;
                                goto loc_1242470;
                            }
                            auto call_16_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                            local_0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                            x25 = (int64_t)(call_16_1);
                            loc_1242460:
                            memcpy@plt(x25, x24, x23);
                            loc_1242470:
                            *(uint8_t*)((char*)(x25) + x23) = 0;
                        }
                        sub_1242c9c(x22, g_data_0x1237e3c, sp, ((int32_t)x20));
                        if (((local_0) & 1) != 0) {
                            operator_delete@plt(local_10);
                        }
                    }
                    loc_124249c:
                    if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                        operator_new@plt(232);
                        sub_9ea554();
                    }
                    sub_9ebcec();
                    auto call_23_2 = sub_1454808(arg0, ((int32_t)x20), arg1);
                    x0 = (int64_t)(call_23_2);
                }
            }
            return x0;
            loc_1242374: // loop header
            x8 = (int64_t)((x8 + 4));
        } while (x9 == x8);
        goto loc_1242380;
        loc_1242504:
        throw_length_error_0x5ac64c(sp);
        // 0x1242314..0x1242534: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // helper @ 0x1242c9c (392 bytes, 98 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1242c9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(vcall_0_1);
        x23 = (int64_t)(arg2);
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg2);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1242dfc;
            x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_1242d54;
                goto loc_1242d64;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_6_1);
            loc_1242d54:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_1242d64:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        bool cond_9 = (*(int64_t*)(x21) == *(int64_t*)((char*)(x21) + 0x8));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        int64_t prev_x21_9 = x21;
        x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
        x22 = (int64_t)(*(int64_t*)(prev_x21_9));
        if (!cond_9) {
            do {
                auto vcall_10_1 = x22->vfunc_5(sp, (((int32_t)x20) != 0));
                x0 = (int64_t)(vcall_10_1);
                x22 = (int64_t)((x22 + 48));
            } while (x21 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_13_1 = sub_96c98c(arg0);
            x0 = (int64_t)(call_13_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        loc_1242dfc:
        throw_length_error_0x5ac64c(sp);
        // 0x1242c9c..0x1242e24: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x1245588 (8 bytes, 2 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x3c8);
        // 0x1245588..0x1245590: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12b7448 (216 bytes, 54 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12b7448(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)(arg0) = &vtable_TutorialShowAdviceAction;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x1);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_12b7518;
            x23 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_12b74ec;
                goto loc_12b74fc;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x22;
            *(int64_t*)((char*)(arg0) + 0x28) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_6_1);
            loc_12b74ec:
            auto call_7_1 = memcpy@plt(x21, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_12b74fc:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)x20);
        return x0;
        loc_12b7518:
        throw_length_error_0x5ac64c(arg0);
        // 0x12b7448..0x12b7520: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x12ce6e0 (208 bytes, 52 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12ce6e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x22 = 0;
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)(arg0) = &vtable_TutorialSetNarrationEventIDCompletedAction;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12ce7a8;
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((arg0 + 0x1));
                if (x20 != 0) goto loc_12ce780;
                goto loc_12ce790;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x20;
            *(int64_t*)((char*)(arg0) + 0x28) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_12ce780:
            auto call_7_1 = memcpy@plt(x19, x22, x20);
            x0 = (int64_t)(call_7_1);
            loc_12ce790:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_12ce7a8:
        throw_length_error_0x5ac64c(arg0);
        // 0x12ce6e0..0x12ce7b0: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x130d000 (48 bytes, 12 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130d000(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_6cd804(arg0);
        *(int64_t*)(arg0) = &vtable_TutorialWaitForZenGardenHarvestStartedAction;
        return call_0_1;
        // 0x130d000..0x130d030: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1359e64 (208 bytes, 52 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1359e64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x22 = 0;
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)(arg0) = &vtable_TutorialSetNextSproutTypeAction;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1359f2c;
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((arg0 + 0x1));
                if (x20 != 0) goto loc_1359f04;
                goto loc_1359f14;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x20;
            *(int64_t*)((char*)(arg0) + 0x28) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_1359f04:
            auto call_7_1 = memcpy@plt(x19, x22, x20);
            x0 = (int64_t)(call_7_1);
            loc_1359f14:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_1359f2c:
        throw_length_error_0x5ac64c(arg0);
        // 0x1359e64..0x1359f34: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x13675e4 (32 bytes, 8 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_13675e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_WaitAction;
        *(int64_t*)((char*)(arg0) + 0x8) = 0x7f7fffff00000000;
        *(float*)((char*)(arg0) + 0x10) = farg0;
        return;
        // 0x13675e4..0x1367604: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13ab90c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13ab90c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8bf6fc();
        return sub_1246048(call_0_1, g_data_0x25931f0);
        // 0x13ab90c..0x13ab928: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13ab944 (28 bytes, 7 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13ab944(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8bf6fc();
        return sub_1246048(call_0_1, g_data_0x2593230);
        // 0x13ab944..0x13ab960: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1454808 (328 bytes, 82 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1454808(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = sub_1453a98();
        auto v0_2 = (((int64_t)((*(int64_t*)((char*)(call_0_1) + 0x50) - *(int64_t*)((call_0_1 + 0x48)))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x50));
        x9 = (int64_t)((*(int64_t*)((char*)(call_0_1) + 0x50) - *(int64_t*)((call_0_1 + 0x48))));
        x10 = (int64_t)(v0_2);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)((call_0_1 + 0x48));
        x22 = (int64_t)(call_0_1);
        x23 = (int64_t)(*(int64_t*)((call_0_1 + 0x48)));
        if ((uint64_t)(x10) <= (uint64_t)(4)) {
            sub_5c2f44(x21, (5 - x10));
        } else {
            if (x9 != 120) {
                x24 = (int64_t)((x23 + 120));
                if (x24 != x8) {
                    x25 = (int64_t)((x8 - 120));
                    do {
                        if ((((int32_t)(*(uint8_t*)((char*)(x25) + 0x60))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x25) + 0x70));
                        }
                        x25 = (int64_t)((x25 - 24));
                    } while (x23 != x25);
                }
                *(int64_t*)((char*)(x22) + 0x50) = x24;
            }
        }
        x0 = (int64_t)(*(int64_t*)(x21));
        x8 = (int64_t)((*(int64_t*)(x21) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(24))));
        if ((x0 + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(24))) != arg2) {
            auto v10_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x8, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v10_1);
            x0 = (int64_t)(*(int64_t*)(x21));
        }
        if (x0 != arg2) {
            auto v12_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v12_1);
        }
        if ((uint64_t)(((int32_t)((((int32_t)x20) - 3)))) <= (uint64_t)(1)) {
            x0 = (int64_t)((*(int64_t*)(x21) + 24));
            if (x0 != arg2) {
                auto v15_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
                sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v15_1);
            }
        }
        return sub_1453978();
        // 0x1454808..0x1454950: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (10 slots of 0x24a3340) ---
    //   [0] 0x11a5e54  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11a5ffc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x11a620c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x11a6218  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x11a6264  own implementation (rendered above); introduced by Tutorial
    //   [8] 0x11a6380  own implementation (rendered above); introduced by Tutorial
    //   [9] 0x10c7a14  inherited, implemented by Tutorial; introduced by Tutorial
};
