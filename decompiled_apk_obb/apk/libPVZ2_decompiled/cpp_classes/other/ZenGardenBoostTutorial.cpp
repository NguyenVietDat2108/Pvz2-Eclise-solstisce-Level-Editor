// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZenGardenBoostTutorial | VTable: 0x238c990 (10 virtual slots) | type_info 0x238ca40
// C++ name: ZenGardenBoostTutorial
// Inheritance (RTTI primary bases): ZenGardenBoostTutorial -> TutorialWithArrows -> ZenGardenTutorial -> Tutorial -> Sexy::RtObject
// Output group: other
// Secondary vtable 0x238c9f0 (offset_to_top -8, 9 slots): 0x6d00bc, 0x6d00e8, 0x76a474, 0x76a478, 0x10c7a78, 0x76a3e0, 0x76a608, 0x76a454, 0x76a464
#pragma once
#include "../../arm64_intrinsics.h"

class ZenGardenBoostTutorial : public TutorialWithArrows {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int32_t i32_40; // +0x40

    // vtable[0] @ 0x6cfd20 (104 bytes, 26 instructions)
    // strings: ["ZenGardenBoostTutorial"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d810));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256d810) = call_1_1;
            auto call_1_2 = sub_116eb78();
            call_1_1->vfunc_8("ZenGardenBoostTutorial", call_1_2, g_data_0x6cfd88);
            sub_6cfde8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d810));
        }
        return x0;
        // 0x6cfd20..0x6cfd88: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6cfea8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6cfea8..0x6cfeb0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6d00b8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return TutorialWithArrows_vfunc_2_0x116ef94(this);
        // 0x6d00b8..0x6d00bc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6d00c4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        TutorialWithArrows_vfunc_2_0x116ef94(this);
        return operator_delete@plt(this);
        // 0x6d00c4..0x6d00e8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x6d0110 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x6d0110..0x6d0118: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x6d0118 (1444 bytes, 361 instructions)
    // strings: ["Lk^","sunflower","ZEN_GARDEN_INTRO_TUTORIAL_WELCOME","ZEN_GARDEN_INTRO_TUTORIAL_WELCOME","[ZEN_GARDEN_INTRO_TUTORIAL_PLACE_SPROUT_ADVICE]","[ZEN_GARDEN_INTRO_TUTORIAL_WATER_PLANT_FOR_BOOST]","ZEN_GARDEN_INTRO_TUTORIAL_SPEED_UP"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(24);
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = &vtable_TutorialDisableInputAction;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        sub_10c7b60(this, call_0_1);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        if (x22 == 0) {
            operator_new@plt(88);
            sub_119fd68();
            x22 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        }
        auto call_2_1 = sub_8bf6fc();
        auto call_2_2 = sub_1245588();
        auto call_2_3 = sub_124050c(call_2_1);
        sub_1245e5c(call_2_1, 0x2593290);
        std::string sso_20 = "sunflower";
        auto call_2_5 = sub_1182b6c();
        x20 = (int64_t)(((int32_t)(call_2_3)));
        x21 = (int64_t)(((((int32_t)(call_2_2)) > 1) ? ((int32_t)(call_2_2)) : (0 + 1)));
        x23 = (int64_t)(call_2_5);
        x24 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x24 == 0) {
            auto call_3_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((call_3_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x25) + 0x18) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
            *(int64_t*)(call_3_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
            *(int32_t*)((char*)(call_3_1) + 0x3c) = -1;
            x24 = (int64_t)(call_3_1);
        }
        auto call_4_1 = sub_5badac((x24 + 8), &sso_20);
        x25 = (int64_t)(call_4_1);
        if ((x24 + 16) != x25) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x25 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
        }
        auto call_7_1 = sub_1182bfc(x23, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_7_3 = sub_11a0a60(x22, ((int32_t)(((int32_t)(call_7_1)))));
        x8 = (int64_t)(((int32_t)(call_7_3)));
        if (((int32_t)(x8)) != -1) {
            this->i32_40 = ((int32_t)x8);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
            if (x0 == 0) {
                auto call_9_1 = operator_new@plt(88);
                sub_119fd68(call_9_1);
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
                x8 = (int64_t)(this->i32_40);
            }
            auto call_10_1 = sub_11a0a2c(x0, ((int32_t)x8));
            x23 = (int64_t)(*(int32_t*)((char*)(call_10_1) + 0x14));
            if (((int32_t)(x23)) == 8) goto loc_6d0388;
            if (((int32_t)x23) < 1) goto loc_6d0388;
            auto call_12_1 = operator_new@plt(32);
            sub_7a384c(call_12_1, (((int32_t)x21) - 1));
            sub_10c7b60(this, call_12_1);
            if (((int32_t)x23) > 2) goto loc_6d05dc;
            if ((nzcv & 4u) == 0u) goto loc_6d0474;
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            auto call_14_1 = operator_new@plt(48);
            local_10 = (int64_t)(call_14_1);
            *(uint8_t*)((char*)(call_14_1) + 0x20) = 69;
            *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
            *(__int128*)(call_14_1) = *(__int128*)("ZEN_GARDEN_INTRO_TUTORIAL_WELCOME");
            *(__int128*)((char*)(call_14_1) + 0x10) = *(__int128*)((char*)("ZEN_GARDEN_INTRO_TUTORIAL_WELCOME") + 0x10);
            *(uint8_t*)((char*)(call_14_1) + 0x21) = 0;
            sub_116f574(this, sp, 0x25932b0);
            goto loc_6d0464;
        }
        auto call_15_1 = sub_11a2b28(x22, 0);
        this->i32_40 = ((int32_t)(call_15_1));
        x0 = (int64_t)(call_15_1);
        if (((int32_t)(x0)) != -1) {
            loc_6d0388:
            auto call_16_1 = operator_new@plt(32);
            sub_7a384c(call_16_1, ((int32_t)x21));
            sub_10c7b60(this, call_16_1);
            sub_116f4fc(this);
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            auto call_16_5 = operator_new@plt(48);
            local_10 = (int64_t)(call_16_5);
            *(uint8_t*)((char*)(call_16_5) + 0x20) = 69;
            *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
            *(__int128*)(call_16_5) = *(__int128*)("ZEN_GARDEN_INTRO_TUTORIAL_WELCOME");
            *(__int128*)((char*)(call_16_5) + 0x10) = *(__int128*)((char*)("ZEN_GARDEN_INTRO_TUTORIAL_WELCOME") + 0x10);
            *(uint8_t*)((char*)(call_16_5) + 0x21) = 0;
            sub_116f574(this, sp, 0x25932b0);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            auto call_18_1 = operator_new@plt(48);
            local_10 = (int64_t)(call_18_1);
            *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b92180: i32x4={49, 0, 47, 0} */;
            *(__int128*)((char*)(call_18_1) + 0x1f) = *(__int128*)((char*)("[ZEN_GARDEN_INTRO_TUTORIAL_PLACE_SPROUT_ADVICE]") + 0x1f);
            *(__int128*)(call_18_1) = *(__int128*)("[ZEN_GARDEN_INTRO_TUTORIAL_PLACE_SPROUT_ADVICE]");
            *(__int128*)((char*)(call_18_1) + 0x10) = *(__int128*)((char*)("[ZEN_GARDEN_INTRO_TUTORIAL_PLACE_SPROUT_ADVICE]") + 0x10);
            *(uint8_t*)((char*)(call_18_1) + 0x2f) = 0;
            sub_116f5f4(this, &sso_20, sp, ((int32_t)x21));
            loc_6d0464:
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            loc_6d0474:
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            auto call_21_1 = operator_new@plt(64);
            local_10 = (int64_t)(call_21_1);
            *(uint8_t*)((char*)(call_21_1) + 0x30) = 93;
            *(__int128*)(&local_0) = *(__int128*)(&"A") /* rodata 0x1b9c6f0: i32x4={65, 0, 49, 0} */;
            *(__int128*)((char*)(call_21_1) + 0x10) = *(__int128*)((char*)("[ZEN_GARDEN_INTRO_TUTORIAL_WATER_PLANT_FOR_BOOST]") + 0x10);
            *(__int128*)((char*)(call_21_1) + 0x20) = *(__int128*)((char*)("[ZEN_GARDEN_INTRO_TUTORIAL_WATER_PLANT_FOR_BOOST]") + 0x20);
            *(__int128*)(call_21_1) = *(__int128*)("[ZEN_GARDEN_INTRO_TUTORIAL_WATER_PLANT_FOR_BOOST]");
            *(uint8_t*)((char*)(call_21_1) + 0x31) = 0;
            sub_116f76c(this, 21, 1, sp, 1);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            loc_6d04e0: // loop header
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            auto call_23_1 = operator_new@plt(48);
            local_10 = (int64_t)(call_23_1);
            *(uint16_t*)((char*)(call_23_1) + 0x20) = 20565;
            *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
            *(__int128*)(call_23_1) = *(__int128*)("ZEN_GARDEN_INTRO_TUTORIAL_SPEED_UP");
            *(__int128*)((char*)(call_23_1) + 0x10) = *(__int128*)((char*)("ZEN_GARDEN_INTRO_TUTORIAL_SPEED_UP") + 0x10);
            *(uint8_t*)((char*)(call_23_1) + 0x22) = 0;
            sub_116f8dc(this, &sso_20, 4, ((int32_t)x20), sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            sub_116f9f0(this);
            loc_6d054c: // loop header
            sub_6d06bc(this);
            sub_6d07d8(this);
            loc_6d055c: // loop header
            sub_6d0b7c(this);
            loc_6d0564: // loop header
            auto call_28_1 = operator_new@plt(32);
            sub_5f6250(call_28_1, (((int32_t)x21) - 1));
            sub_10c7b60(this, call_28_1);
            auto call_28_4 = sub_116fc48(this, ((int32_t)x20), 0x25932d0);
            x0 = (int64_t)(call_28_4);
        }
        return x0;
        loc_6d05dc:
        if (((int32_t)x23) <= 4) goto loc_6d04e0;
        if (((int32_t)x23) <= 6) goto loc_6d054c;
        if (((int32_t)x23) == 7) goto loc_6d055c;
        goto loc_6d0564;
        // 0x6d0118..0x6d06bc: 361 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 67 basic blocks (17 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0x6cfde8 (192 bytes, 48 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6cfde8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZenGardenBoostTutorial";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x6cfeb0, 72, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x6cfde8..0x6cfea8: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6d06bc (284 bytes, 71 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto sub_6d06bc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
        *(__int128*)((char*)(call_0_1) + 0x19) = *(__int128*)((char*)("[ZEN_GARDEN_INTRO_TUTORIAL_COLLECT_BOOST]") + 0x19);
        *(__int128*)(call_0_1) = *(__int128*)("[ZEN_GARDEN_INTRO_TUTORIAL_COLLECT_BOOST]");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("[ZEN_GARDEN_INTRO_TUTORIAL_COLLECT_BOOST]") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x29) = 0;
        sub_116efec(this, ((int32_t)(this->i32_40)), sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = operator_new@plt(40);
        sub_1383900(call_2_1, this->i32_40, 1);
        sub_10c7b60(this, call_2_1);
        auto call_2_4 = operator_new@plt(24);
        *(int64_t*)((char*)(call_2_4) + 0x10) = 0;
        *(int64_t*)(call_2_4) = &vtable_TutorialRunCleanupActions;
        *(int64_t*)((char*)(call_2_4) + 0x8) = 0;
        auto call_2_5 = sub_10c7b60(this, call_2_4);
        x0 = (int64_t)(call_2_5);
        return x0;
        // 0x6d06bc..0x6d07d8: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6d07d8 (932 bytes, 233 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto sub_6d07d8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0;
        local_30 = 0;
        local_38 = 0;
        local_30 = 42;
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        std::string sso_30 = "BASIC_DIALOG_BUTTON_1";
        sub_5b102c(&local_50, &sso_30);
        x19 = (int64_t)(this);
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_2_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_2_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)(&local_10) = *(__int128*)((char*)("UI_HARVESTABLE_BOOST_PACKET") + 0xb);
        *(__int128*)(&local_20) = *(__int128*)("UI_HARVESTABLE_BOOST_PACKET");
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("UI_HARVESTABLE_BOOST_PACKET") + 0xb);
        *(__int128*)(call_2_1) = *(__int128*)("UI_HARVESTABLE_BOOST_PACKET");
        *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
        x8 = (int64_t)(local_58);
        if ((uint64_t)(x8) < (uint64_t)(local_60)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_58 = (int64_t)((local_58 + 24));
        } else {
            sub_5b102c(&local_50, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        auto call_6_1 = operator_new@plt(48);
        sub_d294a4(call_6_1, &local_50);
        sub_10c7b60(this, call_6_1);
        auto call_6_4 = operator_new@plt(32);
        sub_6d4868(call_6_4);
        sub_6d4a70(call_6_4, this->i32_40);
        sub_10c7b60(this, call_6_4);
        auto call_6_8 = operator_new@plt(40);
        sub_1383900(call_6_8, this->i32_40, 0);
        sub_10c7b60(this, call_6_8);
        auto call_6_11 = operator_new@plt(24);
        *(int64_t*)((char*)(call_6_11) + 0x10) = 0;
        *(int64_t*)(call_6_11) = &vtable_TutorialRunCleanupActions;
        *(int64_t*)((char*)(call_6_11) + 0x8) = 0;
        sub_10c7b60(this, call_6_11);
        auto call_6_13 = operator_new@plt(48);
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_6_14 = operator_new@plt(32);
        local_40 = (int64_t)(call_6_14);
        *(uint8_t*)((char*)(call_6_14) + 0x1b) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        *(__int128*)((char*)(call_6_14) + 0xb) = *(__int128*)(&local_10);
        *(__int128*)(call_6_14) = *(__int128*)(&local_20);
        sub_d293f8(call_6_13, &local_30);
        sub_10c7b60(this, call_6_13);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_8_1 = operator_new@plt(40);
        sub_6cd804(call_8_1, this->i32_40, 7);
        sub_10c7b60(this, call_8_1);
        auto call_8_4 = operator_new@plt(24);
        *(int64_t*)((char*)(call_8_4) + 0x10) = 0;
        *(int64_t*)(call_8_4) = &vtable_TutorialDisableInputAction;
        *(int64_t*)((char*)(call_8_4) + 0x8) = 0;
        auto call_8_5 = sub_10c7b60(this, call_8_4);
        x0 = (int64_t)(call_8_5);
        x19 = (int64_t)(local_50);
        if (x19 != 0) {
            x8 = (int64_t)(local_58);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_50);
                goto loc_6d0a80;
            }
            x0 = (int64_t)(x19);
            loc_6d0a80:
            local_58 = (int64_t)(x19);
            auto call_16_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_16_1);
        }
        return x0;
        // 0x6d07d8..0x6d0b7c: 233 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 49 basic blocks (8 unwind)
    }

    // helper @ 0x6d0b7c (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto sub_6d0b7c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = operator_new@plt(24);
        sub_13675e4(1.0f);
        ((RtObject*)((this + 0x8)))->vfunc_5(call_0_1);
        auto call_0_4 = operator_new@plt(72);
        local_0 = 0;
        local_10 = 0;
        auto call_0_5 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_5);
        *(uint8_t*)((char*)(call_0_5) + 0x25) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_0_5) + 0x1d) = *(int64_t*)((char*)("[ZEN_GARDEN_INTRO_TUTORIAL_USE_BOOST]") + 0x1d);
        *(__int128*)(call_0_5) = *(__int128*)("[ZEN_GARDEN_INTRO_TUTORIAL_USE_BOOST]");
        *(__int128*)((char*)(call_0_5) + 0x10) = *(__int128*)((char*)("[ZEN_GARDEN_INTRO_TUTORIAL_USE_BOOST]") + 0x10);
        sub_113f89c(call_0_4, sp, 1, 5.0f);
        auto vcall_0_7 = ((RtObject*)((this + 0x8)))->vfunc_5(call_0_4);
        x0 = (int64_t)(vcall_0_7);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x6d0b7c..0x6d0cc0: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x6d4868 (36 bytes, 9 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x6d4a70 (12 bytes, 3 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d4a70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x18) = 3;
        *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)(arg1));
        return;
        // 0x6d4a70..0x6d4a7c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0xd294a4 (188 bytes, 47 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x116f9f0 (216 bytes, 54 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto sub_116f9f0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_116f390(this, this->i32_40);
        auto call_0_2 = operator_new@plt(40);
        sub_6cd804(call_0_2, this->i32_40, 5);
        sub_10c7b60(this, call_0_2);
        auto call_0_5 = operator_new@plt(24);
        *(int64_t*)((char*)(call_0_5) + 0x10) = 0;
        *(int64_t*)(call_0_5) = &vtable_TutorialRunCleanupActions;
        *(int64_t*)((char*)(call_0_5) + 0x8) = 0;
        sub_10c7b60(this, call_0_5);
        auto call_0_7 = operator_new@plt(24);
        *(int64_t*)((char*)(call_0_7) + 0x10) = 0;
        *(int64_t*)(call_0_7) = &vtable_TutorialDisableInputAction;
        *(int64_t*)((char*)(call_0_7) + 0x8) = 0;
        sub_10c7b60(this, call_0_7);
        auto call_0_9 = operator_new@plt(40);
        sub_6cd804(call_0_9, this->i32_40, 6);
        return sub_10c7b60(this, call_0_9);
        // 0x116f9f0..0x116fac8: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (1 unwind)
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

    // helper @ 0x1176220 (13572 bytes, 3393 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1176220(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0;
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)(arg0) = &vtable_NarrationEventNameMapper;
        *(int64_t*)((char*)(arg0) + 0x8) = (arg0 + 0x10);
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        local_60 = 0;
        local_68 = 0;
        local_50 = 0;
        local_58 = (int64_t)(((char*)(&local_58) + 8));
        local_40 = 0;
        local_48 = 0;
        auto call_0_1 = operator_new@plt(32, /* sret_x8= */ &local_58);
        local_50 = (int64_t)(call_0_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_1) + 0x9) = *(__int128*)((char*)("nar_pirate_worldmap_intro") + 0x9);
        *(__int128*)(call_0_1) = *(__int128*)("nar_pirate_worldmap_intro");
        *(uint8_t*)((char*)(call_0_1) + 0x19) = 0;
        auto call_0_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x20 = (int64_t)(((char*)(&local_58) + 8));
        x21 = (int64_t)(*(int64_t*)(call_0_2));
        x22 = (int64_t)(call_0_2);
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_1_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_1_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_1_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_1_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 1;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_7_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_7_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_7_1) + 0x10) = *(int64_t*)((char*)("nar_egypt_worldmap_intro") + 0x10);
        *(__int128*)(call_7_1) = *(__int128*)("nar_egypt_worldmap_intro");
        *(uint8_t*)((char*)(call_7_1) + 0x18) = 0;
        auto call_7_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_7_2));
        x22 = (int64_t)(call_7_2);
        if (x21 == 0) {
            auto call_8_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_8_1) + 0x38) = 0;
            *(int64_t*)(call_8_1) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_8_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_8_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_8_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_8_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 2;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        std::string sso_40 = "nar_almanac_intro";
        auto call_14_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_14_1));
        x22 = (int64_t)(call_14_1);
        if (x21 == 0) {
            auto call_15_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_15_1) + 0x38) = 0;
            *(int64_t*)(call_15_1) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_15_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_15_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_15_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_15_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 3;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_21_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_21_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_21_1) + 0xa) = *(__int128*)((char*)("nar_challenge_branch_intro") + 0xa);
        *(__int128*)(call_21_1) = *(__int128*)("nar_challenge_branch_intro");
        *(uint8_t*)((char*)(call_21_1) + 0x1a) = 0;
        auto call_21_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_21_2));
        x22 = (int64_t)(call_21_2);
        if (x21 == 0) {
            auto call_22_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_22_1) + 0x38) = 0;
            *(int64_t*)(call_22_1) = 0;
            *(int64_t*)((char*)(call_22_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_22_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_22_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_22_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_22_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_22_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 4;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_store_intro";
        auto call_28_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_28_1));
        x22 = (int64_t)(call_28_1);
        if (x21 == 0) {
            auto call_29_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_29_1) + 0x38) = 0;
            *(int64_t*)(call_29_1) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_29_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_29_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_29_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_29_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 5;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_35_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_35_1);
        *(__int128*)((char*)(call_35_1) + 0x9) = *(__int128*)((char*)("nar_cowboy_worldmap_intro") + 0x9);
        *(__int128*)(call_35_1) = *(__int128*)("nar_cowboy_worldmap_intro");
        *(__int128*)(&local_40) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_35_1) + 0x19) = 0;
        auto call_35_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_35_2));
        x22 = (int64_t)(call_35_2);
        if (x21 == 0) {
            auto call_36_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_36_1) + 0x38) = 0;
            *(int64_t*)(call_36_1) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_36_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_36_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_36_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_36_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 6;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_yeti_intro";
        auto call_42_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_42_1));
        x22 = (int64_t)(call_42_1);
        if (x21 == 0) {
            auto call_43_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_43_1) + 0x38) = 0;
            *(int64_t*)(call_43_1) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_43_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_43_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_43_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_43_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 7;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_stargate_intro";
        auto call_49_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_49_1));
        x22 = (int64_t)(call_49_1);
        if (x21 == 0) {
            auto call_50_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_50_1) + 0x38) = 0;
            *(int64_t*)(call_50_1) = 0;
            *(int64_t*)((char*)(call_50_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_50_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_50_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_50_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_50_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_50_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 8;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_egypt";
        auto call_56_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_56_1));
        x22 = (int64_t)(call_56_1);
        if (x21 == 0) {
            auto call_57_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_57_1) + 0x38) = 0;
            *(int64_t*)(call_57_1) = 0;
            *(int64_t*)((char*)(call_57_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_57_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_57_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_57_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_57_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_57_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 9;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_cowboy";
        auto call_63_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_63_1));
        x22 = (int64_t)(call_63_1);
        if (x21 == 0) {
            auto call_64_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_64_1) + 0x38) = 0;
            *(int64_t*)(call_64_1) = 0;
            *(int64_t*)((char*)(call_64_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_64_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_64_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_64_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_64_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_64_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 10;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_pirate";
        auto call_70_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_70_1));
        x22 = (int64_t)(call_70_1);
        if (x21 == 0) {
            auto call_71_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_71_1) + 0x38) = 0;
            *(int64_t*)(call_71_1) = 0;
            *(int64_t*)((char*)(call_71_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_71_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_71_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_71_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_71_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_71_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 11;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_egypt_star_intro";
        auto call_77_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_77_1));
        x22 = (int64_t)(call_77_1);
        if (x21 == 0) {
            auto call_78_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_78_1) + 0x38) = 0;
            *(int64_t*)(call_78_1) = 0;
            *(int64_t*)((char*)(call_78_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_78_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_78_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_78_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_78_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_78_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 12;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_powerups";
        auto call_84_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_84_1));
        x22 = (int64_t)(call_84_1);
        if (x21 == 0) {
            auto call_85_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_85_1) + 0x38) = 0;
            *(int64_t*)(call_85_1) = 0;
            *(int64_t*)((char*)(call_85_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_85_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_85_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_85_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_85_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_85_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 13;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_91_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_91_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_91_1) + 0xe) = *(__int128*)((char*)("nar_cowboy_outro_zomboss_intro") + 0xe);
        *(__int128*)(call_91_1) = *(__int128*)("nar_cowboy_outro_zomboss_intro");
        *(uint8_t*)((char*)(call_91_1) + 0x1e) = 0;
        auto call_91_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_91_2));
        x22 = (int64_t)(call_91_2);
        if (x21 == 0) {
            auto call_92_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_92_1) + 0x38) = 0;
            *(int64_t*)(call_92_1) = 0;
            *(int64_t*)((char*)(call_92_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_92_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_92_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_92_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_92_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_92_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 14;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_98_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_98_1);
        *(__int128*)((char*)(call_98_1) + 0x9) = *(__int128*)((char*)("nar_future_worldmap_intro") + 0x9);
        *(__int128*)(call_98_1) = *(__int128*)("nar_future_worldmap_intro");
        *(__int128*)(&local_40) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_98_1) + 0x19) = 0;
        auto call_98_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_98_2));
        x22 = (int64_t)(call_98_2);
        if (x21 == 0) {
            auto call_99_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_99_1) + 0x38) = 0;
            *(int64_t*)(call_99_1) = 0;
            *(int64_t*)((char*)(call_99_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_99_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_99_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_99_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_99_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_99_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 15;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_future";
        auto call_105_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_105_1));
        x22 = (int64_t)(call_105_1);
        if (x21 == 0) {
            auto call_106_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_106_1) + 0x38) = 0;
            *(int64_t*)(call_106_1) = 0;
            *(int64_t*)((char*)(call_106_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_106_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_106_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_106_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_106_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_106_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 16;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_112_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_112_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_112_1) + 0xb) = *(__int128*)((char*)("nar_universe_intro_tutorial") + 0xb);
        *(__int128*)(call_112_1) = *(__int128*)("nar_universe_intro_tutorial");
        *(uint8_t*)((char*)(call_112_1) + 0x1b) = 0;
        auto call_112_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_112_2));
        x22 = (int64_t)(call_112_2);
        if (x21 == 0) {
            auto call_113_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_113_1) + 0x38) = 0;
            *(int64_t*)(call_113_1) = 0;
            *(int64_t*)((char*)(call_113_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_113_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_113_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_113_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_113_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_113_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 17;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_lod_intro";
        auto call_119_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_119_1));
        x22 = (int64_t)(call_119_1);
        if (x21 == 0) {
            auto call_120_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_120_1) + 0x38) = 0;
            *(int64_t*)(call_120_1) = 0;
            *(int64_t*)((char*)(call_120_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_120_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_120_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_120_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_120_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_120_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 18;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_lod_map_intro";
        auto call_126_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_126_1));
        x22 = (int64_t)(call_126_1);
        if (x21 == 0) {
            auto call_127_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_127_1) + 0x38) = 0;
            *(int64_t*)(call_127_1) = 0;
            *(int64_t*)((char*)(call_127_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_127_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_127_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_127_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_127_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_127_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 19;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_133_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_133_1);
        *(int64_t*)((char*)(call_133_1) + 0x10) = *(int64_t*)((char*)("nar_lod_big_reward_intro") + 0x10);
        *(__int128*)(call_133_1) = *(__int128*)("nar_lod_big_reward_intro");
        *(__int128*)(&local_40) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_133_1) + 0x18) = 0;
        auto call_133_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_133_2));
        x22 = (int64_t)(call_133_2);
        if (x21 == 0) {
            auto call_134_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_134_1) + 0x38) = 0;
            *(int64_t*)(call_134_1) = 0;
            *(int64_t*)((char*)(call_134_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_134_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_134_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_134_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_134_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_134_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 20;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_lod_map_outro";
        auto call_140_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_140_1));
        x22 = (int64_t)(call_140_1);
        if (x21 == 0) {
            auto call_141_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_141_1) + 0x38) = 0;
            *(int64_t*)(call_141_1) = 0;
            *(int64_t*)((char*)(call_141_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_141_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_141_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_141_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_141_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_141_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 21;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_lod_reward_intro";
        auto call_147_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_147_1));
        x22 = (int64_t)(call_147_1);
        if (x21 == 0) {
            auto call_148_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_148_1) + 0x38) = 0;
            *(int64_t*)(call_148_1) = 0;
            *(int64_t*)((char*)(call_148_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_148_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_148_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_148_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_148_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_148_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 22;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_lod_reset_intro";
        auto call_154_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_154_1));
        x22 = (int64_t)(call_154_1);
        if (x21 == 0) {
            auto call_155_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_155_1) + 0x38) = 0;
            *(int64_t*)(call_155_1) = 0;
            *(int64_t*)((char*)(call_155_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_155_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_155_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_155_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_155_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_155_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 23;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_fast_forward_fue";
        auto call_161_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_161_1));
        x22 = (int64_t)(call_161_1);
        if (x21 == 0) {
            auto call_162_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_162_1) + 0x38) = 0;
            *(int64_t*)(call_162_1) = 0;
            *(int64_t*)((char*)(call_162_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_162_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_162_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_162_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_162_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_162_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 24;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_more_levels_event";
        auto call_168_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_168_1));
        x22 = (int64_t)(call_168_1);
        if (x21 == 0) {
            auto call_169_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_169_1) + 0x38) = 0;
            *(int64_t*)(call_169_1) = 0;
            *(int64_t*)((char*)(call_169_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_169_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_169_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_169_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_169_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_169_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 25;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_175_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_175_1);
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
        *(int64_t*)((char*)(call_175_1) + 0x20) = *(int64_t*)((char*)("nar_zen_garden_marigold_tutorial_started") + 0x20);
        *(__int128*)(call_175_1) = *(__int128*)("nar_zen_garden_marigold_tutorial_started");
        *(__int128*)((char*)(call_175_1) + 0x10) = *(__int128*)((char*)("nar_zen_garden_marigold_tutorial_started") + 0x10);
        *(uint8_t*)((char*)(call_175_1) + 0x28) = 0;
        auto call_175_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_175_2));
        x22 = (int64_t)(call_175_2);
        if (x21 == 0) {
            auto call_176_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_176_1) + 0x38) = 0;
            *(int64_t*)(call_176_1) = 0;
            *(int64_t*)((char*)(call_176_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_176_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_176_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_176_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_176_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_176_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 26;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_182_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_182_1);
        *(__int128*)((char*)(call_182_1) + 0xb) = *(__int128*)((char*)("nar_mower_purchase_tutorial") + 0xb);
        *(__int128*)(call_182_1) = *(__int128*)("nar_mower_purchase_tutorial");
        *(__int128*)(&local_40) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_182_1) + 0x1b) = 0;
        auto call_182_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_182_2));
        x22 = (int64_t)(call_182_2);
        if (x21 == 0) {
            auto call_183_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_183_1) + 0x38) = 0;
            *(int64_t*)(call_183_1) = 0;
            *(int64_t*)((char*)(call_183_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_183_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_183_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_183_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_183_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_183_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 27;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_sprout_tutorial";
        auto call_189_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_189_1));
        x22 = (int64_t)(call_189_1);
        if (x21 == 0) {
            auto call_190_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_190_1) + 0x38) = 0;
            *(int64_t*)(call_190_1) = 0;
            *(int64_t*)((char*)(call_190_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_190_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_190_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_190_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_190_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_190_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 28;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_196_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_196_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_196_1) + 0xd) = *(__int128*)((char*)("nar_sprout_world_map_tutorial") + 0xd);
        *(__int128*)(call_196_1) = *(__int128*)("nar_sprout_world_map_tutorial");
        *(uint8_t*)((char*)(call_196_1) + 0x1d) = 0;
        auto call_196_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_196_2));
        x22 = (int64_t)(call_196_2);
        if (x21 == 0) {
            auto call_197_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_197_1) + 0x38) = 0;
            *(int64_t*)(call_197_1) = 0;
            *(int64_t*)((char*)(call_197_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_197_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_197_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_197_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_197_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_197_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 29;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_203_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_203_1);
        *(uint8_t*)((char*)(call_203_1) + 0x20) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_203_1) = *(__int128*)("nar_zen_garden_marigold_tutorial");
        *(__int128*)((char*)(call_203_1) + 0x10) = *(__int128*)((char*)("nar_zen_garden_marigold_tutorial") + 0x10);
        auto call_203_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_203_2));
        x22 = (int64_t)(call_203_2);
        if (x21 == 0) {
            auto call_204_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_204_1) + 0x38) = 0;
            *(int64_t*)(call_204_1) = 0;
            *(int64_t*)((char*)(call_204_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_204_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_204_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_204_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_204_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_204_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 30;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_210_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_210_1);
        *(__int128*)((char*)(call_210_1) + 0xb) = *(__int128*)((char*)("nar_zen_garden_bee_tutorial") + 0xb);
        *(__int128*)(call_210_1) = *(__int128*)("nar_zen_garden_bee_tutorial");
        *(__int128*)(&local_40) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_210_1) + 0x1b) = 0;
        auto call_210_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_210_2));
        x22 = (int64_t)(call_210_2);
        if (x21 == 0) {
            auto call_211_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_211_1) + 0x38) = 0;
            *(int64_t*)(call_211_1) = 0;
            *(int64_t*)((char*)(call_211_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_211_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_211_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_211_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_211_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_211_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 31;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_217_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_217_1);
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_217_1) + 0x1e) = *(int64_t*)((char*)("nar_mower_first_level_restore_tutorial") + 0x1e);
        *(__int128*)(call_217_1) = *(__int128*)("nar_mower_first_level_restore_tutorial");
        *(__int128*)((char*)(call_217_1) + 0x10) = *(__int128*)((char*)("nar_mower_first_level_restore_tutorial") + 0x10);
        *(uint8_t*)((char*)(call_217_1) + 0x26) = 0;
        auto call_217_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_217_2));
        x22 = (int64_t)(call_217_2);
        if (x21 == 0) {
            auto call_218_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_218_1) + 0x38) = 0;
            *(int64_t*)(call_218_1) = 0;
            *(int64_t*)((char*)(call_218_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_218_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_218_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_218_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_218_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_218_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 32;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_224_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_224_1);
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
        *(int64_t*)((char*)(call_224_1) + 0x1f) = *(int64_t*)((char*)("nar_zen_garden_world_map_outro_tutorial") + 0x1f);
        *(__int128*)(call_224_1) = *(__int128*)("nar_zen_garden_world_map_outro_tutorial");
        *(__int128*)((char*)(call_224_1) + 0x10) = *(__int128*)((char*)("nar_zen_garden_world_map_outro_tutorial") + 0x10);
        *(uint8_t*)((char*)(call_224_1) + 0x27) = 0;
        auto call_224_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_224_2));
        x22 = (int64_t)(call_224_2);
        if (x21 == 0) {
            auto call_225_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_225_1) + 0x38) = 0;
            *(int64_t*)(call_225_1) = 0;
            *(int64_t*)((char*)(call_225_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_225_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_225_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_225_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_225_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_225_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 33;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_sunbomb_tutorial";
        auto call_231_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_231_1));
        x22 = (int64_t)(call_231_1);
        if (x21 == 0) {
            auto call_232_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_232_1) + 0x38) = 0;
            *(int64_t*)(call_232_1) = 0;
            *(int64_t*)((char*)(call_232_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_232_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_232_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_232_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_232_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_232_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 34;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_238_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_238_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_238_1) + 0x1d) = *(int64_t*)((char*)("nar_zen_garden_boost_tutorial_started") + 0x1d);
        *(__int128*)(call_238_1) = *(__int128*)("nar_zen_garden_boost_tutorial_started");
        *(__int128*)((char*)(call_238_1) + 0x10) = *(__int128*)((char*)("nar_zen_garden_boost_tutorial_started") + 0x10);
        *(uint8_t*)((char*)(call_238_1) + 0x25) = 0;
        auto call_238_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_238_2));
        x22 = (int64_t)(call_238_2);
        if (x21 == 0) {
            auto call_239_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_239_1) + 0x38) = 0;
            *(int64_t*)(call_239_1) = 0;
            *(int64_t*)((char*)(call_239_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_239_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_239_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_239_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_239_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_239_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 35;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_245_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_245_1);
        *(__int128*)((char*)(call_245_1) + 0xd) = *(__int128*)((char*)("nar_zen_garden_boost_tutorial") + 0xd);
        *(__int128*)(call_245_1) = *(__int128*)("nar_zen_garden_boost_tutorial");
        *(__int128*)(&local_40) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_245_1) + 0x1d) = 0;
        auto call_245_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_245_2));
        x22 = (int64_t)(call_245_2);
        if (x21 == 0) {
            auto call_246_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_246_1) + 0x38) = 0;
            *(int64_t*)(call_246_1) = 0;
            *(int64_t*)((char*)(call_246_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_246_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_246_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_246_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_246_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_246_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 36;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_252_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_252_1);
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b964e0: i32x4={49, 0, 45, 0} */;
        *(__int128*)((char*)(call_252_1) + 0x1d) = *(__int128*)((char*)("nar_zen_garden_world_map_outro_boost_tutorial") + 0x1d);
        *(__int128*)(call_252_1) = *(__int128*)("nar_zen_garden_world_map_outro_boost_tutorial");
        *(__int128*)((char*)(call_252_1) + 0x10) = *(__int128*)((char*)("nar_zen_garden_world_map_outro_boost_tutorial") + 0x10);
        *(uint8_t*)((char*)(call_252_1) + 0x2d) = 0;
        auto call_252_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_252_2));
        x22 = (int64_t)(call_252_2);
        if (x21 == 0) {
            auto call_253_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_253_1) + 0x38) = 0;
            *(int64_t*)(call_253_1) = 0;
            *(int64_t*)((char*)(call_253_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_253_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_253_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_253_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_253_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_253_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 37;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_259_1 = operator_new@plt(64);
        local_50 = (int64_t)(call_259_1);
        *(__int128*)(&local_40) = *(__int128*)(&"A") /* rodata 0x1ba0860: i32x4={65, 0, 48, 0} */;
        *(__int128*)(call_259_1) = *(__int128*)("nar_zen_garden_first_viable_seedchooser_tutorial");
        *(__int128*)((char*)(call_259_1) + 0x10) = *(__int128*)((char*)("nar_zen_garden_first_viable_seedchooser_tutorial") + 0x10);
        *(__int128*)((char*)(call_259_1) + 0x20) = *(__int128*)((char*)("nar_zen_garden_first_viable_seedchooser_tutorial") + 0x20);
        *(uint8_t*)((char*)(call_259_1) + 0x30) = 0;
        auto call_259_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_259_2));
        x22 = (int64_t)(call_259_2);
        if (x21 == 0) {
            auto call_260_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_260_1) + 0x38) = 0;
            *(int64_t*)(call_260_1) = 0;
            *(int64_t*)((char*)(call_260_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_260_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_260_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_260_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_260_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_260_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 38;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_dark";
        auto call_266_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_266_1));
        x22 = (int64_t)(call_266_1);
        if (x21 == 0) {
            auto call_267_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_267_1) + 0x38) = 0;
            *(int64_t*)(call_267_1) = 0;
            *(int64_t*)((char*)(call_267_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_267_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_267_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_267_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_267_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_267_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 39;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_beach";
        auto call_273_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_273_1));
        x22 = (int64_t)(call_273_1);
        if (x21 == 0) {
            auto call_274_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_274_1) + 0x38) = 0;
            *(int64_t*)(call_274_1) = 0;
            *(int64_t*)((char*)(call_274_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_274_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_274_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_274_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_274_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_274_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 40;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_minigame_intro";
        auto call_280_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_280_1));
        x22 = (int64_t)(call_280_1);
        if (x21 == 0) {
            auto call_281_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_281_1) + 0x38) = 0;
            *(int64_t*)(call_281_1) = 0;
            *(int64_t*)((char*)(call_281_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_281_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_281_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_281_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_281_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_281_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 41;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_287_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_287_1);
        *(int64_t*)((char*)(call_287_1) + 0x1f) = *(int64_t*)((char*)("nar_powerup_tutorial_vasebreaker_reveal") + 0x1f);
        *(__int128*)(call_287_1) = *(__int128*)("nar_powerup_tutorial_vasebreaker_reveal");
        *(__int128*)((char*)(call_287_1) + 0x10) = *(__int128*)((char*)("nar_powerup_tutorial_vasebreaker_reveal") + 0x10);
        *(__int128*)(&local_40) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_287_1) + 0x27) = 0;
        auto call_287_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_287_2));
        x22 = (int64_t)(call_287_2);
        if (x21 == 0) {
            auto call_288_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_288_1) + 0x38) = 0;
            *(int64_t*)(call_288_1) = 0;
            *(int64_t*)((char*)(call_288_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_288_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_288_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_288_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_288_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_288_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 42;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_294_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_294_1);
        *(int64_t*)((char*)(call_294_1) + 0x1e) = *(int64_t*)((char*)("nar_powerup_tutorial_vasebreaker_color") + 0x1e);
        *(__int128*)(call_294_1) = *(__int128*)("nar_powerup_tutorial_vasebreaker_color");
        *(__int128*)((char*)(call_294_1) + 0x10) = *(__int128*)((char*)("nar_powerup_tutorial_vasebreaker_color") + 0x10);
        *(__int128*)(&local_40) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_294_1) + 0x26) = 0;
        auto call_294_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_294_2));
        x22 = (int64_t)(call_294_2);
        if (x21 == 0) {
            auto call_295_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_295_1) + 0x38) = 0;
            *(int64_t*)(call_295_1) = 0;
            *(int64_t*)((char*)(call_295_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_295_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_295_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_295_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_295_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_295_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 43;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_301_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_301_1);
        *(int64_t*)((char*)(call_301_1) + 0x1d) = *(int64_t*)((char*)("nar_powerup_tutorial_vasebreaker_move") + 0x1d);
        *(__int128*)(call_301_1) = *(__int128*)("nar_powerup_tutorial_vasebreaker_move");
        *(__int128*)((char*)(call_301_1) + 0x10) = *(__int128*)((char*)("nar_powerup_tutorial_vasebreaker_move") + 0x10);
        *(__int128*)(&local_40) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_301_1) + 0x25) = 0;
        auto call_301_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_301_2));
        x22 = (int64_t)(call_301_2);
        if (x21 == 0) {
            auto call_302_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_302_1) + 0x38) = 0;
            *(int64_t*)(call_302_1) = 0;
            *(int64_t*)((char*)(call_302_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_302_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_302_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_302_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_302_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_302_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 44;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_308_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_308_1);
        *(int64_t*)((char*)(call_308_1) + 0x1f) = *(int64_t*)((char*)("nar_powerup_tutorial_vasebreaker_butter") + 0x1f);
        *(__int128*)(call_308_1) = *(__int128*)("nar_powerup_tutorial_vasebreaker_butter");
        *(__int128*)((char*)(call_308_1) + 0x10) = *(__int128*)((char*)("nar_powerup_tutorial_vasebreaker_butter") + 0x10);
        *(__int128*)(&local_40) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_308_1) + 0x27) = 0;
        auto call_308_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_308_2));
        x22 = (int64_t)(call_308_2);
        if (x21 == 0) {
            auto call_309_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_309_1) + 0x38) = 0;
            *(int64_t*)(call_309_1) = 0;
            *(int64_t*)((char*)(call_309_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_309_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_309_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_309_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_309_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_309_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 45;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_315_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_315_1);
        *(uint8_t*)((char*)(call_315_1) + 0x22) = 108;
        *(uint16_t*)((char*)(call_315_1) + 0x20) = 24937;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_315_1) = *(__int128*)("nar_vasebreaker_first_time_tutorial");
        *(__int128*)((char*)(call_315_1) + 0x10) = *(__int128*)((char*)("nar_vasebreaker_first_time_tutorial") + 0x10);
        *(uint8_t*)((char*)(call_315_1) + 0x23) = 0;
        auto call_315_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_315_2));
        x22 = (int64_t)(call_315_2);
        if (x21 == 0) {
            auto call_316_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_316_1) + 0x38) = 0;
            *(int64_t*)(call_316_1) = 0;
            *(int64_t*)((char*)(call_316_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_316_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_316_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_316_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_316_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_316_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 46;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_iceage";
        auto call_322_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_322_1));
        x22 = (int64_t)(call_322_1);
        if (x21 == 0) {
            auto call_323_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_323_1) + 0x38) = 0;
            *(int64_t*)(call_323_1) = 0;
            *(int64_t*)((char*)(call_323_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_323_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_323_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_323_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_323_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_323_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 47;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_quest_intro";
        auto call_329_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_329_1));
        x22 = (int64_t)(call_329_1);
        if (x21 == 0) {
            auto call_330_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_330_1) + 0x38) = 0;
            *(int64_t*)(call_330_1) = 0;
            *(int64_t*)((char*)(call_330_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_330_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_330_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_330_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_330_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_330_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 48;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_lostcity";
        auto call_336_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_336_1));
        x22 = (int64_t)(call_336_1);
        if (x21 == 0) {
            auto call_337_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_337_1) + 0x38) = 0;
            *(int64_t*)(call_337_1) = 0;
            *(int64_t*)((char*)(call_337_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_337_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_337_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_337_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_337_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_337_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 49;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_eighties";
        auto call_343_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_343_1));
        x22 = (int64_t)(call_343_1);
        if (x21 == 0) {
            auto call_344_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_344_1) + 0x38) = 0;
            *(int64_t*)(call_344_1) = 0;
            *(int64_t*)((char*)(call_344_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_344_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_344_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_344_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_344_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_344_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 50;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_dino";
        auto call_350_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_350_1));
        x22 = (int64_t)(call_350_1);
        if (x21 == 0) {
            auto call_351_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_351_1) + 0x38) = 0;
            *(int64_t*)(call_351_1) = 0;
            *(int64_t*)((char*)(call_351_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_351_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_351_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_351_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_351_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_351_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 51;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_modern";
        auto call_357_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_357_1));
        x22 = (int64_t)(call_357_1);
        if (x21 == 0) {
            auto call_358_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_358_1) + 0x38) = 0;
            *(int64_t*)(call_358_1) = 0;
            *(int64_t*)((char*)(call_358_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_358_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_358_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_358_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_358_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_358_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 52;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_suggest_plant";
        auto call_364_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_364_1));
        x22 = (int64_t)(call_364_1);
        if (x21 == 0) {
            auto call_365_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_365_1) + 0x38) = 0;
            *(int64_t*)(call_365_1) = 0;
            *(int64_t*)((char*)(call_365_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_365_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_365_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_365_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_365_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_365_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 53;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_elder_quest_intro";
        auto call_371_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_371_1));
        x22 = (int64_t)(call_371_1);
        if (x21 == 0) {
            auto call_372_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_372_1) + 0x38) = 0;
            *(int64_t*)(call_372_1) = 0;
            *(int64_t*)((char*)(call_372_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_372_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_372_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_372_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_372_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_372_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 54;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_378_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_378_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_378_1) + 0xf) = *(int64_t*)((char*)("nar_elder_almanac_intro") + 0xf);
        *(__int128*)(call_378_1) = *(__int128*)("nar_elder_almanac_intro");
        *(uint8_t*)((char*)(call_378_1) + 0x17) = 0;
        auto call_378_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_378_2));
        x22 = (int64_t)(call_378_2);
        if (x21 == 0) {
            auto call_379_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_379_1) + 0x38) = 0;
            *(int64_t*)(call_379_1) = 0;
            *(int64_t*)((char*)(call_379_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_379_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_379_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_379_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_379_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_379_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 55;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_385_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_385_1);
        *(int64_t*)((char*)(call_385_1) + 0xf) = *(int64_t*)((char*)("nar_elder_almanac_outro") + 0xf);
        *(__int128*)(call_385_1) = *(__int128*)("nar_elder_almanac_outro");
        *(__int128*)(&local_40) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_385_1) + 0x17) = 0;
        auto call_385_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_385_2));
        x22 = (int64_t)(call_385_2);
        if (x21 == 0) {
            auto call_386_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_386_1) + 0x38) = 0;
            *(int64_t*)(call_386_1) = 0;
            *(int64_t*)((char*)(call_386_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_386_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_386_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_386_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_386_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_386_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 56;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_elder_store_intro";
        auto call_392_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_392_1));
        x22 = (int64_t)(call_392_1);
        if (x21 == 0) {
            auto call_393_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_393_1) + 0x38) = 0;
            *(int64_t*)(call_393_1) = 0;
            *(int64_t*)((char*)(call_393_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_393_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_393_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_393_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_393_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_393_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 57;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_elder_store_outro";
        auto call_399_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_399_1));
        x22 = (int64_t)(call_399_1);
        if (x21 == 0) {
            auto call_400_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_400_1) + 0x38) = 0;
            *(int64_t*)(call_400_1) = 0;
            *(int64_t*)((char*)(call_400_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_400_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_400_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_400_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_400_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_400_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 58;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_joust_unlock";
        auto call_406_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_406_1));
        x22 = (int64_t)(call_406_1);
        if (x21 == 0) {
            auto call_407_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_407_1) + 0x38) = 0;
            *(int64_t*)(call_407_1) = 0;
            *(int64_t*)((char*)(call_407_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_407_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_407_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_407_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_407_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_407_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 59;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_joust_unlock_anim";
        auto call_413_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_413_1));
        x22 = (int64_t)(call_413_1);
        if (x21 == 0) {
            auto call_414_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_414_1) + 0x38) = 0;
            *(int64_t*)(call_414_1) = 0;
            *(int64_t*)((char*)(call_414_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_414_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_414_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_414_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_414_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_414_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 60;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_rift_unlock";
        auto call_420_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_420_1));
        x22 = (int64_t)(call_420_1);
        if (x21 == 0) {
            auto call_421_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_421_1) + 0x38) = 0;
            *(int64_t*)(call_421_1) = 0;
            *(int64_t*)((char*)(call_421_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_421_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_421_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_421_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_421_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_421_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 61;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_rift_unlock_anim";
        auto call_427_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_427_1));
        x22 = (int64_t)(call_427_1);
        if (x21 == 0) {
            auto call_428_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_428_1) + 0x38) = 0;
            *(int64_t*)(call_428_1) = 0;
            *(int64_t*)((char*)(call_428_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_428_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_428_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_428_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_428_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_428_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 62;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "calendar_unlock";
        auto call_434_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_434_1));
        x22 = (int64_t)(call_434_1);
        if (x21 == 0) {
            auto call_435_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_435_1) + 0x38) = 0;
            *(int64_t*)(call_435_1) = 0;
            *(int64_t*)((char*)(call_435_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_435_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_435_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_435_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_435_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_435_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 63;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        x0 = (int64_t)((arg0 + 8));
        if (x0 != &local_58) {
            sub_9f221c(x0, local_58, x20);
        }
        auto call_443_1 = sub_5ac5a0(&local_58, local_60);
        x0 = (int64_t)(call_443_1);
        return x0;
        // 0x1176220..0x1179724: 3393 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 539 basic blocks (86 unwind)
    }

    // helper @ 0x11a0104 (460 bytes, 115 instructions, role=helper_d2, classCallers=9)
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

    // helper @ 0x11a2b28 (336 bytes, 84 instructions, role=helper_d1, classCallers=3)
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

    // helper @ 0x1245588 (8 bytes, 2 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x3c8);
        // 0x1245588..0x1245590: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1245e5c (256 bytes, 64 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245e5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        int64_t local_4 = 0;
        auto call_0_1 = sub_1179724(arg0);
        auto call_0_2 = sub_11761f0(call_0_1, arg1);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_1179724();
            auto call_1_2 = sub_1175f18(call_1_1, arg1);
            local_4 = (int64_t)(((int32_t)(call_1_2)));
            x0 = (int64_t)(call_1_2);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x208));
            if (x8 == x9) {
            } else {
                loc_1245ec4:
                if (((int32_t)(*(int32_t*)(x9))) != ((int32_t)x0)) goto loc_1245eb8;
            }
            loc_1245ed0:
            if (x8 == x9) {
                if (x8 != *(int64_t*)((char*)(x19) + 0x218)) {
                    *(int32_t*)(x8) = ((int32_t)x0);
                    *(int64_t*)((char*)(x19) + 0x210) = (x8 + 0x4);
                } else {
                    sub_5ff174((x19 + 520), &local_4);
                }
                if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                    operator_new@plt(232);
                    sub_9ea554();
                }
                auto call_11_1 = sub_9ebcec();
                x0 = (int64_t)(call_11_1);
            }
        }
        return x0;
        loc_1245eb8: // loop header
        x9 = (int64_t)((x9 + 4));
        if (x8 == x9) goto loc_1245ed0;
        goto loc_1245ec4;
        // 0x1245e5c..0x1245f5c: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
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

    // helper @ 0x1383900 (72 bytes, 18 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1383900(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_d29708(arg0);
        *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)(((int32_t)(arg1))));
        *(int64_t*)(arg0) = &vtable_TutorialWaitForBoostConfirmationVisibilityAction;
        *(uint8_t*)((char*)(arg0) + 0x20) = ((int32_t)((((int32_t)(arg2)) & 1)));
        return call_0_1;
        // 0x1383900..0x1383948: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (10 slots of 0x238c990) ---
    //   [0] 0x6cfd20  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6cfea8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6d00b8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x6d00c4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x6d0110  own implementation (rendered above); introduced by Tutorial
    //   [8] 0x6d0118  own implementation (rendered above); introduced by Tutorial
    //   [9] 0x10c7a14  inherited, implemented by Tutorial; introduced by Tutorial
};
