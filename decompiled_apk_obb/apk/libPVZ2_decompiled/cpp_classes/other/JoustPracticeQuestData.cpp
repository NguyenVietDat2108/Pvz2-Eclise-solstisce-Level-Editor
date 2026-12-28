// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: JoustPracticeQuestData | VTable: 0x238b9c8 (16 virtual slots) | type_info 0x238ba50 | sizeof: 0x1b8 (440 bytes)
// C++ name: JoustPracticeQuestData
// Inheritance (RTTI primary bases): JoustPracticeQuestData -> ChallengeLevelQuestData -> QuestData -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class JoustPracticeQuestData : public ChallengeLevelQuestData {
public:
    // Member Fields (19 RtClass / accessed offsets):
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
    int32_t Difficulty; // +0x19c (ChallengeLevelQuestData :: long, default=-1)
    void* LevelName; // +0x1a0 (ChallengeLevelQuestData :: std::string, default="")
    char* LevelName_data; // +0x1b0 (ChallengeLevelQuestData::LevelName.__data_ :: char*)

    // vtable[0] @ 0x6c2e00 (104 bytes, 26 instructions)
    // strings: ["JoustPracticeQuestData"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d5f8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d5f8) = call_1_1;
            auto call_1_2 = ChallengeLevelQuestData_getRtClass_0x6c2910();
            call_1_1->vfunc_8("JoustPracticeQuestData", call_1_2, &JoustPracticeQuestData_construct_0x6c2e68);
            JoustPracticeQuestData_registerClass_0x6c2f54();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d5f8));
        }
        return x0;
        // 0x6c2e00..0x6c2e68: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6c3014 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6c3014..0x6c301c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6ca024 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ChallengeLevelQuestData;
        if (((this->LevelName) & 1) != 0) {
            operator_delete@plt(this->LevelName_data);
        }
        QuestData_vfunc_2_0x6c90b4(this);
        return operator_delete@plt(this);
        // 0x6ca024..0x6ca06c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x6c31b0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return JoustPracticeLevelQuest_getRtClass_0x12c182c(this);
        // 0x6c31b0..0x6c31b4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6c2d98 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto JoustPracticeQuestData_getRtClass_0x6c2d98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d5f8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d5f8) = call_1_1;
            auto call_1_2 = ChallengeLevelQuestData_getRtClass_0x6c2910();
            call_1_1->vfunc_8("JoustPracticeQuestData", call_1_2, &JoustPracticeQuestData_construct_0x6c2e68);
            JoustPracticeQuestData_registerClass_0x6c2f54();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d5f8));
        }
        return x0;
        // 0x6c2d98..0x6c2e00: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6c2e68 (236 bytes, 59 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto JoustPracticeQuestData_construct_0x6c2e68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(440);
        Sexy_RtObject_InitVtable_0x1639f68();
        memset@plt((call_0_1 + 8), 0, 96);
        *(uint8_t*)((char*)(call_0_1) + 0x70) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x7c) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xa8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xb0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x98) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xa0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(double*)((char*)(call_0_1) + 0x68) = simd_splat_imm(0xffffffffffffffff);
        *(int32_t*)((char*)(call_0_1) + 0x74) = -1;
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
        *(int32_t*)((char*)(call_0_1) + 0x19c) = -1;
        *(int64_t*)((char*)(call_0_1) + 0x1a8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1b0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1a0) = 0;
        *(int64_t*)(call_0_1) = &vtable_JoustPracticeQuestData;
        return call_0_1;
        // 0x6c2e68..0x6c2f54: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x6c2f54 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto JoustPracticeQuestData_registerClass_0x6c2f54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "JoustPracticeQuestData";
                auto vcall_2_1 = x0->vfunc_5(sp, &JoustPracticeQuestData_buildSymbols_0x6c301c, 440, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x6c2f54..0x6c3014: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6c301c (404 bytes, 101 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto JoustPracticeQuestData_buildSymbols_0x6c301c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256d5f8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d5f8) = call_1_1;
            auto call_1_2 = ChallengeLevelQuestData_getRtClass_0x6c2910();
            call_1_1->vfunc_8("JoustPracticeQuestData", call_1_2, &JoustPracticeQuestData_construct_0x6c2e68);
            JoustPracticeQuestData_registerClass_0x6c2f54();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256d5f8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256d5f8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d5f8) = call_3_1;
            auto call_3_2 = ChallengeLevelQuestData_getRtClass_0x6c2910();
            call_3_1->vfunc_8("JoustPracticeQuestData", call_3_2, &JoustPracticeQuestData_construct_0x6c2e68);
            JoustPracticeQuestData_registerClass_0x6c2f54();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256d5f8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("ChallengeLevelQuestData") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("ChallengeLevelQuestData");
        *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
        auto vcall_4_2 = arg0->vfunc_11(sp);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x6c301c..0x6c31b0: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x238b9c8) ---
    //   [0] 0x6c2e00  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6c3014  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6c9fe4  inherited, implemented by ChallengeLevelQuestData; introduced by Sexy::RtObject
    //   [3] 0x6ca024  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x6c31b0  own implementation (rendered above); introduced by QuestData
    //   [8] 0x6c5ac4  inherited, implemented by QuestData; introduced by QuestData
    //   [9] 0x6c9284  inherited, implemented by QuestData; introduced by QuestData
    //   [10] 0x6c935c  inherited, implemented by QuestData; introduced by QuestData
    //   [11] 0x6c1b20  inherited, implemented by QuestData; introduced by QuestData
    //   [12] 0x6c0d6c  inherited, implemented by QuestData; introduced by QuestData
    //   [13] 0x6c9364  inherited, implemented by QuestData; introduced by QuestData
    //   [14] 0x6c9f28  inherited, implemented by ChallengeLevelQuestData; introduced by QuestData
    //   [15] 0x6c0dbc  inherited, implemented by QuestData; introduced by QuestData
};
