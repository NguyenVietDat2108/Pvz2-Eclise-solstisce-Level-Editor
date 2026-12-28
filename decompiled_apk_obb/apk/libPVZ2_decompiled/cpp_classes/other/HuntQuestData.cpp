// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HuntQuestData | VTable: 0x238b448 (16 virtual slots) | type_info 0x238b4d0 | sizeof: 0x1e8 (488 bytes)
// C++ name: HuntQuestData
// Inheritance (RTTI primary bases): HuntQuestData -> QuestData -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class HuntQuestData : public QuestData {
public:
    // Member Fields (24 RtClass / accessed offsets):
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
    int64_t SubQuestIDList; // +0x1a0 (HuntQuestData :: std::vector<std::string>, default=[])
    int64_t SubQuestIDList_end; // +0x1a8 (HuntQuestData::SubQuestIDList.__end_ :: int64_t)
    int32_t SubQuestBaseCount; // +0x1b8 (HuntQuestData :: long)
    int64_t SubQuestGameFeatureUnlocks; // +0x1c0 (HuntQuestData :: std::vector<GameFeature>, default=[])
    int64_t SubQuestGameFeatureUnlocks_end; // +0x1c8 (HuntQuestData::SubQuestGameFeatureUnlocks.__end_ :: int64_t)
    int32_t GemRefreshCost; // +0x1d8 (HuntQuestData :: long, default=50)
    int32_t MaxTimesToRefreshAllWithGems; // +0x1dc (HuntQuestData :: long, default=2)
    int32_t MaxTimesToRefreshSlotWithAd; // +0x1e0 (HuntQuestData :: long, default=10)

    // vtable[0] @ 0x6c78dc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return HuntQuestData_getRtClass_0x6c782c(this);
        // 0x6c78dc..0x6c78e0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6c7aac (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6c7aac..0x6c7ab4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6c99a4 (144 bytes, 36 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_HuntQuestData;
        x0 = (int64_t)(this->SubQuestGameFeatureUnlocks);
        if (x0 != 0) {
            this->SubQuestGameFeatureUnlocks_end = x0;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->SubQuestIDList);
        if (x20 != 0) {
            x8 = (int64_t)(this->SubQuestIDList_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->SubQuestIDList);
                goto loc_6c9a18;
            }
            x0 = (int64_t)(x20);
            loc_6c9a18:
            this->SubQuestIDList_end = x20;
            operator_delete@plt(x0);
        }
        return QuestData_vfunc_2_0x6c90b4(this);
        // 0x6c99a4..0x6c9a34: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6c9a34 (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_HuntQuestData;
        x0 = (int64_t)(this->SubQuestGameFeatureUnlocks);
        if (x0 != 0) {
            this->SubQuestGameFeatureUnlocks_end = x0;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->SubQuestIDList);
        if (x20 != 0) {
            x8 = (int64_t)(this->SubQuestIDList_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->SubQuestIDList);
                goto loc_6c9aa8;
            }
            x0 = (int64_t)(x20);
            loc_6c9aa8:
            this->SubQuestIDList_end = x20;
            operator_delete@plt(x0);
        }
        QuestData_vfunc_2_0x6c90b4(this);
        return operator_delete@plt(this);
        // 0x6c9a34..0x6c9acc: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x6c7f28 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return HuntQuest_getRtClass_0x66ff28(this);
        // 0x6c7f28..0x6c7f2c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x6c9acc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6c9acc..0x6c9ad4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6c782c (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto HuntQuestData_getRtClass_0x6c782c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d670));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d670) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256d5d0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x5d0) = call_2_1;
                auto call_2_2 = RtObject_getRtClass_0x1639f80();
                call_2_1->vfunc_8("QuestData", call_2_2, g_data_0x6bd6fc);
                QuestPrerequisites_registerClass_0x6bd704();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x5d0));
            }
            ((auto(*)(...))(x22))(x19, "HuntQuestData", x2, &HuntQuestData_construct_0x6c78e0);
            HuntQuestData_registerClass_0x6c79e4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d670));
        }
        return x0;
        // 0x6c782c..0x6c78dc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x6c78e0 (260 bytes, 65 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto HuntQuestData_construct_0x6c78e0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(488);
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
        *(int64_t*)((char*)(call_0_1) + 0x1a8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1b0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1a0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1c8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1d0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1c0) = 0;
        *(int64_t*)(call_0_1) = &vtable_HuntQuestData;
        *(double*)((char*)(call_0_1) + 0x1d8) = 4.2439916066e-314;
        *(int32_t*)((char*)(call_0_1) + 0x1e0) = 10;
        return call_0_1;
        // 0x6c78e0..0x6c79e4: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x6c79e4 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto HuntQuestData_registerClass_0x6c79e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HuntQuestData";
                auto vcall_2_1 = x0->vfunc_5(sp, &HuntQuestData_buildSymbols_0x6c7ab4, 488, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x6c79e4..0x6c7aac: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6c7ab4 (1140 bytes, 285 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto HuntQuestData_buildSymbols_0x6c7ab4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0;
        auto call_0_1 = HuntQuestData_getRtClass_0x6c782c(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = HuntQuestData_getRtClass_0x6c782c();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_30 = "QuestData";
        auto vcall_0_4 = arg0->vfunc_11(&sso_30);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        sso_30 = "SubQuestIDList";
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_2_2 = operator_new@plt(32);
        local_20 = (int64_t)(call_2_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_2_2) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_2_2) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_2_2) + 0x18) = 0;
        auto call_2_3 = sub_5c2ba8(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 416, call_2_3);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_30 = "SubQuestBaseCount";
        auto vcall_6_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 440, vcall_6_1);
        auto call_8_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_8_1);
        *(uint8_t*)((char*)(call_8_1) + 0x1a) = 0;
        local_10 = 0;
        local_18 = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_8_1) + 0xa) = *(__int128*)((char*)("SubQuestGameFeatureUnlocks") + 0xa);
        *(__int128*)(call_8_1) = *(__int128*)("SubQuestGameFeatureUnlocks");
        local_20 = 0;
        auto call_8_2 = operator_new@plt(32);
        local_20 = (int64_t)(call_8_2);
        *(int64_t*)((char*)(call_8_2) + 0x10) = *(int64_t*)((char*)("std::vector<GameFeature>") + 0x10);
        *(__int128*)(call_8_2) = *(__int128*)("std::vector<GameFeature>");
        *(__int128*)(&local_10) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_8_2) + 0x18) = 0;
        auto call_8_3 = sub_6cbdd8(arg0, &local_10);
        arg0->vfunc_13(arg1, &local_30, 0x1c0, call_8_3);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "GemRefreshCost";
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 472, vcall_12_1);
        auto call_14_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_14_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_14_1) + 0xc) = *(__int128*)((char*)("MaxTimesToRefreshAllWithGems") + 0xc);
        *(__int128*)(call_14_1) = *(__int128*)("MaxTimesToRefreshAllWithGems");
        *(uint8_t*)((char*)(call_14_1) + 0x1c) = 0;
        auto vcall_14_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 476, vcall_14_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_16_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_16_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_16_1) + 0xb) = *(__int128*)((char*)("MaxTimesToRefreshSlotWithAd") + 0xb);
        *(__int128*)(call_16_1) = *(__int128*)("MaxTimesToRefreshSlotWithAd");
        *(uint8_t*)((char*)(call_16_1) + 0x1b) = 0;
        auto vcall_16_2 = arg0->vfunc_7(6, 4);
        auto vcall_16_3 = arg0->vfunc_13(arg1, &local_30, 0x1e0, vcall_16_2);
        x0 = (int64_t)(vcall_16_3);
        if (((local_30) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0x6c7ab4..0x6c7f28: 285 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (6 unwind)
    }

    // helper @ 0x6cbdd8 (212 bytes, 53 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6cbdd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_GameFeature;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x6cbdd8..0x6cbeac: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x238b448) ---
    //   [0] 0x6c78dc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6c7aac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6c99a4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x6c9a34  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x6c7f28  own implementation (rendered above); introduced by QuestData
    //   [8] 0x6c5ac4  inherited, implemented by QuestData; introduced by QuestData
    //   [9] 0x6c9284  inherited, implemented by QuestData; introduced by QuestData
    //   [10] 0x6c9acc  own implementation (rendered above); introduced by QuestData
    //   [11] 0x6c1b20  inherited, implemented by QuestData; introduced by QuestData
    //   [12] 0x6c0d6c  inherited, implemented by QuestData; introduced by QuestData
    //   [13] 0x6c9364  inherited, implemented by QuestData; introduced by QuestData
    //   [14] 0x6c936c  inherited, implemented by QuestData; introduced by QuestData
    //   [15] 0x6c0dbc  inherited, implemented by QuestData; introduced by QuestData
};
