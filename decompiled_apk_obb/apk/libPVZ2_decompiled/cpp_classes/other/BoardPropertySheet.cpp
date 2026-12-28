// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BoardPropertySheet | VTable: 0x249feb0 (14 virtual slots) | type_info 0x249ff20 | sizeof: 0x110 (272 bytes)
// C++ name: BoardPropertySheet
// Inheritance (RTTI primary bases): BoardPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class BoardPropertySheet : public PropertySheetBase {
public:
    // Member Fields (31 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    float PlantTargetingXThreshold; // +0x28 (BoardPropertySheet :: float, default=820)
    uint16_t MaxSunCurrency; // +0x2c (BoardPropertySheet :: unsigned short, default=9900)
    float ZombieThreatLowAlert_TriggerPositionX; // +0x30 (BoardPropertySheet :: float, default=0)
    float ZombieThreatHighAlert_TriggerPositionX; // +0x34 (BoardPropertySheet :: float, default=0)
    float ZombieThreatLowAlert_StarChallengeOffsetX; // +0x38 (BoardPropertySheet :: float, default=0)
    float ZombieThreatHighAlert_StarChallengeOffsetX; // +0x3c (BoardPropertySheet :: float, default=0)
    float ZombieThreatLowAlert_ProtectPlantOffsetX; // +0x40 (BoardPropertySheet :: float, default=0)
    float ZombieThreatHighAlert_ProtectPlantOffsetX; // +0x44 (BoardPropertySheet :: float, default=0)
    int32_t CoinAlert_LowBalanceThreshold; // +0x48 (BoardPropertySheet :: long, default=1000)
    int64_t RequiredSubsystems; // +0x50 (BoardPropertySheet :: std::vector<std::string>, default=[])
    int64_t RequiredSubsystems_end; // +0x58 (BoardPropertySheet::RequiredSubsystems.__end_ :: int64_t)
    float ZombieTideMaxHeightPct; // +0x68 (BoardPropertySheet :: float, default=0.3)
    float DefaultTideMaxHeightPct; // +0x6c (BoardPropertySheet :: float, default=0.3)
    float MaxTideDropoffDistance; // +0x70 (BoardPropertySheet :: float, default=300)
    int64_t DynamicDifficultyMowerImmunity; // +0x78 (BoardPropertySheet :: std::vector<float>, default=[])
    int64_t DynamicDifficultyMowerImmunity_end; // +0x80 (BoardPropertySheet::DynamicDifficultyMowerImmunity.__end_ :: int64_t)
    int64_t DynamicDifficultyMowerCooldown; // +0x90 (BoardPropertySheet :: std::vector<float>, default=[])
    int64_t DynamicDifficultyMowerCooldown_end; // +0x98 (BoardPropertySheet::DynamicDifficultyMowerCooldown.__end_ :: int64_t)
    float DangerRoomMowerImmunity; // +0xa8 (BoardPropertySheet :: float, default=5)
    float DangerRoomMowerCooldown; // +0xac (BoardPropertySheet :: float, default=45)
    int64_t LastStandPlantExcludelist; // +0xb0 (BoardPropertySheet :: std::vector<std::string>, default=[])
    int64_t LastStandPlantExcludelist_end; // +0xb8 (BoardPropertySheet::LastStandPlantExcludelist.__end_ :: int64_t)
    int64_t PlantFrostExcludelist; // +0xc8 (BoardPropertySheet :: std::vector<std::string>, default=[])
    int64_t PlantFrostExcludelist_end; // +0xd0 (BoardPropertySheet::PlantFrostExcludelist.__end_ :: int64_t)
    int64_t ProtectThePlantAdditionalPlantingExcludelist; // +0xe0 (BoardPropertySheet :: std::vector<std::string>, default=[])
    int64_t ProtectThePlantAdditionalPlantingExcludelist_end; // +0xe8 (BoardPropertySheet::ProtectThePlantAdditionalPlantingExcludelist.__end_ :: int64_t)
    int64_t PlantSmashAttackExcludelist; // +0xf8 (BoardPropertySheet :: std::vector<std::string>, default=[])
    int64_t PlantSmashAttackExcludelist_end; // +0x100 (BoardPropertySheet::PlantSmashAttackExcludelist.__end_ :: int64_t)

    // vtable[0] @ 0x116a3ec (104 bytes, 26 instructions)
    // strings: ["BoardPropertySheet"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c920));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c920) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("BoardPropertySheet", call_1_2, &BoardPropertySheet_construct_0x116a454);
            BoardPropertySheet_registerClass_0x116a514();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c920));
        }
        return x0;
        // 0x116a3ec..0x116a454: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x116a5dc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x116a5dc..0x116a5e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x116b308 (536 bytes, 134 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_BoardPropertySheet;
        x20 = (int64_t)(this->PlantSmashAttackExcludelist);
        if (x20 != 0) {
            x8 = (int64_t)(this->PlantSmashAttackExcludelist_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->PlantSmashAttackExcludelist);
                goto loc_116b36c;
            }
            x0 = (int64_t)(x20);
            loc_116b36c:
            this->PlantSmashAttackExcludelist_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ProtectThePlantAdditionalPlantingExcludelist);
        if (x20 != 0) {
            x8 = (int64_t)(this->ProtectThePlantAdditionalPlantingExcludelist_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ProtectThePlantAdditionalPlantingExcludelist);
                goto loc_116b3b4;
            }
            x0 = (int64_t)(x20);
            loc_116b3b4:
            this->ProtectThePlantAdditionalPlantingExcludelist_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->PlantFrostExcludelist);
        if (x20 != 0) {
            x8 = (int64_t)(this->PlantFrostExcludelist_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->PlantFrostExcludelist);
                goto loc_116b3fc;
            }
            x0 = (int64_t)(x20);
            loc_116b3fc:
            this->PlantFrostExcludelist_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->LastStandPlantExcludelist);
        if (x20 != 0) {
            x8 = (int64_t)(this->LastStandPlantExcludelist_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->LastStandPlantExcludelist);
                goto loc_116b444;
            }
            x0 = (int64_t)(x20);
            loc_116b444:
            this->LastStandPlantExcludelist_end = x20;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->DynamicDifficultyMowerCooldown);
        if (x0 != 0) {
            this->DynamicDifficultyMowerCooldown_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->DynamicDifficultyMowerImmunity);
        if (x0 != 0) {
            this->DynamicDifficultyMowerImmunity_end = x0;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->RequiredSubsystems);
        if (x20 != 0) {
            x8 = (int64_t)(this->RequiredSubsystems_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->RequiredSubsystems);
                goto loc_116b4ac;
            }
            x0 = (int64_t)(x20);
            loc_116b4ac:
            this->RequiredSubsystems_end = x20;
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
                goto loc_116b504;
            }
            x0 = (int64_t)(x20);
            loc_116b504:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x116b308..0x116b520: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 59 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x116b520 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        BoardPropertySheet_vfunc_2_0x116b308(this);
        return operator_delete@plt(this);
        // 0x116b520..0x116b544: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x116a384 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto BoardPropertySheet_getRtClass_0x116a384(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c920));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c920) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("BoardPropertySheet", call_1_2, &BoardPropertySheet_construct_0x116a454);
            BoardPropertySheet_registerClass_0x116a514();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c920));
        }
        return x0;
        // 0x116a384..0x116a3ec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x116a454 (192 bytes, 48 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto BoardPropertySheet_construct_0x116a454(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(272);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x60) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x98) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xa0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x78) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x80) = 0;
        *(int64_t*)(call_0_1) = &vtable_BoardPropertySheet;
        *(double*)((char*)(call_0_1) + 0xa8) = 85899362464.0 /* rodata 0x1c19758: f32x2={5.0f, 45.0f} */;
        memset@plt((call_0_1 + 176), 0, 96);
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(uint16_t*)((char*)(call_0_1) + 0x2c) = 9900;
        *(int32_t*)((char*)(call_0_1) + 0x28) = 0x444d0000;
        *(int32_t*)((char*)(call_0_1) + 0x48) = 1000;
        *(double*)((char*)(call_0_1) + 0x68) = simd_splat_gpr(((int32_t)(0x3e99999a /* 0.3f */)));
        *(int32_t*)((char*)(call_0_1) + 0x70) = 0x43960000;
        return call_0_1;
        // 0x116a454..0x116a514: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x116a514 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto BoardPropertySheet_registerClass_0x116a514(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "BoardPropertySheet";
                auto vcall_2_1 = x0->vfunc_5(sp, &BoardPropertySheet_buildSymbols_0x116a5e4, 272, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x116a514..0x116a5dc: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x116a5e4 (3364 bytes, 841 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto BoardPropertySheet_buildSymbols_0x116a5e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_51 = 0, local_58 = 0, local_60 = 0, local_61 = 0, local_70 = 0, local_80 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258c920));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x920) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("BoardPropertySheet", call_1_2, &BoardPropertySheet_construct_0x116a454);
            BoardPropertySheet_registerClass_0x116a514();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x920));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x920));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x920) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("BoardPropertySheet", call_3_2, &BoardPropertySheet_construct_0x116a454);
            BoardPropertySheet_registerClass_0x116a514();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x920));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_70 = "PropertySheetBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_70);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        local_80 = (int64_t)(call_6_2);
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0x10) = *(int64_t*)((char*)("PlantTargetingXThreshold") + 0x10);
        *(__int128*)(call_6_2) = *(__int128*)("PlantTargetingXThreshold");
        *(uint8_t*)((char*)(call_6_2) + 0x18) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        auto vcall_6_3 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_70, 40, vcall_6_3);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        sso_70 = "MaxSunCurrency";
        auto vcall_8_1 = arg0->vfunc_7(7, 2);
        arg0->vfunc_13(arg1, &sso_70, 44, vcall_8_1);
        auto call_10_1 = operator_new@plt(48);
        local_80 = (int64_t)(call_10_1);
        *(__int128*)(&local_70) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_10_1) + 0x1d) = *(int64_t*)((char*)("ZombieThreatLowAlert_TriggerPositionX") + 0x1d);
        *(__int128*)(call_10_1) = *(__int128*)("ZombieThreatLowAlert_TriggerPositionX");
        *(__int128*)((char*)(call_10_1) + 0x10) = *(__int128*)((char*)("ZombieThreatLowAlert_TriggerPositionX") + 0x10);
        *(uint8_t*)((char*)(call_10_1) + 0x25) = 0;
        auto vcall_10_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_70, 48, vcall_10_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto call_12_1 = operator_new@plt(48);
        local_80 = (int64_t)(call_12_1);
        *(__int128*)(&local_70) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_12_1) + 0x1e) = *(int64_t*)((char*)("ZombieThreatHighAlert_TriggerPositionX") + 0x1e);
        *(__int128*)(call_12_1) = *(__int128*)("ZombieThreatHighAlert_TriggerPositionX");
        *(__int128*)((char*)(call_12_1) + 0x10) = *(__int128*)((char*)("ZombieThreatHighAlert_TriggerPositionX") + 0x10);
        *(uint8_t*)((char*)(call_12_1) + 0x26) = 0;
        auto vcall_12_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_70, 52, vcall_12_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto call_14_1 = operator_new@plt(48);
        local_80 = (int64_t)(call_14_1);
        *(__int128*)(&local_70) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
        *(__int128*)((char*)(call_14_1) + 0x19) = *(__int128*)((char*)("ZombieThreatLowAlert_StarChallengeOffsetX") + 0x19);
        *(__int128*)(call_14_1) = *(__int128*)("ZombieThreatLowAlert_StarChallengeOffsetX");
        *(__int128*)((char*)(call_14_1) + 0x10) = *(__int128*)((char*)("ZombieThreatLowAlert_StarChallengeOffsetX") + 0x10);
        *(uint8_t*)((char*)(call_14_1) + 0x29) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
        auto vcall_14_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_70, 56, vcall_14_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto call_16_1 = operator_new@plt(48);
        local_80 = (int64_t)(call_16_1);
        *(__int128*)(&local_70) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
        *(__int128*)((char*)(call_16_1) + 0x1a) = *(__int128*)((char*)("ZombieThreatHighAlert_StarChallengeOffsetX") + 0x1a);
        *(__int128*)(call_16_1) = *(__int128*)("ZombieThreatHighAlert_StarChallengeOffsetX");
        *(__int128*)((char*)(call_16_1) + 0x10) = *(__int128*)((char*)("ZombieThreatHighAlert_StarChallengeOffsetX") + 0x10);
        *(uint8_t*)((char*)(call_16_1) + 0x2a) = 0;
        auto vcall_16_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_70, 60, vcall_16_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto call_18_1 = operator_new@plt(48);
        local_80 = (int64_t)(call_18_1);
        *(__int128*)(&local_70) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
        *(int64_t*)((char*)(call_18_1) + 0x20) = *(int64_t*)((char*)("ZombieThreatLowAlert_ProtectPlantOffsetX") + 0x20);
        *(__int128*)(call_18_1) = *(__int128*)("ZombieThreatLowAlert_ProtectPlantOffsetX");
        *(__int128*)((char*)(call_18_1) + 0x10) = *(__int128*)((char*)("ZombieThreatLowAlert_ProtectPlantOffsetX") + 0x10);
        *(uint8_t*)((char*)(call_18_1) + 0x28) = 0;
        auto vcall_18_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_70, 64, vcall_18_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto call_20_1 = operator_new@plt(48);
        local_80 = (int64_t)(call_20_1);
        *(__int128*)((char*)(call_20_1) + 0x19) = *(__int128*)((char*)("ZombieThreatHighAlert_ProtectPlantOffsetX") + 0x19);
        *(__int128*)(call_20_1) = *(__int128*)("ZombieThreatHighAlert_ProtectPlantOffsetX");
        *(__int128*)((char*)(call_20_1) + 0x10) = *(__int128*)((char*)("ZombieThreatHighAlert_ProtectPlantOffsetX") + 0x10);
        *(__int128*)(&local_70) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_20_1) + 0x29) = 0;
        auto vcall_20_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_70, 68, vcall_20_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto call_22_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_22_1);
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_22_1) + 0xd) = *(__int128*)((char*)("CoinAlert_LowBalanceThreshold") + 0xd);
        *(__int128*)(call_22_1) = *(__int128*)("CoinAlert_LowBalanceThreshold");
        *(uint8_t*)((char*)(call_22_1) + 0x1d) = 0;
        auto vcall_22_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_70, 72, vcall_22_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        sso_70 = "RequiredSubsystems";
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_24_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_24_1);
        *(int64_t*)((char*)(call_24_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(&local_30) = *(__int128*)("std::vector<std::string>");
        *(__int128*)(&local_50) = *(__int128*)(&local_40);
        *(__int128*)(call_24_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_24_1) + 0x18) = 0;
        auto call_24_2 = sub_5c2ba8(arg0, &local_50);
        arg0->vfunc_13(arg1, &sso_70, 80, call_24_2);
        x21 = (int64_t)(*(int64_t*)((char*)("std::vector<std::string>") + 0x10));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_70 = "ZombieTideMaxHeightPct";
        auto vcall_28_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_70, 104, vcall_28_1);
        auto call_30_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_30_1);
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_30_1) + 0xf) = *(int64_t*)((char*)("DefaultTideMaxHeightPct") + 0xf);
        *(__int128*)(call_30_1) = *(__int128*)("DefaultTideMaxHeightPct");
        *(uint8_t*)((char*)(call_30_1) + 0x17) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        auto vcall_30_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_70, 108, vcall_30_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        sso_70 = "MaxTideDropoffDistance";
        auto vcall_32_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_70, 112, vcall_32_1);
        auto call_34_1 = operator_new@plt(32);
        *(__int128*)((char*)(call_34_1) + 0xe) = *(__int128*)((char*)("DynamicDifficultyMowerImmunity") + 0xe);
        local_80 = (int64_t)(call_34_1);
        *(uint8_t*)((char*)(call_34_1) + 0x1e) = 0;
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        *(__int128*)(call_34_1) = *(__int128*)("DynamicDifficultyMowerImmunity");
        local_50 = 36;
        local_61 = 15988;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)(&local_10) = *(__int128*)("std::vector<float>");
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        std::string sso_50 = "std::vector<float>";
        auto call_34_2 = sub_5fd9c4(arg0, &sso_50);
        arg0->vfunc_13(arg1, &local_70, 120, call_34_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto call_38_1 = operator_new@plt(32);
        local_50 = 0;
        local_58 = 0;
        local_50 = 36;
        *(__int128*)(&local_70) = *(__int128*)(&local_0);
        local_60 = 0;
        *(__int128*)(&local_51) = *(__int128*)(&local_10);
        local_80 = (int64_t)(call_38_1);
        *(uint8_t*)((char*)(call_38_1) + 0x1e) = 0;
        local_61 = 15988;
        *(__int128*)((char*)(call_38_1) + 0xe) = *(__int128*)((char*)("DynamicDifficultyMowerCooldown") + 0xe);
        *(__int128*)(call_38_1) = *(__int128*)("DynamicDifficultyMowerCooldown");
        auto call_38_2 = sub_5fd9c4(arg0, &local_50);
        arg0->vfunc_13(arg1, &local_70, 144, call_38_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto call_42_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_42_1);
        *(int64_t*)((char*)(call_42_1) + 0xf) = *(int64_t*)((char*)("DangerRoomMowerImmunity") + 0xf);
        *(__int128*)(call_42_1) = *(__int128*)("DangerRoomMowerImmunity");
        *(__int128*)(&local_70) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_42_1) + 0x17) = 0;
        auto vcall_42_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_70, 168, vcall_42_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto call_44_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_44_1);
        *(int64_t*)((char*)(call_44_1) + 0xf) = *(int64_t*)((char*)("DangerRoomMowerCooldown") + 0xf);
        *(__int128*)(call_44_1) = *(__int128*)("DangerRoomMowerCooldown");
        *(__int128*)(&local_70) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_44_1) + 0x17) = 0;
        auto vcall_44_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_70, 172, vcall_44_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto call_46_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_46_1);
        *(uint8_t*)((char*)(call_46_1) + 0x19) = 0;
        local_50 = 0;
        local_58 = 0;
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_46_1) + 0x9) = *(__int128*)((char*)("LastStandPlantExcludelist") + 0x9);
        *(__int128*)(call_46_1) = *(__int128*)("LastStandPlantExcludelist");
        local_60 = 0;
        auto call_46_2 = operator_new@plt(32);
        local_60 = (int64_t)(call_46_2);
        *(int64_t*)((char*)(call_46_2) + 0x10) = x21;
        *(uint8_t*)((char*)(call_46_2) + 0x18) = 0;
        *(__int128*)(&local_50) = *(__int128*)(&local_40);
        *(__int128*)(call_46_2) = *(__int128*)(&local_30);
        auto call_46_3 = sub_5c2ba8(arg0, &local_50);
        arg0->vfunc_13(arg1, &local_70, 176, call_46_3);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        sso_70 = "PlantFrostExcludelist";
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_50_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_50_1);
        *(int64_t*)((char*)(call_50_1) + 0x10) = x21;
        *(uint8_t*)((char*)(call_50_1) + 0x18) = 0;
        *(__int128*)(&local_50) = *(__int128*)(&local_40);
        *(__int128*)(call_50_1) = *(__int128*)(&local_30);
        auto call_50_2 = sub_5c2ba8(arg0, &local_50);
        arg0->vfunc_13(arg1, &sso_70, 200, call_50_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_54_1 = operator_new@plt(48);
        local_80 = (int64_t)(call_54_1);
        *(__int128*)(&local_70) = *(__int128*)(&"1") /* rodata 0x1b8f150: i32x4={49, 0, 44, 0} */;
        *(__int128*)((char*)(call_54_1) + 0x1c) = *(__int128*)((char*)("ProtectThePlantAdditionalPlantingExcludelist") + 0x1c);
        *(__int128*)(call_54_1) = *(__int128*)("ProtectThePlantAdditionalPlantingExcludelist");
        *(__int128*)((char*)(call_54_1) + 0x10) = *(__int128*)((char*)("ProtectThePlantAdditionalPlantingExcludelist") + 0x10);
        *(uint8_t*)((char*)(call_54_1) + 0x2c) = 0;
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_54_2 = operator_new@plt(32);
        local_60 = (int64_t)(call_54_2);
        *(int64_t*)((char*)(call_54_2) + 0x10) = x21;
        *(uint8_t*)((char*)(call_54_2) + 0x18) = 0;
        *(__int128*)(&local_50) = *(__int128*)(&local_40);
        *(__int128*)(call_54_2) = *(__int128*)(&local_30);
        auto call_54_3 = sub_5c2ba8(arg0, &local_50);
        arg0->vfunc_13(arg1, &local_70, 224, call_54_3);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto call_58_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_58_1);
        *(uint8_t*)((char*)(call_58_1) + 0x1b) = 0;
        local_50 = 0;
        local_58 = 0;
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_58_1) + 0xb) = *(__int128*)((char*)("PlantSmashAttackExcludelist") + 0xb);
        *(__int128*)(call_58_1) = *(__int128*)("PlantSmashAttackExcludelist");
        local_60 = 0;
        auto call_58_2 = operator_new@plt(32);
        local_60 = (int64_t)(call_58_2);
        *(int64_t*)((char*)(call_58_2) + 0x10) = x21;
        *(uint8_t*)((char*)(call_58_2) + 0x18) = 0;
        *(__int128*)(&local_50) = *(__int128*)(&local_40);
        *(__int128*)(call_58_2) = *(__int128*)(&local_30);
        auto call_58_3 = sub_5c2ba8(arg0, &local_50);
        auto vcall_58_4 = arg0->vfunc_13(arg1, &local_70, 248, call_58_3);
        x0 = (int64_t)(vcall_58_4);
        if (((local_50) & 1) != 0) {
            auto call_59_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_59_1);
        }
        if (((local_70) & 1) != 0) {
            auto call_61_1 = operator_delete@plt(local_80);
            x0 = (int64_t)(call_61_1);
        }
        return x0;
        // 0x116a5e4..0x116b308: 841 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 97 basic blocks (23 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x249feb0) ---
    //   [0] 0x116a3ec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x116a5dc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x116b308  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x116b520  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
