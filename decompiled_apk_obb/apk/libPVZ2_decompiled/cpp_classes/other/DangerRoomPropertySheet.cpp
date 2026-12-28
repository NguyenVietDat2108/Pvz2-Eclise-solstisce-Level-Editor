// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DangerRoomPropertySheet | VTable: 0x24d07b0 (14 virtual slots) | type_info 0x24d0820 | sizeof: 0xa0 (160 bytes)
// C++ name: DangerRoomPropertySheet
// Inheritance (RTTI primary bases): DangerRoomPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DangerRoomPropertySheet : public PropertySheetBase {
public:
    // Member Fields (23 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    int64_t FlagWaveSetupList; // +0x28 (DangerRoomPropertySheet :: std::vector<FlagWaveSetupData>, default=[])
    int64_t FlagWaveSetupList_end; // +0x30 (DangerRoomPropertySheet::FlagWaveSetupList.__end_ :: int64_t)
    int64_t PlantfoodSetupList; // +0x40 (DangerRoomPropertySheet :: std::vector<PlantFoodSetupData>, default=[])
    int64_t PlantfoodSetupList_end; // +0x48 (DangerRoomPropertySheet::PlantfoodSetupList.__end_ :: int64_t)
    uint8_t AssignMinPlantfoodPerFlagWave; // +0x58 (DangerRoomPropertySheet :: unsigned char, default=1)
    uint8_t LevelsPerCheckpoint; // +0x59 (DangerRoomPropertySheet :: unsigned char, default=4)
    uint16_t StartingLives; // +0x5a (DangerRoomPropertySheet :: unsigned short, default=3)
    uint16_t ExtraCardCost; // +0x5c (DangerRoomPropertySheet :: unsigned short, default=1000)
    int8_t MaxPlantfoodPurchases; // +0x5e (DangerRoomPropertySheet :: char, default=1)
    int8_t MaxPowerupPurchases; // +0x5f (DangerRoomPropertySheet :: char, default=1)
    int32_t RewardSmallMowerWeight; // +0x60 (DangerRoomPropertySheet :: long, default=20)
    int32_t RewardSmallSunWeight; // +0x64 (DangerRoomPropertySheet :: long, default=10)
    int32_t RewardSmallPlantfoodWeight; // +0x68 (DangerRoomPropertySheet :: long, default=5)
    int32_t RewardPowerupWizardFingerWeight; // +0x6c (DangerRoomPropertySheet :: long)
    int32_t RewardPowerupFlickWeight; // +0x70 (DangerRoomPropertySheet :: long)
    int32_t RewardPowerupSnowballWeight; // +0x74 (DangerRoomPropertySheet :: long)
    int32_t RewardPowerupFlamethrowerWeight; // +0x78 (DangerRoomPropertySheet :: long)
    int64_t CashOutRanks; // +0x80 (DangerRoomPropertySheet :: std::vector<unsigned short>, default=[])
    int64_t CashOutRanks_end; // +0x88 (DangerRoomPropertySheet::CashOutRanks.__end_ :: int64_t)
    uint16_t CashOutPerLevelAfterMax; // +0x98 (DangerRoomPropertySheet :: unsigned short, default=1000)

    // vtable[0] @ 0x13ddc94 (104 bytes, 26 instructions)
    // strings: ["DangerRoomPropertySheet"]
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593bb8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593bb8) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("DangerRoomPropertySheet", call_1_2, &DangerRoomPropertySheet_construct_0x13ddcfc);
            PlantFoodSetupData_registerClass_0x13ddd9c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593bb8));
        }
        return x0;
        // 0x13ddc94..0x13ddcfc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13ddf58 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13ddf58..0x13ddf60: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13e255c (192 bytes, 48 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_DangerRoomPropertySheet;
        x0 = (int64_t)(this->CashOutRanks);
        if (x0 != 0) {
            this->CashOutRanks_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->PlantfoodSetupList);
        if (x0 != 0) {
            this->PlantfoodSetupList_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->FlagWaveSetupList);
        if (x0 != 0) {
            this->FlagWaveSetupList_end = x0;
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
                goto loc_13e2600;
            }
            x0 = (int64_t)(x20);
            loc_13e2600:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x13e255c..0x13e261c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13e261c (200 bytes, 50 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_DangerRoomPropertySheet;
        x0 = (int64_t)(this->CashOutRanks);
        if (x0 != 0) {
            this->CashOutRanks_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->PlantfoodSetupList);
        if (x0 != 0) {
            this->PlantfoodSetupList_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->FlagWaveSetupList);
        if (x0 != 0) {
            this->FlagWaveSetupList_end = x0;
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
                goto loc_13e26c0;
            }
            x0 = (int64_t)(x20);
            loc_13e26c0:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x13e261c..0x13e26e4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x13ddc2c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto DangerRoomPropertySheet_getRtClass_0x13ddc2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593bb8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593bb8) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("DangerRoomPropertySheet", call_1_2, &DangerRoomPropertySheet_construct_0x13ddcfc);
            PlantFoodSetupData_registerClass_0x13ddd9c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593bb8));
        }
        return x0;
        // 0x13ddc2c..0x13ddc94: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13ddcfc (160 bytes, 40 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    auto DangerRoomPropertySheet_construct_0x13ddcfc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(160);
        sub_8ae3a8();
        *(int32_t*)((char*)(call_0_1) + 0x58) = 197633;
        *(uint16_t*)((char*)(call_0_1) + 0x5e) = 257;
        *(int32_t*)((char*)(call_0_1) + 0x68) = 5;
        *(int64_t*)(call_0_1) = &vtable_DangerRoomPropertySheet;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x80) = 0;
        *(uint16_t*)((char*)(call_0_1) + 0x98) = 1000;
        *(double*)((char*)(call_0_1) + 0x60) = 2.12199579195e-313;
        *(uint16_t*)((char*)(call_0_1) + 0x5c) = 1000;
        return call_0_1;
        // 0x13ddcfc..0x13ddd9c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x13ddd9c (444 bytes, 111 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto PlantFoodSetupData_registerClass_0x13ddd9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantFoodSetupData";
                x0->vfunc_5(sp, &PlantFoodSetupData_buildSymbols_0x13ddf60, 3, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "FlagWaveSetupData";
                x0->vfunc_5(sp, &FlagWaveSetupData_buildSymbols_0x13de130, 12, 0);
            }
        }
        auto call_8_1 = sub_1624024();
        x0 = (int64_t)(call_8_1);
        if (x0 != 0) {
            auto call_9_1 = sub_162413c();
            x0 = (int64_t)(call_9_1);
            x19 = (int64_t)(call_9_1);
            if (x0 != 0) {
                auto call_10_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_10_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_10_1) + 0xf) = *(int64_t*)((char*)("DangerRoomPropertySheet") + 0xf);
                *(__int128*)(call_10_1) = *(__int128*)("DangerRoomPropertySheet");
                *(uint8_t*)((char*)(call_10_1) + 0x17) = 0;
                auto vcall_10_2 = x19->vfunc_5(sp, &DangerRoomPropertySheet_buildSymbols_0x13de354, 160, 0);
                x0 = (int64_t)(vcall_10_2);
                if (((local_0) & 1) != 0) {
                    auto call_11_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_11_1);
                }
            }
        }
        return x0;
        // 0x13ddd9c..0x13ddf58: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x13ddf60 (464 bytes, 116 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto PlantFoodSetupData_buildSymbols_0x13ddf60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        local_10 = 0;
        local_10 = 16;
        local_20 = 0;
        auto vcall_0_1 = arg0->vfunc_7(7, 1);
        arg0->vfunc_13(arg1, &local_10, 0, vcall_0_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_2_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_2_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("MinPlantfoodPerFlagWave") + 0xf);
        *(__int128*)(call_2_1) = *(__int128*)("MinPlantfoodPerFlagWave");
        *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
        auto vcall_2_2 = arg0->vfunc_7(7, 1);
        arg0->vfunc_13(arg1, &local_10, 1, vcall_2_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_4_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_4_1);
        *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("MaxPlantfoodPerFlagWave") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("MaxPlantfoodPerFlagWave");
        *(__int128*)(&local_10) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
        auto vcall_4_2 = arg0->vfunc_7(7, 1);
        auto vcall_4_3 = arg0->vfunc_13(arg1, &local_10, 2, vcall_4_2);
        x0 = (int64_t)(vcall_4_3);
        if (((local_10) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x13ddf60..0x13de130: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x13de130 (548 bytes, 137 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto FlagWaveSetupData_buildSymbols_0x13de130(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_0 = 16;
        local_10 = 0;
        auto vcall_0_1 = arg0->vfunc_7(7, 1);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std::string sso_0 = "FlagCount";
        auto vcall_2_1 = arg0->vfunc_7(7, 1);
        arg0->vfunc_13(arg1, sp, 1, vcall_2_1);
        sso_0 = "MinWavesPerFlag";
        auto vcall_4_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 4, vcall_4_1);
        sso_0 = "MaxWavesPerFlag";
        auto vcall_6_1 = arg0->vfunc_7(8, 4);
        auto vcall_6_2 = arg0->vfunc_13(arg1, sp, 8, vcall_6_1);
        x0 = (int64_t)(vcall_6_2);
        return x0;
        // 0x13de130..0x13de354: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x13de354 (2640 bytes, 660 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto DangerRoomPropertySheet_buildSymbols_0x13de354(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2593bb8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xbb8) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("DangerRoomPropertySheet", call_1_2, &DangerRoomPropertySheet_construct_0x13ddcfc);
            PlantFoodSetupData_registerClass_0x13ddd9c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xbb8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xbb8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xbb8) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("DangerRoomPropertySheet", call_3_2, &DangerRoomPropertySheet_construct_0x13ddcfc);
            PlantFoodSetupData_registerClass_0x13ddd9c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xbb8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "PropertySheetBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_30 = "FlagWaveSetupList";
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_6_2 = operator_new@plt(32);
        local_20 = (int64_t)(call_6_2);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xe) = *(__int128*)((char*)("std::vector<FlagWaveSetupData>") + 0xe);
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<FlagWaveSetupData>");
        *(uint8_t*)((char*)(call_6_2) + 0x1e) = 0;
        auto call_6_3 = sub_13e2990(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 40, call_6_3);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_30 = "PlantfoodSetupList";
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_10_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_10_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_10_1) + 0xf) = *(__int128*)((char*)("std::vector<PlantFoodSetupData>") + 0xf);
        *(__int128*)(call_10_1) = *(__int128*)("std::vector<PlantFoodSetupData>");
        *(uint8_t*)((char*)(call_10_1) + 0x1f) = 0;
        auto call_10_2 = sub_13e2f04(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 64, call_10_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_14_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_14_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_14_1) + 0xd) = *(__int128*)((char*)("AssignMinPlantfoodPerFlagWave") + 0xd);
        *(__int128*)(call_14_1) = *(__int128*)("AssignMinPlantfoodPerFlagWave");
        *(uint8_t*)((char*)(call_14_1) + 0x1d) = 0;
        auto vcall_14_2 = arg0->vfunc_7(7, 1);
        arg0->vfunc_13(arg1, &local_30, 88, vcall_14_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "LevelsPerCheckpoint";
        auto vcall_16_1 = arg0->vfunc_7(7, 1);
        arg0->vfunc_13(arg1, &sso_30, 89, vcall_16_1);
        sso_30 = "StartingLives";
        auto vcall_18_1 = arg0->vfunc_7(7, 2);
        arg0->vfunc_13(arg1, &sso_30, 90, vcall_18_1);
        sso_30 = "MaxPlantfoodPurchases";
        auto vcall_20_1 = arg0->vfunc_7(6, 1);
        arg0->vfunc_13(arg1, &sso_30, 94, vcall_20_1);
        sso_30 = "MaxPowerupPurchases";
        auto vcall_22_1 = arg0->vfunc_7(6, 1);
        arg0->vfunc_13(arg1, &sso_30, 95, vcall_22_1);
        sso_30 = "RewardSmallMowerWeight";
        auto vcall_24_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 96, vcall_24_1);
        sso_30 = "RewardSmallSunWeight";
        auto vcall_26_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 100, vcall_26_1);
        auto call_28_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_28_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_28_1) + 0xa) = *(__int128*)((char*)("RewardSmallPlantfoodWeight") + 0xa);
        *(__int128*)(call_28_1) = *(__int128*)("RewardSmallPlantfoodWeight");
        *(uint8_t*)((char*)(call_28_1) + 0x1a) = 0;
        auto vcall_28_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 104, vcall_28_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_30_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_30_1);
        *(__int128*)((char*)(call_30_1) + 0xf) = *(__int128*)((char*)("RewardPowerupWizardFingerWeight") + 0xf);
        *(__int128*)(call_30_1) = *(__int128*)("RewardPowerupWizardFingerWeight");
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_30_1) + 0x1f) = 0;
        auto vcall_30_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 108, vcall_30_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_32_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_32_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_32_1) + 0x10) = *(int64_t*)((char*)("RewardPowerupFlickWeight") + 0x10);
        *(__int128*)(call_32_1) = *(__int128*)("RewardPowerupFlickWeight");
        *(uint8_t*)((char*)(call_32_1) + 0x18) = 0;
        auto vcall_32_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 112, vcall_32_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_34_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_34_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_34_1) + 0xb) = *(__int128*)((char*)("RewardPowerupSnowballWeight") + 0xb);
        *(__int128*)(call_34_1) = *(__int128*)("RewardPowerupSnowballWeight");
        *(uint8_t*)((char*)(call_34_1) + 0x1b) = 0;
        auto vcall_34_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 116, vcall_34_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_36_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_36_1);
        *(__int128*)((char*)(call_36_1) + 0xf) = *(__int128*)((char*)("RewardPowerupFlamethrowerWeight") + 0xf);
        *(__int128*)(call_36_1) = *(__int128*)("RewardPowerupFlamethrowerWeight");
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_36_1) + 0x1f) = 0;
        auto vcall_36_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 120, vcall_36_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "CashOutRanks";
        local_30 = 24;
        local_40 = 0;
        local_10 = 0;
        local_18 = 0;
        local_10 = 38;
        local_20 = 0;
        std::string sso_10 = "std::vector<uint16>";
        auto call_38_1 = sub_13e3484(arg0, &sso_10);
        arg0->vfunc_13(arg1, &local_30, 128, call_38_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_42_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_42_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_42_1) + 0xf) = *(int64_t*)((char*)("CashOutPerLevelAfterMax") + 0xf);
        *(__int128*)(call_42_1) = *(__int128*)("CashOutPerLevelAfterMax");
        *(uint8_t*)((char*)(call_42_1) + 0x17) = 0;
        auto vcall_42_2 = arg0->vfunc_7(7, 2);
        arg0->vfunc_13(arg1, &local_30, 152, vcall_42_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "ExtraCardCost";
        auto vcall_44_1 = arg0->vfunc_7(7, 2);
        auto vcall_44_2 = arg0->vfunc_13(arg1, &sso_30, 92, vcall_44_1);
        x0 = (int64_t)(vcall_44_2);
        return x0;
        // 0x13de354..0x13deda4: 660 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 73 basic blocks (17 unwind)
    }

    // helper @ 0x13e2990 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e2990(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_FlagWaveSetupData;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x13e2990..0x13e2a64: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x13e2f04 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e2f04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_PlantFoodSetupData;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x13e2f04..0x13e2fd8: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x13e3484 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e3484(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto vcall_0_2 = arg0->vfunc_7(7, 2);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_unsigned_short;
        auto vcall_0_4 = arg0->vfunc_10(2, vcall_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x13e3484..0x13e3564: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24d07b0) ---
    //   [0] 0x13ddc94  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13ddf58  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13e255c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x13e261c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
