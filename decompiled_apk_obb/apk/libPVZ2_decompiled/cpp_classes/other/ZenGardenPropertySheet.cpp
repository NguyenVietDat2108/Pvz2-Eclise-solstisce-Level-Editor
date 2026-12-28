// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZenGardenPropertySheet | VTable: 0x2430f50 (14 virtual slots) | type_info 0x2430fc0 | sizeof: 0x90 (144 bytes)
// C++ name: ZenGardenPropertySheet
// Inheritance (RTTI primary bases): ZenGardenPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ZenGardenPropertySheet : public PropertySheetBase {
public:
    // Member Fields (14 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    int64_t Pots; // +0x28 (ZenGardenPropertySheet :: std::vector<ZenGardenPotProps>, default=[])
    int64_t Pots_end; // +0x30 (ZenGardenPropertySheet::Pots.__end_ :: int64_t)
    void* BackgroundImageID; // +0x40 (ZenGardenPropertySheet :: std::string, default="")
    char* BackgroundImageID_data; // +0x50 (ZenGardenPropertySheet::BackgroundImageID.__data_ :: char*)
    int64_t PotCosts; // +0x58 (ZenGardenPropertySheet :: ZenGardenPotCosts, default={"GemCostDefault":30,"GemCostPurchased0":30,"GemCostPurchased1":30,"GemCostPurchased2":30,"GemCostPurchased3":30,"GemCostPurchased4":30,"GemCostPurchased5":30})
    float PlantGrowDurationInSeconds; // +0x74 (ZenGardenPropertySheet :: float, default=-1)
    int32_t NormalPlantCoinRewardAmount; // +0x78 (ZenGardenPropertySheet :: long, default=0)
    int32_t TreasurePlantSpawnRate; // +0x7c (ZenGardenPropertySheet :: long, default=2147483647)
    float GrowingSpeedupCalcMultiplyFactor; // +0x80 (ZenGardenPropertySheet :: float, default=0)
    float GrowingSpeedupCalcAddFactor; // +0x84 (ZenGardenPropertySheet :: float, default=0)
    int32_t GrowingSpeedupCalcMaxTimeSeconds; // +0x88 (ZenGardenPropertySheet :: long, default=0)

    // vtable[0] @ 0xd8bea8 (104 bytes, 26 instructions)
    // strings: ["ZenGardenPropertySheet"]
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585258));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585258) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("ZenGardenPropertySheet", call_1_2, &ZenGardenPropertySheet_construct_0xd8bf10);
            ZenGardenPropertySheet_registerClass_0xd8bfa0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585258));
        }
        return x0;
        // 0xd8bea8..0xd8bf10: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd8c138 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd8c138..0xd8c140: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd8d9e4 (176 bytes, 44 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZenGardenPropertySheet;
        if (((this->BackgroundImageID) & 1) != 0) {
            operator_delete@plt(this->BackgroundImageID_data);
        }
        x0 = (int64_t)(this->Pots);
        if (x0 != 0) {
            this->Pots_end = x0;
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
                goto loc_d8da78;
            }
            x0 = (int64_t)(x20);
            loc_d8da78:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xd8d9e4..0xd8da94: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd8da94 (184 bytes, 46 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZenGardenPropertySheet;
        if (((this->BackgroundImageID) & 1) != 0) {
            operator_delete@plt(this->BackgroundImageID_data);
        }
        x0 = (int64_t)(this->Pots);
        if (x0 != 0) {
            this->Pots_end = x0;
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
                goto loc_d8db28;
            }
            x0 = (int64_t)(x20);
            loc_d8db28:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xd8da94..0xd8db4c: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xd8be40 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto ZenGardenPropertySheet_getRtClass_0xd8be40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585258));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585258) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("ZenGardenPropertySheet", call_1_2, &ZenGardenPropertySheet_construct_0xd8bf10);
            ZenGardenPropertySheet_registerClass_0xd8bfa0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585258));
        }
        return x0;
        // 0xd8be40..0xd8bea8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd8bf10 (144 bytes, 36 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto ZenGardenPropertySheet_construct_0xd8bf10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(144);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x68) = 0x1e0000001e;
        *(int64_t*)((char*)(call_0_1) + 0x70) = 0xbf8000000000001e;
        *(__int128*)((char*)(call_0_1) + 0x58) = simd_splat_imm(0x1e0000001e);
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x80) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZenGardenPropertySheet;
        *(double*)((char*)(call_0_1) + 0x78) = NAN;
        *(int32_t*)((char*)(call_0_1) + 0x88) = 0;
        return call_0_1;
        // 0xd8bf10..0xd8bfa0: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xd8bfa0 (408 bytes, 102 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto ZenGardenPropertySheet_registerClass_0xd8bfa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZenGardenPotCosts";
                x0->vfunc_5(sp, &ZenGardenPotCosts_buildSymbols_0xd8c140, 28, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "ZenGardenPotProps";
                x0->vfunc_5(sp, &ZenGardenPotProps_buildSymbols_0xd8c4b4, 20, 0);
            }
        }
        auto call_8_1 = sub_1624024();
        x0 = (int64_t)(call_8_1);
        if (x0 != 0) {
            auto call_9_1 = sub_162413c();
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                sso_0 = "ZenGardenPropertySheet";
                auto vcall_10_1 = x0->vfunc_5(sp, &ZenGardenPropertySheet_buildSymbols_0xd8c728, 144, 0);
                x0 = (int64_t)(vcall_10_1);
            }
        }
        return x0;
        // 0xd8bfa0..0xd8c138: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0xd8c140 (884 bytes, 221 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto ZenGardenPotCosts_buildSymbols_0xd8c140(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "GemCostDefault";
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        sso_0 = "GemCostPurchased0";
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 4, vcall_2_1);
        sso_0 = "GemCostPurchased1";
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 8, vcall_4_1);
        sso_0 = "GemCostPurchased2";
        auto vcall_6_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 12, vcall_6_1);
        sso_0 = "GemCostPurchased3";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 16, vcall_8_1);
        sso_0 = "GemCostPurchased4";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 20, vcall_10_1);
        sso_0 = "GemCostPurchased5";
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        auto vcall_12_2 = arg0->vfunc_13(arg1, sp, 24, vcall_12_1);
        x0 = (int64_t)(vcall_12_2);
        return x0;
        // 0xd8c140..0xd8c4b4: 221 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (5 unwind)
    }

    // helper @ 0xd8c4b4 (628 bytes, 157 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto ZenGardenPotProps_buildSymbols_0xd8c4b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_8 = 0;
        std::string sso_20 = "PositionKey";
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 0, vcall_0_1);
        local_20 = 0;
        local_28 = 0;
        local_21 = 0x6e6f697469736f50;
        local_8 = 0;
        local_8 = 10;
        local_20 = 16;
        local_30 = 0;
        local_29 = 0;
        local_18 = 0;
        auto call_2_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &local_20, 4, call_2_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        local_21 = 0x64656b636f4c7349;
        local_29 = 0;
        auto vcall_6_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_20, 12, vcall_6_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "UnlockIndex";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        auto vcall_8_2 = arg0->vfunc_13(arg1, &sso_20, 16, vcall_8_1);
        x0 = (int64_t)(vcall_8_2);
        return x0;
        // 0xd8c4b4..0xd8c728: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0xd8c728 (1616 bytes, 404 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto ZenGardenPropertySheet_buildSymbols_0xd8c728(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_41 = 0, local_48 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2585258));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x258) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("ZenGardenPropertySheet", call_1_2, &ZenGardenPropertySheet_construct_0xd8bf10);
            ZenGardenPropertySheet_registerClass_0xd8bfa0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x258));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x258));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x258) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("ZenGardenPropertySheet", call_3_2, &ZenGardenPropertySheet_construct_0xd8bf10);
            ZenGardenPropertySheet_registerClass_0xd8bfa0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x258));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "PropertySheetBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 8;
        local_41 = 0x73746f50;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_6_2 = operator_new@plt(32);
        local_30 = (int64_t)(call_6_2);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xe) = *(__int128*)((char*)("std::vector<ZenGardenPotProps>") + 0xe);
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<ZenGardenPotProps>");
        *(uint8_t*)((char*)(call_6_2) + 0x1e) = 0;
        auto call_6_3 = sub_d8dcfc(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 40, call_6_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "BackgroundImageID";
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        arg0->vfunc_13(arg1, &sso_40, 64, vcall_10_2);
        auto call_12_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_12_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_12_1) + 0xa) = *(__int128*)((char*)("PlantGrowDurationInSeconds") + 0xa);
        *(__int128*)(call_12_1) = *(__int128*)("PlantGrowDurationInSeconds");
        *(uint8_t*)((char*)(call_12_1) + 0x1a) = 0;
        auto vcall_12_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_40, 116, vcall_12_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_14_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_14_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_14_1) + 0xb) = *(__int128*)((char*)("NormalPlantCoinRewardAmount") + 0xb);
        *(__int128*)(call_14_1) = *(__int128*)("NormalPlantCoinRewardAmount");
        *(uint8_t*)((char*)(call_14_1) + 0x1b) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        auto vcall_14_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_40, 120, vcall_14_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "TreasurePlantSpawnRate";
        auto vcall_16_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 124, vcall_16_1);
        auto call_18_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_18_1);
        *(uint8_t*)((char*)(call_18_1) + 0x20) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_18_1) = *(__int128*)("GrowingSpeedupCalcMultiplyFactor");
        *(__int128*)((char*)(call_18_1) + 0x10) = *(__int128*)((char*)("GrowingSpeedupCalcMultiplyFactor") + 0x10);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        auto vcall_18_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_40, 128, vcall_18_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_20_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_20_1);
        *(__int128*)((char*)(call_20_1) + 0xb) = *(__int128*)((char*)("GrowingSpeedupCalcAddFactor") + 0xb);
        *(__int128*)(call_20_1) = *(__int128*)("GrowingSpeedupCalcAddFactor");
        *(__int128*)(&local_40) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_20_1) + 0x1b) = 0;
        auto vcall_20_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_40, 132, vcall_20_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_22_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_22_1);
        *(uint8_t*)((char*)(call_22_1) + 0x20) = 0;
        *(__int128*)(call_22_1) = *(__int128*)("GrowingSpeedupCalcMaxTimeSeconds");
        *(__int128*)((char*)(call_22_1) + 0x10) = *(__int128*)((char*)("GrowingSpeedupCalcMaxTimeSeconds") + 0x10);
        *(__int128*)(&local_40) = *(__int128*)(&local_0);
        auto vcall_22_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_40, 136, vcall_22_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_41 = 0x7374736f43746f50;
        local_20 = 0;
        local_28 = 0;
        local_20 = 34;
        local_40 = 16;
        local_50 = 0;
        std::string sso_20 = "ZenGardenPotCosts";
        auto call_24_1 = sub_161b22c(arg0, &sso_20);
        auto vcall_24_2 = arg0->vfunc_13(arg1, &local_40, 88, call_24_1);
        x0 = (int64_t)(vcall_24_2);
        if (((local_40) & 1) != 0) {
            auto call_27_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_27_1);
        }
        return x0;
        // 0xd8c728..0xd8cd78: 404 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 47 basic blocks (9 unwind)
    }

    // helper @ 0xd8dcfc (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d8dcfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_ZenGardenPotProps;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xd8dcfc..0xd8ddd0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2430f50) ---
    //   [0] 0xd8bea8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd8c138  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd8d9e4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xd8da94  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
