// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GamePropertySheet | VTable: 0x23b5280 (14 virtual slots) | type_info 0x23b52f0 | sizeof: 0xb8 (184 bytes)
// C++ name: GamePropertySheet
// Inheritance (RTTI primary bases): GamePropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class GamePropertySheet : public PropertySheetBase {
public:
    // Member Fields (21 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    int64_t PlantTypeOrder; // +0x28 (GamePropertySheet :: std::vector<std::string>, default=[])
    int64_t PlantTypeOrder_end; // +0x30 (GamePropertySheet::PlantTypeOrder.__end_ :: int64_t)
    int64_t ZombieAlmanacOrder; // +0x40 (GamePropertySheet :: std::vector<std::string>, default=[])
    int64_t ZombieAlmanacOrder_end; // +0x48 (GamePropertySheet::ZombieAlmanacOrder.__end_ :: int64_t)
    int64_t SproutFirstLevelThreshold; // +0x58 (GamePropertySheet :: std::vector<std::string>, default=[])
    int64_t SproutFirstLevelThreshold_end; // +0x60 (GamePropertySheet::SproutFirstLevelThreshold.__end_ :: int64_t)
    int32_t StarsPerCostume; // +0x70 (GamePropertySheet :: long)
    int32_t KeysPerCostume; // +0x74 (GamePropertySheet :: long)
    int32_t CoinsPerKey; // +0x78 (GamePropertySheet :: long)
    int32_t LawnMowerPurchasePriceInCoins; // +0x7c (GamePropertySheet :: long)
    float PowerTilePropagationAlpha; // +0x80 (GamePropertySheet :: float)
    float PowerTilePropagationDelay; // +0x84 (GamePropertySheet :: float)
    float PowerTilePropagationInitialDelay; // +0x88 (GamePropertySheet :: float)
    float ZombieVsZombieCrushingDamageScale; // +0x8c (GamePropertySheet :: float, default=1)
    float ZombieVsFriendlyZombieDamageScale; // +0x90 (GamePropertySheet :: float, default=1)
    int64_t ZombieConditionsWhichInvincibleOverrides; // +0x98 (GamePropertySheet :: std::vector<ZombieConditions>, default=[])
    int64_t ZombieConditionsWhichInvincibleOverrides_end; // +0xa0 (GamePropertySheet::ZombieConditionsWhichInvincibleOverrides.__end_ :: int64_t)
    int32_t SeedSlotRentalCost; // +0xb0 (GamePropertySheet :: long, default=2000)

    // vtable[0] @ 0x93ab38 (104 bytes, 26 instructions)
    // strings: ["GamePropertySheet"]
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574400));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574400) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("GamePropertySheet", call_1_2, &GamePropertySheet_construct_0x93aba0);
            GamePropertySheet_registerClass_0x93ac20();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574400));
        }
        return x0;
        // 0x93ab38..0x93aba0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x93ace4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x93ace4..0x93acec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x93b7f0 (376 bytes, 94 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_GamePropertySheet;
        x0 = (int64_t)(this->ZombieConditionsWhichInvincibleOverrides);
        if (x0 != 0) {
            this->ZombieConditionsWhichInvincibleOverrides_end = x0;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->SproutFirstLevelThreshold);
        if (x20 != 0) {
            x8 = (int64_t)(this->SproutFirstLevelThreshold_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->SproutFirstLevelThreshold);
                goto loc_93b864;
            }
            x0 = (int64_t)(x20);
            loc_93b864:
            this->SproutFirstLevelThreshold_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ZombieAlmanacOrder);
        if (x20 != 0) {
            x8 = (int64_t)(this->ZombieAlmanacOrder_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ZombieAlmanacOrder);
                goto loc_93b8ac;
            }
            x0 = (int64_t)(x20);
            loc_93b8ac:
            this->ZombieAlmanacOrder_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->PlantTypeOrder);
        if (x20 != 0) {
            x8 = (int64_t)(this->PlantTypeOrder_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->PlantTypeOrder);
                goto loc_93b8f4;
            }
            x0 = (int64_t)(x20);
            loc_93b8f4:
            this->PlantTypeOrder_end = x20;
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
                goto loc_93b94c;
            }
            x0 = (int64_t)(x20);
            loc_93b94c:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x93b7f0..0x93b968: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 39 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x93b968 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GamePropertySheet_vfunc_2_0x93b7f0(this);
        return operator_delete@plt(this);
        // 0x93b968..0x93b98c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6cb92c (212 bytes, 53 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6cb92c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_ZombieConditions;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x6cb92c..0x6cba00: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x93aad0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto GamePropertySheet_getRtClass_0x93aad0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574400));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574400) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("GamePropertySheet", call_1_2, &GamePropertySheet_construct_0x93aba0);
            GamePropertySheet_registerClass_0x93ac20();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574400));
        }
        return x0;
        // 0x93aad0..0x93ab38: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x93aba0 (128 bytes, 32 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    auto GamePropertySheet_construct_0x93aba0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(184);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xa0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xa8) = 0;
        *(int64_t*)(call_0_1) = &vtable_GamePropertySheet;
        *(int64_t*)((char*)(call_0_1) + 0x98) = 0;
        memset@plt((call_0_1 + 40), 0, 72);
        *(int32_t*)((char*)(call_0_1) + 0xb0) = 2000;
        *(float*)((char*)(call_0_1) + 0x8c) = 1.0f;
        *(float*)((char*)(call_0_1) + 0x90) = 1.0f;
        return call_0_1;
        // 0x93aba0..0x93ac20: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x93ac20 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto GamePropertySheet_registerClass_0x93ac20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GamePropertySheet";
                auto vcall_2_1 = x0->vfunc_5(sp, &GamePropertySheet_buildSymbols_0x93acec, 184, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x93ac20..0x93ace4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x93acec (2360 bytes, 590 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto GamePropertySheet_buildSymbols_0x93acec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2574400));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x400) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("GamePropertySheet", call_1_2, &GamePropertySheet_construct_0x93aba0);
            GamePropertySheet_registerClass_0x93ac20();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x400));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x400));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x400) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("GamePropertySheet", call_3_2, &GamePropertySheet_construct_0x93aba0);
            GamePropertySheet_registerClass_0x93ac20();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x400));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_50 = "PropertySheetBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_50);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_50 = "PlantTypeOrder";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_6_2 = operator_new@plt(32);
        local_40 = (int64_t)(call_6_2);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(&local_10) = *(__int128*)("std::vector<std::string>");
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_6_2) + 0x18) = 0;
        auto call_6_3 = sub_5c2ba8(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 40, call_6_3);
        x21 = (int64_t)(*(int64_t*)((char*)("std::vector<std::string>") + 0x10));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_50 = "ZombieAlmanacOrder";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_10_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_10_1);
        *(int64_t*)((char*)(call_10_1) + 0x10) = x21;
        *(uint8_t*)((char*)(call_10_1) + 0x18) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&local_20);
        *(__int128*)(call_10_1) = *(__int128*)(&local_10);
        auto call_10_2 = sub_5c2ba8(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 64, call_10_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_14_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_14_1);
        *(uint8_t*)((char*)(call_14_1) + 0x19) = 0;
        local_30 = 0;
        local_38 = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_14_1) + 0x9) = *(__int128*)((char*)("SproutFirstLevelThreshold") + 0x9);
        *(__int128*)(call_14_1) = *(__int128*)("SproutFirstLevelThreshold");
        local_40 = 0;
        auto call_14_2 = operator_new@plt(32);
        local_40 = (int64_t)(call_14_2);
        *(int64_t*)((char*)(call_14_2) + 0x10) = x21;
        *(uint8_t*)((char*)(call_14_2) + 0x18) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&local_20);
        *(__int128*)(call_14_2) = *(__int128*)(&local_10);
        auto call_14_3 = sub_5c2ba8(arg0, &local_30);
        arg0->vfunc_13(arg1, &local_50, 88, call_14_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_50 = "StarsPerCostume";
        auto vcall_18_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_50, 112, vcall_18_1);
        sso_50 = "KeysPerCostume";
        auto vcall_20_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_50, 116, vcall_20_1);
        sso_50 = "CoinsPerKey";
        auto vcall_22_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_50, 120, vcall_22_1);
        auto call_24_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_24_1);
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_24_1) + 0xd) = *(__int128*)((char*)("LawnMowerPurchasePriceInCoins") + 0xd);
        *(__int128*)(call_24_1) = *(__int128*)("LawnMowerPurchasePriceInCoins");
        *(uint8_t*)((char*)(call_24_1) + 0x1d) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        auto vcall_24_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_50, 124, vcall_24_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_26_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_26_1);
        *(__int128*)((char*)(call_26_1) + 0x9) = *(__int128*)((char*)("PowerTilePropagationAlpha") + 0x9);
        *(__int128*)(call_26_1) = *(__int128*)("PowerTilePropagationAlpha");
        *(__int128*)(&local_50) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_26_1) + 0x19) = 0;
        auto vcall_26_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_50, 128, vcall_26_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_28_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_28_1);
        *(__int128*)((char*)(call_28_1) + 0x9) = *(__int128*)((char*)("PowerTilePropagationDelay") + 0x9);
        *(__int128*)(call_28_1) = *(__int128*)("PowerTilePropagationDelay");
        *(__int128*)(&local_50) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_28_1) + 0x19) = 0;
        auto vcall_28_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_50, 132, vcall_28_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_30_1 = operator_new@plt(48);
        local_60 = (int64_t)(call_30_1);
        *(uint8_t*)((char*)(call_30_1) + 0x20) = 0;
        *(__int128*)(&local_50) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_30_1) = *(__int128*)("PowerTilePropagationInitialDelay");
        *(__int128*)((char*)(call_30_1) + 0x10) = *(__int128*)((char*)("PowerTilePropagationInitialDelay") + 0x10);
        auto vcall_30_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_50, 136, vcall_30_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_32_1 = operator_new@plt(48);
        local_60 = (int64_t)(call_32_1);
        *(uint8_t*)((char*)(call_32_1) + 0x20) = 101;
        *(__int128*)(&local_50) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_32_1) = *(__int128*)("ZombieVsZombieCrushingDamageScale");
        *(__int128*)((char*)(call_32_1) + 0x10) = *(__int128*)((char*)("ZombieVsZombieCrushingDamageScale") + 0x10);
        *(uint8_t*)((char*)(call_32_1) + 0x21) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        auto vcall_32_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_50, 140, vcall_32_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_34_1 = operator_new@plt(48);
        local_60 = (int64_t)(call_34_1);
        *(uint8_t*)((char*)(call_34_1) + 0x20) = 101;
        *(__int128*)(&local_50) = *(__int128*)(&local_10);
        *(__int128*)(call_34_1) = *(__int128*)("ZombieVsFriendlyZombieDamageScale");
        *(__int128*)((char*)(call_34_1) + 0x10) = *(__int128*)((char*)("ZombieVsFriendlyZombieDamageScale") + 0x10);
        *(uint8_t*)((char*)(call_34_1) + 0x21) = 0;
        auto vcall_34_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_50, 144, vcall_34_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_36_1 = operator_new@plt(48);
        local_60 = (int64_t)(call_36_1);
        *(__int128*)(&local_50) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
        *(__int128*)(call_36_1) = *(__int128*)("ZombieConditionsWhichInvincibleOverrides");
        *(__int128*)((char*)(call_36_1) + 0x10) = *(__int128*)((char*)("ZombieConditionsWhichInvincibleOverrides") + 0x10);
        *(uint8_t*)((char*)(call_36_1) + 0x28) = 0;
        local_30 = 0;
        local_38 = 0;
        *(int64_t*)((char*)(call_36_1) + 0x20) = *(int64_t*)((char*)("ZombieConditionsWhichInvincibleOverrides") + 0x20);
        local_40 = 0;
        auto call_36_2 = operator_new@plt(32);
        local_40 = (int64_t)(call_36_2);
        *(__int128*)((char*)(call_36_2) + 0xd) = *(__int128*)((char*)("std::vector<ZombieConditions>") + 0xd);
        *(__int128*)(call_36_2) = *(__int128*)("std::vector<ZombieConditions>");
        *(__int128*)(&local_30) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_36_2) + 0x1d) = 0;
        auto call_36_3 = sub_6cb92c(arg0, &local_30);
        arg0->vfunc_13(arg1, &local_50, 152, call_36_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_50 = "SeedSlotRentalCost";
        auto vcall_40_1 = arg0->vfunc_7(6, 4);
        auto vcall_40_2 = arg0->vfunc_13(arg1, &sso_50, 176, vcall_40_1);
        x0 = (int64_t)(vcall_40_2);
        return x0;
        // 0x93acec..0x93b624: 590 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 68 basic blocks (16 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x23b5280) ---
    //   [0] 0x93ab38  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x93ace4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x93b7f0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x93b968  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
