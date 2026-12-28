// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ActionInflictZombieConditionQuestData | VTable: 0x238b0d8 (16 virtual slots) | type_info 0x238b160 | sizeof: 0x1f0 (496 bytes)
// C++ name: ActionInflictZombieConditionQuestData
// Inheritance (RTTI primary bases): ActionInflictZombieConditionQuestData -> BaseActionCountQuestData -> QuestData -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ActionInflictZombieConditionQuestData : public BaseActionCountQuestData {
public:
    // Member Fields (25 RtClass / accessed offsets):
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
    int64_t ConditionToInflict; // +0x1d0 (ActionInflictZombieConditionQuestData :: std::vector<ZombieConditions>, default=[])
    int64_t ConditionToInflict_end; // +0x1d8 (ActionInflictZombieConditionQuestData::ConditionToInflict.__end_ :: int64_t)
    bool IncludeBurnedToAsh; // +0x1e8 (ActionInflictZombieConditionQuestData :: bool, default=false)
    bool IncludeElectrified; // +0x1e9 (ActionInflictZombieConditionQuestData :: bool, default=false)

    // vtable[0] @ 0x6c4968 (104 bytes, 26 instructions)
    // strings: ["ActionInflictZombieConditionQuestData"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d620));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d620) = call_1_1;
            auto call_1_2 = BaseActionCountQuestData_getRtClass_0x6c4380();
            call_1_1->vfunc_8("ActionInflictZombieConditionQuestData", call_1_2, &ActionInflictZombieConditionQuestData_construct_0x6c49d0);
            ActionInflictZombieConditionQuestData_registerClass_0x6c4af0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d620));
        }
        return x0;
        // 0x6c4968..0x6c49d0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6c4bd0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6c4bd0..0x6c4bd8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6c94fc (176 bytes, 44 instructions) - deleting destructor (calls operator delete)
    // strings: ["hIl","0Dl"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ActionInflictZombieConditionQuestData;
        x0 = (int64_t)(this->ConditionToInflict);
        if (x0 != 0) {
            this->ConditionToInflict_end = x0;
            operator_delete@plt(x0);
        }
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
                goto loc_6c9590;
            }
            x0 = (int64_t)(x20);
            loc_6c9590:
            this->Levels_end = x20;
            operator_delete@plt(x0);
        }
        return QuestData_vfunc_2_0x6c90b4(this);
        // 0x6c94fc..0x6c95ac: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6c95ac (184 bytes, 46 instructions) - deleting destructor (calls operator delete)
    // strings: ["hIl","0Dl"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ActionInflictZombieConditionQuestData;
        x0 = (int64_t)(this->ConditionToInflict);
        if (x0 != 0) {
            this->ConditionToInflict_end = x0;
            operator_delete@plt(x0);
        }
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
                goto loc_6c9640;
            }
            x0 = (int64_t)(x20);
            loc_6c9640:
            this->Levels_end = x20;
            operator_delete@plt(x0);
        }
        QuestData_vfunc_2_0x6c90b4(this);
        return operator_delete@plt(this);
        // 0x6c95ac..0x6c9664: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x6c4f30 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ActionInflictZombieConditionQuest_getRtClass_0x763b7c(this);
        // 0x6c4f30..0x6c4f34: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6c4900 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto ActionInflictZombieConditionQuestData_getRtClass_0x6c4900(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d620));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d620) = call_1_1;
            auto call_1_2 = BaseActionCountQuestData_getRtClass_0x6c4380();
            call_1_1->vfunc_8("ActionInflictZombieConditionQuestData", call_1_2, &ActionInflictZombieConditionQuestData_construct_0x6c49d0);
            ActionInflictZombieConditionQuestData_registerClass_0x6c4af0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d620));
        }
        return x0;
        // 0x6c4900..0x6c4968: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6c49d0 (288 bytes, 72 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto ActionInflictZombieConditionQuestData_construct_0x6c49d0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x1f0);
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
        *(int64_t*)((char*)(call_0_1) + 0x1d8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1e0) = 0;
        *(uint16_t*)((char*)(call_0_1) + 0x1e8) = 0;
        *(int64_t*)(call_0_1) = &vtable_ActionInflictZombieConditionQuestData;
        *(int64_t*)((char*)(call_0_1) + 0x1d0) = 0;
        return call_0_1;
        // 0x6c49d0..0x6c4af0: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x6c4af0 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto ActionInflictZombieConditionQuestData_registerClass_0x6c4af0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x1d) = *(int64_t*)((char*)("ActionInflictZombieConditionQuestData") + 0x1d);
                *(__int128*)(call_2_1) = *(__int128*)("ActionInflictZombieConditionQuestData");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ActionInflictZombieConditionQuestData") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x25) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ActionInflictZombieConditionQuestData_buildSymbols_0x6c4bd8, 0x1f0, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x6c4af0..0x6c4bd0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6c4bd8 (856 bytes, 214 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto ActionInflictZombieConditionQuestData_buildSymbols_0x6c4bd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256d620));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d620) = call_1_1;
            auto call_1_2 = BaseActionCountQuestData_getRtClass_0x6c4380();
            call_1_1->vfunc_8("ActionInflictZombieConditionQuestData", call_1_2, &ActionInflictZombieConditionQuestData_construct_0x6c49d0);
            ActionInflictZombieConditionQuestData_registerClass_0x6c4af0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256d620));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256d620));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d620) = call_3_1;
            auto call_3_2 = BaseActionCountQuestData_getRtClass_0x6c4380();
            call_3_1->vfunc_8("ActionInflictZombieConditionQuestData", call_3_2, &ActionInflictZombieConditionQuestData_construct_0x6c49d0);
            ActionInflictZombieConditionQuestData_registerClass_0x6c4af0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256d620));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_4_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0x10) = *(int64_t*)((char*)("BaseActionCountQuestData") + 0x10);
        *(__int128*)(call_4_1) = *(__int128*)("BaseActionCountQuestData");
        *(uint8_t*)((char*)(call_4_1) + 0x18) = 0;
        auto vcall_4_2 = arg0->vfunc_11(&local_20);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_20 = "ConditionToInflict";
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xd) = *(__int128*)((char*)("std::vector<ZombieConditions>") + 0xd);
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<ZombieConditions>");
        *(uint8_t*)((char*)(call_6_2) + 0x1d) = 0;
        auto call_6_3 = sub_6cb92c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 464, call_6_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "IncludeBurnedToAsh";
        auto vcall_10_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 488, vcall_10_1);
        sso_20 = "IncludeElectrified";
        auto vcall_12_1 = arg0->vfunc_7(3, 1);
        auto vcall_12_2 = arg0->vfunc_13(arg1, &sso_20, 489, vcall_12_1);
        x0 = (int64_t)(vcall_12_2);
        return x0;
        // 0x6c4bd8..0x6c4f30: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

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

    // --- Complete Virtual Slot Table (16 slots of 0x238b0d8) ---
    //   [0] 0x6c4968  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6c4bd0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6c94fc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x6c95ac  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x6c4f30  own implementation (rendered above); introduced by QuestData
    //   [8] 0x6c5ac4  inherited, implemented by QuestData; introduced by QuestData
    //   [9] 0x6c9284  inherited, implemented by QuestData; introduced by QuestData
    //   [10] 0x6c935c  inherited, implemented by QuestData; introduced by QuestData
    //   [11] 0x6c1b20  inherited, implemented by QuestData; introduced by QuestData
    //   [12] 0x6c0d6c  inherited, implemented by QuestData; introduced by QuestData
    //   [13] 0x6c9364  inherited, implemented by QuestData; introduced by QuestData
    //   [14] 0x6c936c  inherited, implemented by QuestData; introduced by QuestData
    //   [15] 0x6c0dbc  inherited, implemented by QuestData; introduced by QuestData
};
