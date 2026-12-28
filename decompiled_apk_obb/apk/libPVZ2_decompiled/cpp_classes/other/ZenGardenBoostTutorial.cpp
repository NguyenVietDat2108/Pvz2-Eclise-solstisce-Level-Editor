// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZenGardenBoostTutorial | VTable: 0x238c990 (10 virtual slots) | type_info 0x238ca40 | sizeof: 0x48 (72 bytes)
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
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d810) = call_1_1;
            auto call_1_2 = TutorialWithArrows_getRtClass_0x116eb78();
            call_1_1->vfunc_8("ZenGardenBoostTutorial", call_1_2, &ZenGardenBoostTutorial_construct_0x6cfd88);
            ZenGardenBoostTutorial_registerClass_0x6cfde8();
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

    // helper @ 0x6cfcb8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto ZenGardenBoostTutorial_getRtClass_0x6cfcb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d810));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d810) = call_1_1;
            auto call_1_2 = TutorialWithArrows_getRtClass_0x116eb78();
            call_1_1->vfunc_8("ZenGardenBoostTutorial", call_1_2, &ZenGardenBoostTutorial_construct_0x6cfd88);
            ZenGardenBoostTutorial_registerClass_0x6cfde8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d810));
        }
        return x0;
        // 0x6cfcb8..0x6cfd20: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6cfd88 (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto ZenGardenBoostTutorial_construct_0x6cfd88(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(72);
        sub_116ef50(call_0_1, 0);
        double fv0_3 = simd_insert_u64(std::bit_cast<double>(&vtable_ZenGardenBoostTutorial), 1, (&vtable_ZenGardenBoostTutorial + 112));
        *(__int128*)(call_0_1) = fv0_3;
        return call_0_1;
        // 0x6cfd88..0x6cfde8: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x6cfde8 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto ZenGardenBoostTutorial_registerClass_0x6cfde8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZenGardenBoostTutorial";
                auto vcall_2_1 = x0->vfunc_5(sp, &ZenGardenBoostTutorial_buildSymbols_0x6cfeb0, 72, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x6cfde8..0x6cfea8: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6cfeb0 (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto ZenGardenBoostTutorial_buildSymbols_0x6cfeb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256d810));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d810) = call_1_1;
            auto call_1_2 = TutorialWithArrows_getRtClass_0x116eb78();
            call_1_1->vfunc_8("ZenGardenBoostTutorial", call_1_2, &ZenGardenBoostTutorial_construct_0x6cfd88);
            ZenGardenBoostTutorial_registerClass_0x6cfde8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256d810));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256d810));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d810) = call_3_1;
            auto call_3_2 = TutorialWithArrows_getRtClass_0x116eb78();
            call_3_1->vfunc_8("ZenGardenBoostTutorial", call_3_2, &ZenGardenBoostTutorial_construct_0x6cfd88);
            ZenGardenBoostTutorial_registerClass_0x6cfde8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256d810));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "TutorialWithArrows";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x6cfeb0..0x6d003c: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x6d00bc (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto ZenGardenBoostTutorial_0x8_vfunc_0_0x6d00bc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return TutorialWithArrows_vfunc_2_0x116ef94((this - 8));
        // 0x6d00bc..0x6d00c4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6d00e8 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto ZenGardenBoostTutorial_0x8_vfunc_1_0x6d00e8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        TutorialWithArrows_vfunc_2_0x116ef94((this - 8));
        return operator_delete@plt((this - 8));
        // 0x6d00e8..0x6d0110: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x1082c70 (68 bytes, 17 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1082c70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_10c7854(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>(&vtable_ZenGardenTutorial), 1, (&vtable_ZenGardenTutorial + 112));
        *(__int128*)(arg0) = fv0_2;
        *(int64_t*)((char*)(arg0) + 0x38) = arg1;
        return call_0_1;
        // 0x1082c70..0x1082cb4: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10c7854 (92 bytes, 23 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10c7854(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        auto call_0_2 = sub_76a384((arg0 + 8));
        *(__int128*)(arg0) = simd_insert_u64(std::bit_cast<double>(&vtable_Tutorial), 1, (&vtable_Tutorial + 112));
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        return call_0_2;
        // 0x10c7854..0x10c78b0: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x10c7a78 (104 bytes, 26 instructions, role=secondary_vtable, classCallers=5)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto ZenGardenBoostTutorial_0x8_vfunc_4_0x10c7a78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(this->ptr_28);
        x19 = (int64_t)((this - 8));
        if (x0 != 0) {
            *(int32_t*)((char*)(x0) + 0x8) = 1;
            x0->vfunc_2();
            ((RtObject*)(*(int64_t*)((char*)(x19) + 0x30)))->vfunc_3();
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x30));
            if (x0 != 0) {
                x0->vfunc_1();
            }
            *(int64_t*)((char*)(x19) + 0x30) = 0;
        }
        return SequentialActionRunner_vfunc_4_0x76a5fc((x19 + 8));
        // 0x10c7a78..0x10c7ae0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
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

    // helper @ 0x116ef50 (68 bytes, 17 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_116ef50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1082c70(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>(&vtable_TutorialWithArrows), 1, (&vtable_TutorialWithArrows + 112));
        *(__int128*)(arg0) = fv0_2;
        *(int32_t*)((char*)(arg0) + 0x40) = -1;
        return call_0_1;
        // 0x116ef50..0x116ef94: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x11a0a2c (52 bytes, 13 instructions, role=helper_d1, classCallers=6)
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

    // helper @ 0x1245e5c (256 bytes, 64 instructions, role=helper_d1, classCallers=25)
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
