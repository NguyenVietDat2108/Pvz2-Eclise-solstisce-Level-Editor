// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: KnockbackZombiesQuestData | VTable: 0x238b188 (16 virtual slots) | type_info 0x238b210 | sizeof: 0x1d8 (472 bytes)
// C++ name: KnockbackZombiesQuestData
// Inheritance (RTTI primary bases): KnockbackZombiesQuestData -> BaseActionCountQuestData -> QuestData -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class KnockbackZombiesQuestData : public BaseActionCountQuestData {
public:
    // Member Fields (26 RtClass / accessed offsets):
    int64_t Prerequisites; // +0x8 (QuestData :: QuestPrerequisites)
    int64_t CompletionAwards; // +0x80 (QuestData :: GeneralAwardSet, default={"Awards":[]})
    int64_t QuestsToResetOnCompletion; // +0xa0 (QuestData :: std::vector<std::string>, default=[])
    int32_t Priority; // +0xb8 (QuestData :: QuestPriority, default="Secondary")
    int32_t Slot; // +0xbc (QuestData :: QuestSlot, default=0)
    void* UniqueID; // +0xc0 (QuestData :: std::string, default="")
    void* QuestName; // +0xd8 (QuestData :: std::string, default="")
    void* Description; // +0xf0 (QuestData :: std::string, default="")
    void* FeatureItemAndroid; // +0x108 (QuestData :: std::string, default="")
    void* FeatureItemIOS; // +0x120 (QuestData :: std::string, default="")
    void* OverrideQuestTheme; // +0x138 (QuestData :: std::string, default="")
    void* QuestCategory; // +0x150 (QuestData :: std::string, default="Unknown")
    void* OverridePanelImage; // +0x168 (QuestData :: std::string, default="")
    void* OverrideClaimedBorderImage; // +0x180 (QuestData :: std::string, default="")
    bool Disabled; // +0x198 (QuestData :: bool, default=false)
    bool Repeatable; // +0x199 (QuestData :: bool, default=false)
    int32_t ActionsToPerform; // +0x19c (BaseActionCountQuestData :: long, default=0)
    int64_t Levels; // +0x1a0 (BaseActionCountQuestData :: std::vector<std::string>, default=[])
    int64_t Levels_end; // +0x1a8 (BaseActionCountQuestData::Levels.__end_ :: int64_t)
    void* CountRemainingLabel; // +0x1b8 (BaseActionCountQuestData :: std::string, default="")
    char* CountRemainingLabel_data; // +0x1c8 (BaseActionCountQuestData::CountRemainingLabel.__data_ :: char*)
    bool AllowPlantKnockback; // +0x1d0 (KnockbackZombiesQuestData :: bool, default=false)
    bool AllowPlantBlowOffScreen; // +0x1d1 (KnockbackZombiesQuestData :: bool, default=false)
    bool AllowPlantFlickOffScreen; // +0x1d2 (KnockbackZombiesQuestData :: bool, default=false)
    bool AllowPowerupKnockback; // +0x1d3 (KnockbackZombiesQuestData :: bool, default=false)
    bool AllowPowerupFlickOffScreen; // +0x1d4 (KnockbackZombiesQuestData :: bool, default=false)

    // vtable[0] @ 0x6c4f9c (104 bytes, 26 instructions)
    // strings: ["KnockbackZombiesQuestData"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d628));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d628) = call_1_1;
            auto call_1_2 = BaseActionCountQuestData_getRtClass_0x6c4380();
            call_1_1->vfunc_8("KnockbackZombiesQuestData", call_1_2, &KnockbackZombiesQuestData_construct_0x6c5004);
            KnockbackZombiesQuestData_registerClass_0x6c5120();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d628));
        }
        return x0;
        // 0x6c4f9c..0x6c5004: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6c5200 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6c5200..0x6c5208: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6c96f4 (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // strings: ["0Dl"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_BaseActionCountQuestData;
        if (((this->CountRemainingLabel) & 1) != 0) {
            operator_delete@plt(this->CountRemainingLabel_data);
        }
        x20 = (int64_t)(this->Levels);
        if (x20 != 0) {
            x8 = (int64_t)(this->Levels_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->Levels);
                goto loc_6c9768;
            }
            x0 = (int64_t)(x20);
            loc_6c9768:
            this->Levels_end = x20;
            operator_delete@plt(x0);
        }
        QuestData_vfunc_2_0x6c90b4(this);
        return operator_delete@plt(this);
        // 0x6c96f4..0x6c978c: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x6c55f4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return KnockbackZombiesQuest_getRtClass_0x11278bc(this);
        // 0x6c55f4..0x6c55f8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6c4f34 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto KnockbackZombiesQuestData_getRtClass_0x6c4f34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d628));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d628) = call_1_1;
            auto call_1_2 = BaseActionCountQuestData_getRtClass_0x6c4380();
            call_1_1->vfunc_8("KnockbackZombiesQuestData", call_1_2, &KnockbackZombiesQuestData_construct_0x6c5004);
            KnockbackZombiesQuestData_registerClass_0x6c5120();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d628));
        }
        return x0;
        // 0x6c4f34..0x6c4f9c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6c5004 (284 bytes, 71 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto KnockbackZombiesQuestData_construct_0x6c5004(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(472);
        Sexy_RtObject_InitVtable_0x1639f68();
        memset@plt((call_0_1 + 8), 0, 96);
        *(uint8_t*)((char*)(call_0_1) + 0x70) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x7c) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x74) = -1;
        *(int64_t*)((char*)(call_0_1) + 0xa8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xb0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x98) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xa0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(double*)((char*)(call_0_1) + 0x68) = simd_splat_imm(0xffffffffffffffff);
        *(uint8_t*)((char*)(call_0_1) + 0x78) = 1;
        *(int32_t*)((char*)(call_0_1) + 0xb8) = 1;
        *(int64_t*)((char*)(call_0_1) + 0x80) = &vtable_GeneralAwardSet;
        memset@plt((call_0_1 + 188), 0, 172);
        *(uint8_t*)((char*)(call_0_1) + 0x150) = 14;
        *(int64_t*)((call_0_1 + 337)) = 0x6e776f6e6b6e55;
        *(int64_t*)((char*)(call_0_1) + 0x188) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x190) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x178) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x180) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x168) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x170) = 0;
        *(uint16_t*)((char*)(call_0_1) + 0x198) = 0;
        *(int64_t*)((call_0_1 + 452)) = 0;
        *(int64_t*)((call_0_1 + 444)) = 0;
        *(int64_t*)((call_0_1 + 436)) = 0;
        *(int64_t*)((call_0_1 + 428)) = 0;
        *(int64_t*)((call_0_1 + 420)) = 0;
        *(int64_t*)((call_0_1 + 412)) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x1cc) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x1d0) = 0;
        *(int64_t*)(call_0_1) = &vtable_KnockbackZombiesQuestData;
        *(uint8_t*)((char*)(call_0_1) + 0x1d4) = 0;
        return call_0_1;
        // 0x6c5004..0x6c5120: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x6c5120 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto KnockbackZombiesQuestData_registerClass_0x6c5120(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("KnockbackZombiesQuestData") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("KnockbackZombiesQuestData");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &KnockbackZombiesQuestData_buildSymbols_0x6c5208, 472, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x6c5120..0x6c5200: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6c5208 (1004 bytes, 251 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto KnockbackZombiesQuestData_buildSymbols_0x6c5208(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256d628));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x628) = call_1_1;
            auto call_1_2 = BaseActionCountQuestData_getRtClass_0x6c4380();
            call_1_1->vfunc_8("KnockbackZombiesQuestData", call_1_2, &KnockbackZombiesQuestData_construct_0x6c5004);
            KnockbackZombiesQuestData_registerClass_0x6c5120();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x628));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x628));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x628) = call_3_1;
            auto call_3_2 = BaseActionCountQuestData_getRtClass_0x6c4380();
            call_3_1->vfunc_8("KnockbackZombiesQuestData", call_3_2, &KnockbackZombiesQuestData_construct_0x6c5004);
            KnockbackZombiesQuestData_registerClass_0x6c5120();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x628));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0x10) = *(int64_t*)((char*)("BaseActionCountQuestData") + 0x10);
        *(__int128*)(call_4_1) = *(__int128*)("BaseActionCountQuestData");
        *(uint8_t*)((char*)(call_4_1) + 0x18) = 0;
        auto vcall_4_2 = arg0->vfunc_11(&local_10);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_10 = "AllowPlantKnockback";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_10, 464, vcall_6_2);
        auto call_8_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_8_1);
        *(int64_t*)((char*)(call_8_1) + 0x10) = *(int64_t*)((char*)("AllowPlantFlickOffScreen") + 0x10);
        *(__int128*)(call_8_1) = *(__int128*)("AllowPlantFlickOffScreen");
        *(__int128*)(&local_10) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_8_1) + 0x18) = 0;
        auto vcall_8_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_10, 466, vcall_8_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_10_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_10_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_10_1) + 0xf) = *(int64_t*)((char*)("AllowPlantBlowOffScreen") + 0xf);
        *(__int128*)(call_10_1) = *(__int128*)("AllowPlantBlowOffScreen");
        *(uint8_t*)((char*)(call_10_1) + 0x17) = 0;
        auto vcall_10_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_10, 465, vcall_10_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "AllowPowerupKnockback";
        auto vcall_12_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_10, 467, vcall_12_1);
        auto call_14_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_14_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_14_1) + 0xa) = *(__int128*)((char*)("AllowPowerupFlickOffScreen") + 0xa);
        *(__int128*)(call_14_1) = *(__int128*)("AllowPowerupFlickOffScreen");
        *(uint8_t*)((char*)(call_14_1) + 0x1a) = 0;
        auto vcall_14_2 = arg0->vfunc_7(3, 1);
        auto vcall_14_3 = arg0->vfunc_13(arg1, &local_10, 468, vcall_14_2);
        x0 = (int64_t)(vcall_14_3);
        if (((local_10) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        // 0x6c5208..0x6c55f4: 251 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x238b188) ---
    //   [0] 0x6c4f9c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6c5200  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6c9664  inherited, implemented by BaseActionCountQuestData; introduced by Sexy::RtObject
    //   [3] 0x6c96f4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x6c55f4  own implementation (rendered above); introduced by QuestData
    //   [8] 0x6c5ac4  inherited, implemented by QuestData; introduced by QuestData
    //   [9] 0x6c9284  inherited, implemented by QuestData; introduced by QuestData
    //   [10] 0x6c935c  inherited, implemented by QuestData; introduced by QuestData
    //   [11] 0x6c1b20  inherited, implemented by QuestData; introduced by QuestData
    //   [12] 0x6c0d6c  inherited, implemented by QuestData; introduced by QuestData
    //   [13] 0x6c9364  inherited, implemented by QuestData; introduced by QuestData
    //   [14] 0x6c936c  inherited, implemented by QuestData; introduced by QuestData
    //   [15] 0x6c0dbc  inherited, implemented by QuestData; introduced by QuestData
};
