// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelOfTheDayEventEntry | VTable: 0x23a9db0 (14 virtual slots) | type_info 0x23a9e20 | sizeof: 0x108 (264 bytes)
// C++ name: LevelOfTheDayEventEntry
// Inheritance (RTTI primary bases): LevelOfTheDayEventEntry -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class LevelOfTheDayEventEntry : public PropertySheetBase {
public:
    // Member Fields (23 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    void* Name; // +0x28 (LevelOfTheDayEventEntry :: std::string, default="")
    char* Name_data; // +0x38 (LevelOfTheDayEventEntry::Name.__data_ :: char*)
    void* PrimaryLevelName; // +0x40 (LevelOfTheDayEventEntry :: std::string, default="")
    char* PrimaryLevelName_data; // +0x50 (LevelOfTheDayEventEntry::PrimaryLevelName.__data_ :: char*)
    void* Holiday; // +0x58 (LevelOfTheDayEventEntry :: std::string, default="")
    char* Holiday_data; // +0x68 (LevelOfTheDayEventEntry::Holiday.__data_ :: char*)
    void* HolidayBannerName; // +0x70 (LevelOfTheDayEventEntry :: std::string, default="Default")
    char* HolidayBannerName_data; // +0x80 (LevelOfTheDayEventEntry::HolidayBannerName.__data_ :: char*)
    void* LocalNoteDailyMessageOverride; // +0x88 (LevelOfTheDayEventEntry :: std::string, default="")
    char* LocalNoteDailyMessageOverride_data; // +0x98 (LevelOfTheDayEventEntry::LocalNoteDailyMessageOverride.__data_ :: char*)
    void* LootCommonPinata; // +0xa0 (LevelOfTheDayEventEntry :: std::string, default="")
    char* LootCommonPinata_data; // +0xb0 (LevelOfTheDayEventEntry::LootCommonPinata.__data_ :: char*)
    void* LootValuablePinata; // +0xb8 (LevelOfTheDayEventEntry :: std::string, default="")
    char* LootValuablePinata_data; // +0xc8 (LevelOfTheDayEventEntry::LootValuablePinata.__data_ :: char*)
    void* LootMegaPinata; // +0xd0 (LevelOfTheDayEventEntry :: std::string, default="")
    char* LootMegaPinata_data; // +0xe0 (LevelOfTheDayEventEntry::LootMegaPinata.__data_ :: char*)
    int32_t ReplayLevelCostCoins; // +0xe8 (LevelOfTheDayEventEntry :: long, default=-1)
    int32_t NumReplaysAtDiscountedCost; // +0xec (LevelOfTheDayEventEntry :: long, default=-1)
    void* AutocadoKey; // +0xf0 (LevelOfTheDayEventEntry :: std::string, default="")
    char* AutocadoKey_data; // +0x100 (LevelOfTheDayEventEntry::AutocadoKey.__data_ :: char*)

    // vtable[0] @ 0x8a9ed8 (104 bytes, 26 instructions)
    // strings: ["LevelOfTheDayEventEntry"]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572d20));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572d20) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("LevelOfTheDayEventEntry", call_1_2, &LevelOfTheDayEventEntry_construct_0x8a9f40);
            LevelOfTheDayEventEntry_registerClass_0x8a9fe4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572d20));
        }
        return x0;
        // 0x8a9ed8..0x8a9f40: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8aa0c4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x8aa0c4..0x8aa0cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8aa984 (356 bytes, 89 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_LevelOfTheDayEventEntry;
        if (((this->AutocadoKey) & 1) == 0) {
            if (((this->LootMegaPinata) & 1) != 0) goto loc_8aaa54;
            loc_8aa9b8: // loop header
            if (((this->LootValuablePinata) & 1) != 0) goto loc_8aaa64;
            loc_8aa9c0: // loop header
            if (((this->LootCommonPinata) & 1) != 0) goto loc_8aaa74;
            loc_8aa9c8: // loop header
            if (((this->LocalNoteDailyMessageOverride) & 1) != 0) goto loc_8aaa84;
            loc_8aa9d0: // loop header
            if (((this->HolidayBannerName) & 1) != 0) goto loc_8aaa94;
            loc_8aa9d8: // loop header
            if (((this->Holiday) & 1) != 0) goto loc_8aaaa4;
            loc_8aa9e0: // loop header
            if (((this->PrimaryLevelName) & 1) != 0) goto loc_8aaab4;
            loc_8aa9e8: // loop header
            if (((this->Name) & 1) != 0) {
                loc_8aa9f0: // loop header
                operator_delete@plt(this->Name_data);
            }
            loc_8aa9f8: // loop header
            this->vtable = &vtable_PropertySheetBase;
            x20 = (int64_t)(this->ScaledProps);
            if (x20 == 0) goto loc_8aaad4;
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 == x20) goto loc_8aaac8;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ScaledProps);
            goto loc_8aaacc;
        }
        operator_delete@plt(this->AutocadoKey_data);
        if (((this->LootMegaPinata) & 1) == 0) goto loc_8aa9b8;
        loc_8aaa54:
        operator_delete@plt(this->LootMegaPinata_data);
        if (((this->LootValuablePinata) & 1) == 0) goto loc_8aa9c0;
        loc_8aaa64:
        operator_delete@plt(this->LootValuablePinata_data);
        if (((this->LootCommonPinata) & 1) == 0) goto loc_8aa9c8;
        loc_8aaa74:
        operator_delete@plt(this->LootCommonPinata_data);
        if (((this->LocalNoteDailyMessageOverride) & 1) == 0) goto loc_8aa9d0;
        loc_8aaa84:
        operator_delete@plt(this->LocalNoteDailyMessageOverride_data);
        if (((this->HolidayBannerName) & 1) == 0) goto loc_8aa9d8;
        loc_8aaa94:
        operator_delete@plt(this->HolidayBannerName_data);
        if (((this->Holiday) & 1) == 0) goto loc_8aa9e0;
        loc_8aaaa4:
        operator_delete@plt(this->Holiday_data);
        if (((this->PrimaryLevelName) & 1) == 0) goto loc_8aa9e8;
        loc_8aaab4:
        operator_delete@plt(this->PrimaryLevelName_data);
        if (((this->Name) & 1) != 0) goto loc_8aa9f0;
        goto loc_8aa9f8;
        loc_8aaac8:
        x0 = (int64_t)(x20);
        loc_8aaacc:
        this->ScaledProps_end = x20;
        operator_delete@plt(x0);
        loc_8aaad4:
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x8aa984..0x8aaae8: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x8aaae8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        LevelOfTheDayEventEntry_vfunc_2_0x8aa984(this);
        return operator_delete@plt(this);
        // 0x8aaae8..0x8aab0c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8a9e70 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto LevelOfTheDayEventEntry_getRtClass_0x8a9e70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572d20));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572d20) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("LevelOfTheDayEventEntry", call_1_2, &LevelOfTheDayEventEntry_construct_0x8a9f40);
            LevelOfTheDayEventEntry_registerClass_0x8a9fe4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572d20));
        }
        return x0;
        // 0x8a9e70..0x8a9ed8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8a9f40 (164 bytes, 41 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto LevelOfTheDayEventEntry_construct_0x8a9f40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(264);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_LevelOfTheDayEventEntry;
        memset@plt((call_0_1 + 40), 0, 96);
        *(uint8_t*)((char*)(call_0_1) + 0x70) = 14;
        *(int64_t*)((char*)(call_0_1) + 0x71) = 0x746c7561666544;
        memset@plt((call_0_1 + 136), 0, 96);
        *(int64_t*)((char*)(call_0_1) + 0xf8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x100) = 0;
        *(double*)((char*)(call_0_1) + 0xe8) = simd_splat_imm(0xffffffffffffffff);
        *(int64_t*)((char*)(call_0_1) + 0xf0) = 0;
        return call_0_1;
        // 0x8a9f40..0x8a9fe4: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x8a9fe4 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto LevelOfTheDayEventEntry_registerClass_0x8a9fe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("LevelOfTheDayEventEntry") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("LevelOfTheDayEventEntry");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &LevelOfTheDayEventEntry_buildSymbols_0x8aa0cc, 264, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x8a9fe4..0x8aa0c4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8aa0cc (1860 bytes, 465 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto LevelOfTheDayEventEntry_buildSymbols_0x8aa0cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2572d20));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xd20) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("LevelOfTheDayEventEntry", call_1_2, &LevelOfTheDayEventEntry_construct_0x8a9f40);
            LevelOfTheDayEventEntry_registerClass_0x8a9fe4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd20));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd20));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xd20) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("LevelOfTheDayEventEntry", call_3_2, &LevelOfTheDayEventEntry_construct_0x8a9f40);
            LevelOfTheDayEventEntry_registerClass_0x8a9fe4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd20));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PropertySheetBase";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 8;
        local_1 = 0x656d614e;
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, sp, 40, vcall_6_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "PrimaryLevelName";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, sp, 64, vcall_8_2);
        auto call_10_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_10_1);
        *(uint8_t*)((char*)(call_10_1) + 0x1d) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_10_1) + 0xd) = *(__int128*)((char*)("LocalNoteDailyMessageOverride") + 0xd);
        *(__int128*)(call_10_1) = *(__int128*)("LocalNoteDailyMessageOverride");
        auto vcall_10_2 = arg0->vfunc_7(4, 1);
        auto vcall_10_3 = arg0->vfunc_10(0, vcall_10_2, 0);
        arg0->vfunc_13(arg1, sp, 136, vcall_10_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 14;
        local_1 = 0x796164696c6f48;
        auto vcall_12_1 = arg0->vfunc_7(4, 1);
        auto vcall_12_2 = arg0->vfunc_10(0, vcall_12_1, 0);
        arg0->vfunc_13(arg1, sp, 88, vcall_12_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "HolidayBannerName";
        auto vcall_14_1 = arg0->vfunc_7(4, 1);
        auto vcall_14_2 = arg0->vfunc_10(0, vcall_14_1, 0);
        arg0->vfunc_13(arg1, sp, 112, vcall_14_2);
        sso_0 = "ReplayLevelCostCoins";
        auto vcall_16_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 232, vcall_16_1);
        auto call_18_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_18_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_18_1) + 0xa) = *(__int128*)((char*)("NumReplaysAtDiscountedCost") + 0xa);
        *(__int128*)(call_18_1) = *(__int128*)("NumReplaysAtDiscountedCost");
        *(uint8_t*)((char*)(call_18_1) + 0x1a) = 0;
        auto vcall_18_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 236, vcall_18_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "LootCommonPinata";
        auto vcall_20_1 = arg0->vfunc_7(4, 1);
        auto vcall_20_2 = arg0->vfunc_10(0, vcall_20_1, 0);
        arg0->vfunc_13(arg1, sp, 160, vcall_20_2);
        sso_0 = "LootValuablePinata";
        auto vcall_22_1 = arg0->vfunc_7(4, 1);
        auto vcall_22_2 = arg0->vfunc_10(0, vcall_22_1, 0);
        arg0->vfunc_13(arg1, sp, 184, vcall_22_2);
        sso_0 = "LootMegaPinata";
        auto vcall_24_1 = arg0->vfunc_7(4, 1);
        auto vcall_24_2 = arg0->vfunc_10(0, vcall_24_1, 0);
        arg0->vfunc_13(arg1, sp, 208, vcall_24_2);
        sso_0 = "AutocadoKey";
        auto vcall_26_1 = arg0->vfunc_7(4, 1);
        auto vcall_26_2 = arg0->vfunc_10(0, vcall_26_1, 0);
        auto vcall_26_3 = arg0->vfunc_13(arg1, sp, 240, vcall_26_2);
        x0 = (int64_t)(vcall_26_3);
        return x0;
        // 0x8aa0cc..0x8aa810: 465 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 44 basic blocks (10 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x23a9db0) ---
    //   [0] 0x8a9ed8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x8aa0c4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x8aa984  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x8aaae8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
