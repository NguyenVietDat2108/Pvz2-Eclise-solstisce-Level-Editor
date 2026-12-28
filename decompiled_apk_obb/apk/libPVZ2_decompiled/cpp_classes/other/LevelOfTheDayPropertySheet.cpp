// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelOfTheDayPropertySheet | VTable: 0x2437520 (14 virtual slots) | type_info 0x2437590 | sizeof: 0xb0 (176 bytes)
// C++ name: LevelOfTheDayPropertySheet
// Inheritance (RTTI primary bases): LevelOfTheDayPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class LevelOfTheDayPropertySheet : public PropertySheetBase {
public:
    // Member Fields (16 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    int64_t KilledZombieExcludelist; // +0x28 (LevelOfTheDayPropertySheet :: std::vector<RtWeakPtr<ZombieType>>, default=[])
    int64_t KilledZombieExcludelist_end; // +0x30 (LevelOfTheDayPropertySheet::KilledZombieExcludelist.__end_ :: int64_t)
    void* FirstTimeNarrative; // +0x40 (LevelOfTheDayPropertySheet :: std::string, default="")
    char* FirstTimeNarrative_data; // +0x50 (LevelOfTheDayPropertySheet::FirstTimeNarrative.__data_ :: char*)
    int32_t SenorPinataInterval; // +0x58 (LevelOfTheDayPropertySheet :: long, default=5)
    int32_t ReplayLevelCostCoins; // +0x5c (LevelOfTheDayPropertySheet :: long, default=1000)
    uint64_t NotificationStartOffset; // +0x60 (LevelOfTheDayPropertySheet :: unsigned __int64, default=36000)
    int64_t AndroidExcludelist; // +0x68 (LevelOfTheDayPropertySheet :: std::vector<std::string>, default=[])
    int64_t AndroidExcludelist_end; // +0x70 (LevelOfTheDayPropertySheet::AndroidExcludelist.__end_ :: int64_t)
    void* ConsecutiveCostumeRewardConsolationCategory; // +0x80 (LevelOfTheDayPropertySheet :: std::string, default="")
    char* ConsecutiveCostumeRewardConsolationCategory_data; // +0x90 (LevelOfTheDayPropertySheet::ConsecutiveCostumeRewardConsolationCategory.__data_ :: char*)
    void* SoonestIntroLevel; // +0x98 (LevelOfTheDayPropertySheet :: std::string, default="")
    char* SoonestIntroLevel_data; // +0xa8 (LevelOfTheDayPropertySheet::SoonestIntroLevel.__data_ :: char*)

    // vtable[0] @ 0xdd80fc (104 bytes, 26 instructions)
    // strings: ["LevelOfTheDayPropertySheet"]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585a28));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585a28) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("LevelOfTheDayPropertySheet", call_1_2, &LevelOfTheDayPropertySheet_construct_0xdd8164);
            LevelOfTheDayPropertySheet_registerClass_0xdd81ec();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585a28));
        }
        return x0;
        // 0xdd80fc..0xdd8164: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xdd82cc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xdd82cc..0xdd82d4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xddca3c (352 bytes, 88 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_LevelOfTheDayPropertySheet;
        if (((this->SoonestIntroLevel) & 1) == 0) {
            if (((this->ConsecutiveCostumeRewardConsolationCategory) & 1) != 0) goto loc_ddcac8;
            loc_ddca70: // loop header
            x20 = (int64_t)(this->AndroidExcludelist);
            if (x20 != 0) goto loc_ddcad8;
            loc_ddca78: // loop header
            if (((this->FirstTimeNarrative) & 1) != 0) {
                loc_ddca80: // loop header
                operator_delete@plt(this->FirstTimeNarrative_data);
            }
            loc_ddca88: // loop header
            x21 = (int64_t)(this->KilledZombieExcludelist);
            if (x21 == 0) goto loc_ddcb18;
            x20 = (int64_t)(this->KilledZombieExcludelist_end);
            if (x20 == x21) goto loc_ddcb0c;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
            x0 = (int64_t)(this->KilledZombieExcludelist);
            goto loc_ddcb10;
        }
        operator_delete@plt(this->SoonestIntroLevel_data);
        if (((this->ConsecutiveCostumeRewardConsolationCategory) & 1) == 0) goto loc_ddca70;
        loc_ddcac8:
        operator_delete@plt(this->ConsecutiveCostumeRewardConsolationCategory_data);
        x20 = (int64_t)(this->AndroidExcludelist);
        if (x20 == 0) goto loc_ddca78;
        loc_ddcad8:
        x8 = (int64_t)(this->AndroidExcludelist_end);
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->AndroidExcludelist);
            goto loc_ddcb68;
        }
        x0 = (int64_t)(x20);
        loc_ddcb68:
        this->AndroidExcludelist_end = x20;
        operator_delete@plt(x0);
        if (((this->FirstTimeNarrative) & 1) != 0) goto loc_ddca80;
        goto loc_ddca88;
        loc_ddcb0c:
        x0 = (int64_t)(x21);
        loc_ddcb10:
        this->KilledZombieExcludelist_end = x21;
        operator_delete@plt(x0);
        loc_ddcb18:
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
                goto loc_ddcb80;
            }
            x0 = (int64_t)(x20);
            loc_ddcb80:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xddca3c..0xddcb9c: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 32 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xddcb9c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        LevelOfTheDayPropertySheet_vfunc_2_0xddca3c(this);
        return operator_delete@plt(this);
        // 0xddcb9c..0xddcbc0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8d8ffc (316 bytes, 79 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d8ffc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_161b388(arg1, /* sret_x8= */ &local_8);
        sub_161b388(&local_8, /* sret_x8= */ &local_20);
        auto call_0_3 = sub_161b22c(arg0, &local_20);
        auto vcall_0_4 = arg0->vfunc_10(3, call_0_3, 0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(vcall_0_4);
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x50));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_2_1 = operator_new@plt(8);
        *(int64_t*)(call_2_1) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_RtWeakPtr_ZombieType;
        auto vcall_2_2 = ((auto(*)(...))(x22))(arg0, 2, x20, call_2_1);
        x19 = (int64_t)(vcall_2_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        return x19;
        // 0x8d8ffc..0x8d9138: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xdd8094 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto LevelOfTheDayPropertySheet_getRtClass_0xdd8094(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585a28));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585a28) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("LevelOfTheDayPropertySheet", call_1_2, &LevelOfTheDayPropertySheet_construct_0xdd8164);
            LevelOfTheDayPropertySheet_registerClass_0xdd81ec();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585a28));
        }
        return x0;
        // 0xdd8094..0xdd80fc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdd8164 (136 bytes, 34 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    auto LevelOfTheDayPropertySheet_construct_0xdd8164(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(176);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)(call_0_1) = &vtable_LevelOfTheDayPropertySheet;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        memset@plt((call_0_1 + 104), 0, 72);
        *(int64_t*)((char*)(call_0_1) + 0x60) = 36000;
        *(double*)((char*)(call_0_1) + 0x58) = 2.1219957909677e-311;
        return call_0_1;
        // 0xdd8164..0xdd81ec: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xdd81ec (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto LevelOfTheDayPropertySheet_registerClass_0xdd81ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("LevelOfTheDayPropertySheet") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("LevelOfTheDayPropertySheet");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &LevelOfTheDayPropertySheet_buildSymbols_0xdd82d4, 176, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xdd81ec..0xdd82cc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xdd82d4 (1604 bytes, 401 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto LevelOfTheDayPropertySheet_buildSymbols_0xdd82d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2585a28));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa28) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("LevelOfTheDayPropertySheet", call_1_2, &LevelOfTheDayPropertySheet_construct_0xdd8164);
            LevelOfTheDayPropertySheet_registerClass_0xdd81ec();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa28));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa28));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa28) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("LevelOfTheDayPropertySheet", call_3_2, &LevelOfTheDayPropertySheet_construct_0xdd8164);
            LevelOfTheDayPropertySheet_registerClass_0xdd81ec();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa28));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "PropertySheetBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        local_40 = (int64_t)(call_6_2);
        *(uint8_t*)((char*)(call_6_2) + 0x17) = 0;
        local_10 = 0;
        local_18 = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0xf) = *(int64_t*)((char*)("KilledZombieExcludelist") + 0xf);
        *(__int128*)(call_6_2) = *(__int128*)("KilledZombieExcludelist");
        local_20 = 0;
        auto call_6_3 = operator_new@plt(48);
        local_20 = (int64_t)(call_6_3);
        *(uint8_t*)((char*)(call_6_3) + 0x22) = 62;
        *(uint16_t*)((char*)(call_6_3) + 0x20) = 8254;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_6_3) = *(__int128*)("std::vector<RtWeakPtr<ZombieType> >");
        *(__int128*)((char*)(call_6_3) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<ZombieType> >") + 0x10);
        *(uint8_t*)((char*)(call_6_3) + 0x23) = 0;
        auto call_6_4 = sub_8d8ffc(arg0, &local_10);
        arg0->vfunc_13(arg1, &local_30, 40, call_6_4);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "FirstTimeNarrative";
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        arg0->vfunc_13(arg1, &sso_30, 64, vcall_10_2);
        sso_30 = "SenorPinataInterval";
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 88, vcall_12_1);
        sso_30 = "ReplayLevelCostCoins";
        auto vcall_14_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 92, vcall_14_1);
        auto call_16_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_16_1);
        *(int64_t*)((char*)(call_16_1) + 0xf) = *(int64_t*)((char*)("NotificationStartOffset") + 0xf);
        *(__int128*)(call_16_1) = *(__int128*)("NotificationStartOffset");
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_16_1) + 0x17) = 0;
        auto vcall_16_2 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &local_30, 96, vcall_16_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "AndroidExcludelist";
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_18_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_18_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_18_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_18_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_18_1) + 0x18) = 0;
        auto call_18_2 = sub_5c2ba8(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 104, call_18_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_22_1 = operator_new@plt(48);
        local_40 = (int64_t)(call_22_1);
        *(uint8_t*)((char*)(call_22_1) + 0x2b) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b901e0: i32x4={49, 0, 43, 0} */;
        *(__int128*)((char*)(call_22_1) + 0x1b) = *(__int128*)((char*)("ConsecutiveCostumeRewardConsolationCategory") + 0x1b);
        *(__int128*)(call_22_1) = *(__int128*)("ConsecutiveCostumeRewardConsolationCategory");
        *(__int128*)((char*)(call_22_1) + 0x10) = *(__int128*)((char*)("ConsecutiveCostumeRewardConsolationCategory") + 0x10);
        auto vcall_22_2 = arg0->vfunc_7(4, 1);
        auto vcall_22_3 = arg0->vfunc_10(0, vcall_22_2, 0);
        arg0->vfunc_13(arg1, &local_30, 128, vcall_22_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "SoonestIntroLevel";
        auto vcall_24_1 = arg0->vfunc_7(4, 1);
        auto vcall_24_2 = arg0->vfunc_10(0, vcall_24_1, 0);
        auto vcall_24_3 = arg0->vfunc_13(arg1, &sso_30, 152, vcall_24_2);
        x0 = (int64_t)(vcall_24_3);
        return x0;
        // 0xdd82d4..0xdd8918: 401 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 44 basic blocks (8 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2437520) ---
    //   [0] 0xdd80fc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xdd82cc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xddca3c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xddcb9c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
