// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZenGardenPlantRewardsPropertySheet | VTable: 0x249b830 (14 virtual slots) | type_info 0x249b8a0 | sizeof: 0x88 (136 bytes)
// C++ name: ZenGardenPlantRewardsPropertySheet
// Inheritance (RTTI primary bases): ZenGardenPlantRewardsPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ZenGardenPlantRewardsPropertySheet : public PropertySheetBase {
public:
    // Member Fields (11 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    int64_t LootCategories; // +0x28 (ZenGardenPlantRewardsPropertySheet :: std::vector<LevelOfTheDay_RewardItemType>, default=[])
    int64_t LootCategories_end; // +0x30 (ZenGardenPlantRewardsPropertySheet::LootCategories.__end_ :: int64_t)
    int64_t CoinRewards; // +0x40 (ZenGardenPlantRewardsPropertySheet :: std::vector<LevelOfTheDay_RewardItemType>, default=[])
    int64_t CoinRewards_end; // +0x48 (ZenGardenPlantRewardsPropertySheet::CoinRewards.__end_ :: int64_t)
    int64_t GemRewards; // +0x58 (ZenGardenPlantRewardsPropertySheet :: std::vector<LevelOfTheDay_RewardItemType>, default=[])
    int64_t GemRewards_end; // +0x60 (ZenGardenPlantRewardsPropertySheet::GemRewards.__end_ :: int64_t)
    int64_t PowerupRewards; // +0x70 (ZenGardenPlantRewardsPropertySheet :: std::vector<LevelOfTheDay_RewardItemType>, default=[])
    int64_t PowerupRewards_end; // +0x78 (ZenGardenPlantRewardsPropertySheet::PowerupRewards.__end_ :: int64_t)

    // vtable[0] @ 0x11471f4 (104 bytes, 26 instructions)
    // strings: ["ZenGardenPlantRewardsPropertySheet"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c260));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c260) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("ZenGardenPlantRewardsPropertySheet", call_1_2, &ZenGardenPlantRewardsPropertySheet_construct_0x114725c);
            ZenGardenPlantRewardsPropertySheet_registerClass_0x11472c4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c260));
        }
        return x0;
        // 0x11471f4..0x114725c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11473a4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11473a4..0x11473ac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1147840 (400 bytes, 100 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZenGardenPlantRewardsPropertySheet;
        x21 = (int64_t)(this->PowerupRewards);
        if (x21 != 0) {
            x20 = (int64_t)(this->PowerupRewards_end);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x78)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x78));
                } while (x21 != x20);
                x0 = (int64_t)(this->PowerupRewards);
                goto loc_114789c;
            }
            x0 = (int64_t)(x21);
            loc_114789c:
            this->PowerupRewards_end = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->GemRewards);
        if (x21 != 0) {
            x20 = (int64_t)(this->GemRewards_end);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x78)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x78));
                } while (x21 != x20);
                x0 = (int64_t)(this->GemRewards);
                goto loc_11478dc;
            }
            x0 = (int64_t)(x21);
            loc_11478dc:
            this->GemRewards_end = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->CoinRewards);
        if (x21 != 0) {
            x20 = (int64_t)(this->CoinRewards_end);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x78)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x78));
                } while (x21 != x20);
                x0 = (int64_t)(this->CoinRewards);
                goto loc_114791c;
            }
            x0 = (int64_t)(x21);
            loc_114791c:
            this->CoinRewards_end = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->LootCategories);
        if (x21 != 0) {
            x20 = (int64_t)(this->LootCategories_end);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x78)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x78));
                } while (x21 != x20);
                x0 = (int64_t)(this->LootCategories);
                goto loc_114795c;
            }
            x0 = (int64_t)(x21);
            loc_114795c:
            this->LootCategories_end = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ScaledProps);
        if (x20 != 0) {
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ScaledProps);
                goto loc_11479b4;
            }
            x0 = (int64_t)(x20);
            loc_11479b4:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x1147840..0x11479d0: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 34 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11479d0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZenGardenPlantRewardsPropertySheet_vfunc_2_0x1147840(this);
        return operator_delete@plt(this);
        // 0x11479d0..0x11479f4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5eb198 (212 bytes, 53 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5eb198(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_LevelOfTheDay_RewardItemType;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x5eb198..0x5eb26c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x114718c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto ZenGardenPlantRewardsPropertySheet_getRtClass_0x114718c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c260));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c260) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("ZenGardenPlantRewardsPropertySheet", call_1_2, &ZenGardenPlantRewardsPropertySheet_construct_0x114725c);
            ZenGardenPlantRewardsPropertySheet_registerClass_0x11472c4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c260));
        }
        return x0;
        // 0x114718c..0x11471f4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x114725c (104 bytes, 26 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto ZenGardenPlantRewardsPropertySheet_construct_0x114725c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(136);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZenGardenPlantRewardsPropertySheet;
        memset@plt((call_0_1 + 40), 0, 96);
        return call_0_1;
        // 0x114725c..0x11472c4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x11472c4 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto ZenGardenPlantRewardsPropertySheet_registerClass_0x11472c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 29797;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("ZenGardenPlantRewardsPropertySheet");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ZenGardenPlantRewardsPropertySheet") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZenGardenPlantRewardsPropertySheet_buildSymbols_0x11473ac, 136, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x11472c4..0x11473a4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11473ac (1172 bytes, 293 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto ZenGardenPlantRewardsPropertySheet_buildSymbols_0x11473ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258c260));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c260) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("ZenGardenPlantRewardsPropertySheet", call_1_2, &ZenGardenPlantRewardsPropertySheet_construct_0x114725c);
            ZenGardenPlantRewardsPropertySheet_registerClass_0x11472c4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258c260));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258c260));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c260) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("ZenGardenPlantRewardsPropertySheet", call_3_2, &ZenGardenPlantRewardsPropertySheet_construct_0x114725c);
            ZenGardenPlantRewardsPropertySheet_registerClass_0x11472c4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258c260));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_60 = "PropertySheetBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_60);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_60 = "LootCategories";
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_50 = (int64_t)(call_6_2);
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
        *(__int128*)(&local_30) = *(__int128*)((char*)("std::vector<LevelOfTheDay_RewardItemType>") + 0x19);
        *(__int128*)((char*)(call_6_2) + 0x19) = *(__int128*)((char*)("std::vector<LevelOfTheDay_RewardItemType>") + 0x19);
        *(__int128*)(&local_0) = *(__int128*)((char*)("std::vector<LevelOfTheDay_RewardItemType>") + 0x10);
        *(__int128*)(&local_10) = *(__int128*)("std::vector<LevelOfTheDay_RewardItemType>");
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<LevelOfTheDay_RewardItemType>");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::vector<LevelOfTheDay_RewardItemType>") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x29) = 0;
        auto call_6_3 = sub_5eb198(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 40, call_6_3);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_60 = "CoinRewards";
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_10_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_10_1);
        *(uint8_t*)((char*)(call_10_1) + 0x29) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&local_20);
        *(__int128*)((char*)(call_10_1) + 0x19) = *(__int128*)(&local_30);
        *(__int128*)((char*)(call_10_1) + 0x10) = *(__int128*)(&local_0);
        *(__int128*)(call_10_1) = *(__int128*)(&local_10);
        auto call_10_2 = sub_5eb198(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 64, call_10_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_60 = "GemRewards";
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_14_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_14_1);
        *(uint8_t*)((char*)(call_14_1) + 0x29) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&local_20);
        *(__int128*)((char*)(call_14_1) + 0x19) = *(__int128*)(&local_30);
        *(__int128*)((char*)(call_14_1) + 0x10) = *(__int128*)(&local_0);
        *(__int128*)(call_14_1) = *(__int128*)(&local_10);
        auto call_14_2 = sub_5eb198(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 88, call_14_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_60 = "PowerupRewards";
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_18_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_18_1);
        *(uint8_t*)((char*)(call_18_1) + 0x29) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&local_20);
        *(__int128*)((char*)(call_18_1) + 0x19) = *(__int128*)(&local_30);
        *(__int128*)((char*)(call_18_1) + 0x10) = *(__int128*)(&local_0);
        *(__int128*)(call_18_1) = *(__int128*)(&local_10);
        auto call_18_2 = sub_5eb198(arg0, &local_40);
        auto vcall_18_3 = arg0->vfunc_13(arg1, &sso_60, 112, call_18_2);
        x0 = (int64_t)(vcall_18_3);
        if (((local_40) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0x11473ac..0x1147840: 293 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (5 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x249b830) ---
    //   [0] 0x11471f4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11473a4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1147840  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x11479d0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5b2110  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
};
