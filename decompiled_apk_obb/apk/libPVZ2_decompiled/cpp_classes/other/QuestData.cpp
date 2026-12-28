// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: QuestData | VTable: 0x238aed0 (16 virtual slots) | type_info 0x238af50 | sizeof: 0x1a0 (416 bytes)
// C++ name: QuestData
// Inheritance (RTTI primary bases): QuestData -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class QuestData : public Sexy_RtObject {
public:
    // Member Fields (28 RtClass / accessed offsets):
    int64_t Prerequisites; // +0x8 (QuestData :: QuestPrerequisites)
    int64_t CompletionAwards; // +0x80 (QuestData :: GeneralAwardSet)
    int64_t ptr_88; // +0x88
    int64_t ptr_90; // +0x90
    int64_t QuestsToResetOnCompletion; // +0xa0 (QuestData :: std::vector<std::string>)
    int64_t QuestsToResetOnCompletion_end; // +0xa8 (QuestData::QuestsToResetOnCompletion.__end_ :: int64_t)
    int32_t Priority; // +0xb8 (QuestData :: QuestPriority)
    int32_t Slot; // +0xbc (QuestData :: QuestSlot)
    void* UniqueID; // +0xc0 (QuestData :: std::string)
    char* UniqueID_data; // +0xd0 (QuestData::UniqueID.__data_ :: char*)
    void* QuestName; // +0xd8 (QuestData :: std::string)
    char* QuestName_data; // +0xe8 (QuestData::QuestName.__data_ :: char*)
    void* Description; // +0xf0 (QuestData :: std::string)
    char* Description_data; // +0x100 (QuestData::Description.__data_ :: char*)
    void* FeatureItemAndroid; // +0x108 (QuestData :: std::string)
    char* FeatureItemAndroid_data; // +0x118 (QuestData::FeatureItemAndroid.__data_ :: char*)
    void* FeatureItemIOS; // +0x120 (QuestData :: std::string)
    char* FeatureItemIOS_data; // +0x130 (QuestData::FeatureItemIOS.__data_ :: char*)
    void* OverrideQuestTheme; // +0x138 (QuestData :: std::string)
    char* OverrideQuestTheme_data; // +0x148 (QuestData::OverrideQuestTheme.__data_ :: char*)
    void* QuestCategory; // +0x150 (QuestData :: std::string)
    char* QuestCategory_data; // +0x160 (QuestData::QuestCategory.__data_ :: char*)
    void* OverridePanelImage; // +0x168 (QuestData :: std::string)
    char* OverridePanelImage_data; // +0x178 (QuestData::OverridePanelImage.__data_ :: char*)
    void* OverrideClaimedBorderImage; // +0x180 (QuestData :: std::string)
    char* OverrideClaimedBorderImage_data; // +0x190 (QuestData::OverrideClaimedBorderImage.__data_ :: char*)
    bool Disabled; // +0x198 (QuestData :: bool)
    bool Repeatable; // +0x199 (QuestData :: bool)

    // vtable[0] @ 0x6bd694 (104 bytes, 26 instructions)
    // strings: ["QuestData"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d5d0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d5d0) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("QuestData", call_1_2, g_data_0x6bd6fc);
            QuestPrerequisites_registerClass_0x6bd704();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d5d0));
        }
        return x0;
        // 0x6bd694..0x6bd6fc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6bef0c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x6bef0c..0x6bef14: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6c90b4 (460 bytes, 115 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_QuestData;
        if (((this->OverrideClaimedBorderImage) & 1) == 0) {
            if (((this->OverridePanelImage) & 1) != 0) goto loc_6c913c;
            loc_6c90e8: // loop header
            if (((this->QuestCategory) & 1) != 0) goto loc_6c914c;
            loc_6c90f0: // loop header
            if (((this->OverrideQuestTheme) & 1) != 0) goto loc_6c915c;
            loc_6c90f8: // loop header
            if (((this->FeatureItemIOS) & 1) != 0) goto loc_6c916c;
            loc_6c9100: // loop header
            if (((this->FeatureItemAndroid) & 1) != 0) goto loc_6c917c;
            loc_6c9108: // loop header
            if (((this->Description) & 1) != 0) goto loc_6c918c;
            loc_6c9110: // loop header
            if (((this->QuestName) & 1) != 0) goto loc_6c919c;
            loc_6c9118: // loop header
            if (((this->UniqueID) & 1) != 0) goto loc_6c91ac;
            loc_6c9120: // loop header
            x20 = (int64_t)(this->QuestsToResetOnCompletion);
            if (x20 != 0) goto loc_6c91bc;
            goto loc_6c91fc;
        }
        operator_delete@plt(this->OverrideClaimedBorderImage_data);
        if (((this->OverridePanelImage) & 1) == 0) goto loc_6c90e8;
        loc_6c913c:
        operator_delete@plt(this->OverridePanelImage_data);
        if (((this->QuestCategory) & 1) == 0) goto loc_6c90f0;
        loc_6c914c:
        operator_delete@plt(this->QuestCategory_data);
        if (((this->OverrideQuestTheme) & 1) == 0) goto loc_6c90f8;
        loc_6c915c:
        operator_delete@plt(this->OverrideQuestTheme_data);
        if (((this->FeatureItemIOS) & 1) == 0) goto loc_6c9100;
        loc_6c916c:
        operator_delete@plt(this->FeatureItemIOS_data);
        if (((this->FeatureItemAndroid) & 1) == 0) goto loc_6c9108;
        loc_6c917c:
        operator_delete@plt(this->FeatureItemAndroid_data);
        if (((this->Description) & 1) == 0) goto loc_6c9110;
        loc_6c918c:
        operator_delete@plt(this->Description_data);
        if (((this->QuestName) & 1) == 0) goto loc_6c9118;
        loc_6c919c:
        operator_delete@plt(this->QuestName_data);
        if (((this->UniqueID) & 1) == 0) goto loc_6c9120;
        loc_6c91ac:
        operator_delete@plt(this->UniqueID_data);
        x20 = (int64_t)(this->QuestsToResetOnCompletion);
        if (x20 != 0) {
            loc_6c91bc:
            x8 = (int64_t)(this->QuestsToResetOnCompletion_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->QuestsToResetOnCompletion);
                goto loc_6c91f4;
            }
            x0 = (int64_t)(x20);
            loc_6c91f4:
            this->QuestsToResetOnCompletion_end = x20;
            operator_delete@plt(x0);
        }
        loc_6c91fc:
        this->CompletionAwards = &vtable_GeneralAwardSet;
        x20 = (int64_t)(this->ptr_88);
        if (x20 != 0) {
            x21 = (int64_t)(this->ptr_90);
            if (x21 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x10));
                    }
                    x22 = (int64_t)((x21 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x28));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(this->ptr_88);
                goto loc_6c925c;
            }
            x0 = (int64_t)(x20);
            loc_6c925c:
            this->ptr_90 = x20;
            operator_delete@plt(x0);
        }
        sub_6cb210(&this->Prerequisites);
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x6c90b4..0x6c9280: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 39 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6c9280 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x6c9280..0x6c9284: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[8] @ 0x6c5ac4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_9() /* QuestData::vfunc_9 */;
        // 0x6c5ac4..0x6c5ad0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x6c9284 (216 bytes, 54 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        if (((int32_t)(this->Disabled)) != 0) {
            loc_6c92a0: // loop header
            return 0;
        }
        auto vcall_2_1 = this->vfunc_13() /* QuestData::vfunc_13 */;
        x8 = (int64_t)(vcall_2_1);
        if (x8 != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x168));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            auto vcall_5_1 = x0->vfunc_3();
            auto call_5_2 = sub_8c0164((x21 + 56), vcall_5_1);
            if (((call_5_2) & 1) == 0) goto loc_6c92a0;
        }
        if (((int32_t)(this->Repeatable)) == 0) {
            auto vcall_7_1 = this->vfunc_11() /* QuestData::vfunc_11 */;
            if (((vcall_7_1) & 1) != 0) goto loc_6c92a0;
        }
        return this->vfunc_15() /* QuestData::vfunc_15 */;
        // 0x6c9284..0x6c935c: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[10] @ 0x6c935c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x6c935c..0x6c9364: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x6c1b20 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8bf6fc(this);
        return sub_124ca58(call_0_1, &this->UniqueID);
        // 0x6c1b20..0x6c1b44: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x6c0d6c (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto vcall_0_1 = this->vfunc_13() /* QuestData::vfunc_13 */;
        x19 = (int64_t)(vcall_0_1);
        if (x19 != 0) {
            auto call_1_1 = sub_142c62c(x19);
            auto call_1_2 = sub_142c4e0((*(int64_t*)((char*)(x19) + 0x168) + 56));
            x0 = (int64_t)((((int32_t)(((int32_t)(call_1_1)))) - ((int32_t)(call_1_2))));
        } else {
            x0 = 0x7fffffff;
        }
        return x0;
        // 0x6c0d6c..0x6c0dbc: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x6c9364 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6c9364..0x6c936c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x6c936c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6c936c..0x6c9374: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x6c0dbc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_6c0dc0(this);
        // 0x6c0dbc..0x6c0dc0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6bd62c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto QuestData_getRtClass_0x6bd62c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d5d0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d5d0) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("QuestData", call_1_2, g_data_0x6bd6fc);
            QuestPrerequisites_registerClass_0x6bd704();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d5d0));
        }
        return x0;
        // 0x6bd62c..0x6bd694: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6bd6fc (8 bytes, 2 instructions, role=shared_helper_d1, classCallers=18)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6bd6fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6bd6fc..0x6bd704: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6bd704 (6152 bytes, 1538 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto QuestPrerequisites_registerClass_0x6bd704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_19 = 0, local_1d = 0, local_1f = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 14;
        local_19 = 0x7972616d697250;
        local_30 = 0;
        sub_5baa34(sp, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        std::string sso_18 = "Secondary";
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 8;
        local_28 = 0;
        local_19 = 0x63697045;
        local_1d = 0;
        local_30 = 2;
        x8 = (int64_t)(local_8);
        x20 = 0x63697045;
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 18;
        local_21 = 100;
        local_30 = 3;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_14_1 = sub_1624024();
        if (call_14_1 != 0) {
            auto call_15_1 = sub_162413c();
            x0 = (int64_t)(call_15_1);
            if (x0 != 0) {
                sso_18 = "QuestPriority";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x22 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(local_0);
                goto loc_6bd9a4;
            }
            x0 = (int64_t)(x22);
            loc_6bd9a4:
            operator_delete@plt(x0);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 14;
        local_19 = 0x636972656e6547;
        local_30 = 31;
        sub_5baa34(sp, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 10;
        local_1d = 116;
        local_28 = 0;
        local_19 = 0x70796745;
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "EgyptElder";
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 12;
        local_20 = 0;
        local_28 = 0;
        local_1d = 25972;
        local_19 = 0x61726950;
        local_1f = 0;
        local_30 = 3;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "PirateElder";
        local_30 = 4;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 12;
        local_20 = 0;
        local_28 = 0;
        local_1d = 31087;
        local_19 = 0x62776f43;
        local_1f = 0;
        local_30 = 5;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "CowboyElder";
        local_30 = 6;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 12;
        local_20 = 0;
        local_28 = 0;
        local_1d = 25970;
        local_19 = 0x75747546;
        local_1f = 0;
        local_30 = 7;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "FutureElder";
        local_30 = 8;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 8;
        local_28 = 0;
        local_19 = 0x6b726144;
        local_1d = 0;
        local_30 = 9;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "DarkElder";
        local_30 = 10;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 10;
        local_1d = 104;
        local_28 = 0;
        local_19 = 0x63616542;
        local_30 = 11;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "BeachElder";
        local_30 = 12;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 12;
        local_20 = 0;
        local_28 = 0;
        local_1d = 25959;
        local_19 = (int64_t)(((int32_t)(0x41656349 /* 14.33674f */)));
        local_1f = 0;
        local_30 = 13;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "IceAgeElder";
        local_30 = 14;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 16;
        local_28 = 0;
        local_19 = 0x7974694374736f4c;
        local_21 = 0;
        local_30 = 15;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "LostCityElder";
        local_30 = 16;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 16;
        local_28 = 0;
        local_19 = 0x7365697468676945;
        local_21 = 0;
        local_30 = 17;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "EightiesElder";
        local_30 = 18;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 8;
        local_28 = 0;
        local_19 = 0x6f6e6944;
        local_1d = 0;
        local_30 = 19;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "DinoElder";
        local_30 = 20;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 12;
        local_20 = 0;
        local_28 = 0;
        local_1d = 28274;
        local_19 = 0x65646f4d;
        local_1f = 0;
        local_30 = 21;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "ModernElder";
        local_30 = 22;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "UnlockWorld";
        local_30 = 23;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "PremiumPlant";
        local_30 = 24;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 8;
        local_28 = 0;
        local_19 = (int64_t)(((int32_t)x20));
        local_1d = 0;
        local_30 = 25;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 18;
        local_28 = 0;
        local_21 = 100;
        local_30 = 26;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 16;
        local_28 = 0;
        local_19 = 0x6c6169726f747554;
        local_21 = 0;
        local_30 = 27;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "DailyPinataHunt";
        local_30 = 28;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 16;
        local_28 = 0;
        local_19 = 0x79636e6572727543;
        local_21 = 0;
        local_30 = 29;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "DailyActivities";
        local_30 = 30;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_149_1 = sub_1624024();
        if (call_149_1 != 0) {
            auto call_150_1 = sub_162413c();
            x0 = (int64_t)(call_150_1);
            if (x0 != 0) {
                sso_18 = "QuestSlot";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_6bea64;
            }
            x0 = (int64_t)(x20);
            loc_6bea64:
            operator_delete@plt(x0);
        }
        auto call_162_1 = sub_1624024();
        if (call_162_1 != 0) {
            auto call_163_1 = sub_162413c();
            x0 = (int64_t)(call_163_1);
            if (x0 != 0) {
                sso_18 = "PlantPrerequisite";
                x0->vfunc_5(&sso_18, &PlantPrerequisite_buildSymbols_0x6bef14, 40, 0);
            }
        }
        auto call_166_1 = sub_1624024();
        if (call_166_1 != 0) {
            auto call_167_1 = sub_162413c();
            x0 = (int64_t)(call_167_1);
            if (x0 != 0) {
                sso_18 = "CurrencyPrerequisite";
                x0->vfunc_5(&sso_18, &CurrencyPrerequisite_buildSymbols_0x6bf1b0, 12, 0);
            }
        }
        auto call_170_1 = sub_1624024();
        if (call_170_1 != 0) {
            auto call_171_1 = sub_162413c();
            x0 = (int64_t)(call_171_1);
            if (x0 != 0) {
                sso_18 = "InstallPrerequisite";
                x0->vfunc_5(&sso_18, &InstallPrerequisite_buildSymbols_0x6bf354, 8, 0);
            }
        }
        auto call_174_1 = sub_1624024();
        if (call_174_1 != 0) {
            auto call_175_1 = sub_162413c();
            x0 = (int64_t)(call_175_1);
            if (x0 != 0) {
                sso_18 = "QuestPrerequisites";
                x0->vfunc_5(&sso_18, &QuestPrerequisites_buildSymbols_0x6bf48c, 120, 0);
            }
        }
        auto call_178_1 = sub_1624024();
        if (call_178_1 != 0) {
            auto call_179_1 = sub_162413c();
            x0 = (int64_t)(call_179_1);
            if (x0 != 0) {
                sso_18 = "AwardEntry";
                x0->vfunc_5(&sso_18, &AwardEntry_buildSymbols_0x6bf9b4, 64, 0);
            }
        }
        auto call_182_1 = sub_1624024();
        if (call_182_1 != 0) {
            auto call_183_1 = sub_162413c();
            x0 = (int64_t)(call_183_1);
            if (x0 != 0) {
                sso_18 = "GeneralAwardSet";
                x0->vfunc_5(&sso_18, &GeneralAwardSet_buildSymbols_0x6bfbc4, 32, 0);
            }
        }
        auto call_186_1 = sub_1624024();
        x0 = (int64_t)(call_186_1);
        if (x0 != 0) {
            auto call_187_1 = sub_162413c();
            x0 = (int64_t)(call_187_1);
            if (x0 != 0) {
                sso_18 = "QuestData";
                auto vcall_188_1 = x0->vfunc_5(&sso_18, &QuestData_buildSymbols_0x6bfd0c, 416, 0);
                x0 = (int64_t)(vcall_188_1);
            }
        }
        return x0;
        // 0x6bd704..0x6bef0c: 1538 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 261 basic blocks (42 unwind)
    }

    // helper @ 0x6bef14 (668 bytes, 167 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto PlantPrerequisite_buildSymbols_0x6bef14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_5 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_0 = 8;
        local_10 = 0;
        local_1 = 0x656d614e;
        local_5 = 0;
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 14;
        local_1 = 0x6e774f7473754d;
        auto vcall_2_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, sp, 24, vcall_2_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 10;
        local_1 = 0x766f6241;
        local_5 = 101;
        auto vcall_4_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, sp, 25, vcall_4_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 10;
        local_1 = 0x6e756f43;
        local_5 = 116;
        auto vcall_6_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 28, vcall_6_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 10;
        local_1 = 0x6576654c;
        local_5 = 108;
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        auto vcall_8_2 = arg0->vfunc_13(arg1, sp, 32, vcall_8_1);
        x0 = (int64_t)(vcall_8_2);
        if (((local_0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x6bef14..0x6bf1b0: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // helper @ 0x6bf1b0 (420 bytes, 105 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto CurrencyPrerequisite_buildSymbols_0x6bf1b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_5 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_0 = 8;
        local_10 = 0;
        local_1 = 0x736d6547;
        local_5 = 0;
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 10;
        local_1 = 0x6e696f43;
        local_5 = 115;
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 4, vcall_2_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 10;
        local_1 = 0x766f6241;
        local_5 = 101;
        auto vcall_4_1 = arg0->vfunc_7(3, 1);
        auto vcall_4_2 = arg0->vfunc_13(arg1, sp, 8, vcall_4_1);
        x0 = (int64_t)(vcall_4_2);
        if (((local_0) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x6bf1b0..0x6bf354: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x6bf354 (312 bytes, 78 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto InstallPrerequisite_buildSymbols_0x6bf354(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_5 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_0 = 8;
        local_10 = 0;
        local_1 = 0x73796144;
        local_5 = 0;
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 10;
        local_1 = 0x766f6241;
        local_5 = 101;
        auto vcall_2_1 = arg0->vfunc_7(3, 1);
        auto vcall_2_2 = arg0->vfunc_13(arg1, sp, 4, vcall_2_1);
        x0 = (int64_t)(vcall_2_2);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x6bf354..0x6bf48c: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x6bf48c (1320 bytes, 330 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto QuestPrerequisites_buildSymbols_0x6bf48c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0;
        std::string sso_40 = "QuestUniqueIDs";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_0_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(&local_0) = *(__int128*)("std::vector<std::string>");
        *(__int128*)(call_0_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_0_1) + 0x18) = 0;
        auto call_0_2 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 0, call_0_2);
        x22 = (int64_t)(*(int64_t*)((char*)("std::vector<std::string>") + 0x10));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "SpineLevelCompletions";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_4_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_4_1);
        *(int64_t*)((char*)(call_4_1) + 0x10) = x22;
        *(uint8_t*)((char*)(call_4_1) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&local_10);
        *(__int128*)(call_4_1) = *(__int128*)(&local_0);
        auto call_4_2 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 24, call_4_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "PlayerSegments";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_8_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_8_1);
        *(int64_t*)((char*)(call_8_1) + 0x10) = x22;
        *(uint8_t*)((char*)(call_8_1) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&local_10);
        *(__int128*)(call_8_1) = *(__int128*)(&local_0);
        auto call_8_2 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 48, call_8_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "PlantOwnership";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_12_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_12_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_12_1) + 0xe) = *(__int128*)((char*)("std::vector<PlantPrerequisite>") + 0xe);
        *(__int128*)(call_12_1) = *(__int128*)("std::vector<PlantPrerequisite>");
        *(uint8_t*)((char*)(call_12_1) + 0x1e) = 0;
        auto call_12_2 = sub_6ca728(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 72, call_12_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "CurrencyOwnership";
        local_20 = 0;
        local_28 = 0;
        local_20 = 40;
        local_40 = 34;
        std::string sso_20 = "CurrencyPrerequisite";
        auto call_16_1 = sub_161b22c(arg0, &sso_20);
        arg0->vfunc_13(arg1, &local_40, 96, call_16_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "InstallDays";
        local_40 = 22;
        local_50 = 0;
        sso_20 = "InstallPrerequisite";
        auto call_20_1 = sub_161b22c(arg0, &sso_20);
        arg0->vfunc_13(arg1, &local_40, 108, call_20_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "SpenderPrerequisite";
        auto vcall_24_1 = arg0->vfunc_7(3, 1);
        auto vcall_24_2 = arg0->vfunc_13(arg1, &sso_40, 116, vcall_24_1);
        x0 = (int64_t)(vcall_24_2);
        return x0;
        // 0x6bf48c..0x6bf9b4: 330 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 44 basic blocks (9 unwind)
    }

    // helper @ 0x6bf9b4 (528 bytes, 132 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto AwardEntry_buildSymbols_0x6bf9b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_21 = 0, local_25 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_20 = 8;
        local_8 = 0;
        local_8 = 18;
        local_30 = 0;
        local_21 = 0x65707954;
        local_25 = 0;
        std::string sso_8 = "AwardType";
        auto call_0_1 = sub_161b22c(arg0, &sso_8);
        arg0->vfunc_13(arg1, &local_20, 0, call_0_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 14;
        local_21 = 0x65707954627553;
        auto vcall_4_1 = arg0->vfunc_7(4, 1);
        auto vcall_4_2 = arg0->vfunc_10(0, vcall_4_1, 0);
        arg0->vfunc_13(arg1, &local_20, 8, vcall_4_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_28 = 0;
        local_30 = 0;
        local_20 = 12;
        local_25 = 29806;
        local_21 = 0x756f6d41;
        auto vcall_6_1 = arg0->vfunc_7(6, 4);
        auto vcall_6_2 = arg0->vfunc_13(arg1, &local_20, 56, vcall_6_1);
        x0 = (int64_t)(vcall_6_2);
        if (((local_20) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x6bf9b4..0x6bfbc4: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x6bfd0c (2620 bytes, 655 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto QuestData_buildSymbols_0x6bfd0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256d5d0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x5d0) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("QuestData", call_1_2, g_data_0x6bd6fc);
            QuestPrerequisites_registerClass_0x6bd704();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x5d0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x5d0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x5d0) = call_3_1;
            auto call_3_2 = RtObject_getRtClass_0x1639f80();
            call_3_1->vfunc_8("QuestData", call_3_2, g_data_0x6bd6fc);
            QuestPrerequisites_registerClass_0x6bd704();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x5d0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_20 = 0;
        local_28 = 0;
        local_20 = 16;
        local_0 = 0;
        local_8 = 0;
        local_0 = 26;
        local_30 = 0;
        local_21 = 0x797469726f697250;
        local_29 = 0;
        std::string sso_0 = "QuestPriority";
        auto call_4_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 184, call_4_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        local_21 = 0x4449657571696e55;
        local_29 = 0;
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, &local_20, 192, vcall_8_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_20 = "QuestName";
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 216, vcall_10_2);
        sso_20 = "Description";
        auto vcall_12_1 = arg0->vfunc_7(4, 1);
        auto vcall_12_2 = arg0->vfunc_10(0, vcall_12_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 240, vcall_12_2);
        sso_20 = "FeatureItemAndroid";
        auto vcall_14_1 = arg0->vfunc_7(4, 1);
        auto vcall_14_2 = arg0->vfunc_10(0, vcall_14_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 264, vcall_14_2);
        sso_20 = "FeatureItemIOS";
        auto vcall_16_1 = arg0->vfunc_7(4, 1);
        auto vcall_16_2 = arg0->vfunc_10(0, vcall_16_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 288, vcall_16_2);
        sso_20 = "Repeatable";
        auto vcall_18_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 409, vcall_18_1);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        local_21 = 0x64656c6261736944;
        local_29 = 0;
        auto vcall_20_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_20, 408, vcall_20_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 8;
        local_0 = 0;
        local_8 = 0;
        local_0 = 18;
        local_30 = 0;
        local_21 = 0x746f6c53;
        local_10 = 0;
        sso_0 = "QuestSlot";
        auto call_22_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 188, call_22_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_0 = 0;
        local_8 = 0;
        local_0 = 36;
        sso_20 = "Prerequisites";
        sso_0 = "QuestPrerequisites";
        auto call_26_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 8, call_26_1);
        auto call_30_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_30_1);
        *(uint8_t*)((char*)(call_30_1) + 0x19) = 0;
        local_0 = 0;
        local_8 = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_30_1) + 0x9) = *(__int128*)((char*)("QuestsToResetOnCompletion") + 0x9);
        *(__int128*)(call_30_1) = *(__int128*)("QuestsToResetOnCompletion");
        local_10 = 0;
        auto call_30_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_30_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_30_2) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_30_2) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_30_2) + 0x18) = 0;
        auto call_30_3 = sub_5c2ba8(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 160, call_30_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 32;
        local_0 = 0;
        local_8 = 0;
        local_0 = 30;
        local_30 = 0;
        local_8 = (int64_t)(*(int64_t*)((char*)("GeneralAwardSet") + 0x7));
        local_10 = 0;
        sso_20 = "CompletionAwards";
        sso_0 = "GeneralAwardSet";
        auto call_34_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 128, call_34_1);
        sso_20 = "OverrideQuestTheme";
        auto vcall_38_1 = arg0->vfunc_7(4, 1);
        auto vcall_38_2 = arg0->vfunc_10(0, vcall_38_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 312, vcall_38_2);
        sso_20 = "QuestCategory";
        auto vcall_40_1 = arg0->vfunc_7(4, 1);
        auto vcall_40_2 = arg0->vfunc_10(0, vcall_40_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 336, vcall_40_2);
        sso_20 = "OverridePanelImage";
        auto vcall_42_1 = arg0->vfunc_7(4, 1);
        auto vcall_42_2 = arg0->vfunc_10(0, vcall_42_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 360, vcall_42_2);
        auto call_44_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_44_1);
        *(uint8_t*)((char*)(call_44_1) + 0x1a) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_44_1) + 0xa) = *(__int128*)((char*)("OverrideClaimedBorderImage") + 0xa);
        *(__int128*)(call_44_1) = *(__int128*)("OverrideClaimedBorderImage");
        auto vcall_44_2 = arg0->vfunc_7(4, 1);
        auto vcall_44_3 = arg0->vfunc_10(0, vcall_44_2, 0);
        auto vcall_44_4 = arg0->vfunc_13(arg1, &local_20, 0x180, vcall_44_3);
        x0 = (int64_t)(vcall_44_4);
        if (((local_20) & 1) != 0) {
            auto call_45_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_45_1);
        }
        return x0;
        // 0x6bfd0c..0x6c0748: 655 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 70 basic blocks (14 unwind)
    }

    // helper @ 0x6c0dc0 (600 bytes, 150 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c0dc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x19) + 0x8) != *(int64_t*)((char*)(x19) + 0x10)) {
            do {
                auto call_1_1 = sub_124ca58(x20, x21);
                if (((call_1_1) & 1) == 0) goto loc_6c0fc4;
                x21 = (int64_t)((x21 + 24));
            } while (x22 != x21);
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x21 != x22) {
            do {
                auto call_4_1 = sub_1241534(x20, x21);
                if (((call_4_1) & 1) == 0) goto loc_6c0fc4;
                x21 = (int64_t)((x21 + 24));
            } while (x22 != x21);
        }
        auto call_6_1 = sub_75c2b8();
        std::string sso_0 = "QuestSegmentation";
        auto call_6_2 = sub_75c7c0(call_6_1, sp);
        x21 = (int64_t)(((int32_t)(call_6_2)));
        if ((((int32_t)x21) & 1) != 0) {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256b650));
            if (x21 == 0) {
                auto call_10_1 = operator_new@plt(64);
                *(int64_t*)((char*)(x22) + 0x650) = call_10_1;
                *(int64_t*)((char*)(call_10_1) + 0x30) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x10) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x18) = 0;
                *(int64_t*)(call_10_1) = &vtable_PlayerSegmentationFilter;
                *(uint8_t*)((char*)(call_10_1) + 0x8) = 1;
                x21 = (int64_t)(call_10_1);
            }
            x22 = (int64_t)((arg0 + 56));
            if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) != 0) {
                sub_778c0c(x21);
            }
            auto call_13_1 = sub_778840((x21 + 16), x22);
            if (((call_13_1) & 1) == 0) goto loc_6c0fc4;
        }
        auto call_14_1 = sub_6c1108(arg0);
        if (((call_14_1) & 1) != 0) {
            auto call_15_1 = sub_8bf6fc();
            x21 = (int64_t)(call_15_1);
            if ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x68))) & (1ULL << 31)) == 0) {
                auto call_16_1 = sub_124050c(x21);
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x70))) != ((int32_t)((((int32_t)(call_16_1)) > ((int32_t)(*(int32_t*)((char*)(arg0) + 0x68))))))) goto loc_6c0fc4;
            }
            if ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x6c))) & (1ULL << 31)) == 0) {
                auto call_18_1 = sub_123e72c(x21);
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x70))) != ((int32_t)((((int32_t)(call_18_1)) > ((int32_t)(*(int32_t*)((char*)(arg0) + 0x6c))))))) goto loc_6c0fc4;
            }
            auto call_19_1 = sub_143be5c(sp);
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) == ((int32_t)((((int32_t)(call_19_1)) >= ((int32_t)(*(int32_t*)((char*)(arg0) + 0x74))))))) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x7c))) == 0) goto loc_6c0ff0;
                sub_1454e0c(x20, /* sret_x8= */ sp);
                x19 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                x0 = (int64_t)((x19 != 0));
                    loc_6c0fd8:
                    return x0;
                }
                goto loc_6c0ff8;
            }
        }
        loc_6c0fc4:
        x0 = 0;
        loc_6c0fc8: // loop header
            loc_6c0ff8:
        goto loc_6c0fd8;
        loc_6c0ff0:
        x0 = 1;
        goto loc_6c0fc8;
        // 0x6c0dc0..0x6c1018: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // helper @ 0x6c1108 (492 bytes, 123 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c1108(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_19 = 0, local_1c = 0, local_20 = 0;
        x0 = (int64_t)(arg0);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if (*(int64_t*)((char*)(x0) + 0x50) != *(int64_t*)((char*)(x0) + 0x58)) {
            x26 = (int64_t)((sp + 24));
            x27 = (int64_t)((sp | 1));
            do {
                local_10 = 0;
                local_0 = 0;
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x24);
                } else {
                    x19 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
                    if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_6c12cc;
                    x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    if ((uint64_t)(x19) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x19 << 1))));
                        x21 = (int64_t)(x27);
                        if (x19 != 0) goto loc_6c11bc;
                        goto loc_6c11cc;
                    }
                    auto call_8_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                    x21 = (int64_t)(call_8_1);
                    loc_6c11bc:
                    auto call_9_1 = memcpy@plt(x21, x20, x19);
                    x0 = (int64_t)(call_9_1);
                    loc_6c11cc:
                    *(uint8_t*)((char*)(x21) + x19) = 0;
                }
                *(int32_t*)((char*)(x26) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x24) + 0x20)));
                *(int64_t*)(x26) = *(int64_t*)((char*)(x24) + 0x18);
                if (((int32_t)(local_1c)) != 0) {
                    auto call_12_1 = sub_6c1478(x0, sp);
                    x0 = (int64_t)(call_12_1);
                    if (((x0) & 1) == 0) goto loc_6c126c;
                    loc_6c11f4: // loop header
                    x19 = 0;
                    if (((local_0) & 1) == 0) goto loc_6c1280;
                    goto loc_6c1278;
                }
                auto call_15_1 = sub_8bf6fc();
                auto call_15_2 = sub_147d698();
                auto call_15_3 = sub_12429e8(call_15_1, sp);
                x0 = (int64_t)(call_15_3);
                x19 = (int64_t)(call_15_2);
                if (((int32_t)(local_18)) == ((int32_t)((((int32_t)(x0)) & 1)))) {
                    if (((int32_t)(local_20)) == 0) goto loc_6c11f4;
                    auto call_17_1 = sub_1480178(x19, sp);
                    auto v17_2 = ((((int32_t)(local_19)) == 0) ? ((int32_t)((((int32_t)(call_17_1)) >= ((int32_t)(local_20))))) : ((int32_t)((((int32_t)(call_17_1)) < ((int32_t)(local_20))))));
                    x0 = (int64_t)(call_17_1);
                    if (((int32_t)(v17_2)) == ((int32_t)(local_18))) goto loc_6c11f4;
                }
                loc_6c126c:
                x19 = 1;
                if (((local_0) & 1) != 0) {
                    loc_6c1278:
                    auto call_19_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_19_1);
                }
                loc_6c1280:
                if (((int32_t)x19) != 0) goto loc_6c1298;
                x24 = (int64_t)((x24 + 40));
            } while (x25 != x24);
        }
        x0 = 1;
        loc_6c129c:
        return x0;
        loc_6c1298:
        x0 = 0;
        goto loc_6c129c;
        loc_6c12cc:
        throw_length_error_0x5ac64c(sp);
        // 0x6c1108..0x6c12f4: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 30 basic blocks (1 unwind)
    }

    // helper @ 0x6c1478 (520 bytes, 130 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c1478(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        auto call_0_1 = sub_147d698();
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        x20 = (int64_t)(call_0_1);
        x23 = 0;
        x24 = 0;
        x25 = 0;
        x27 = -1;
        x28 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
        if (x0 == 0) {
            loc_6c14f4:
            auto call_3_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((call_3_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a018) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
            *(int64_t*)(call_3_1) = x28;
            *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
            *(int32_t*)((char*)(call_3_1) + 0x3c) = ((int32_t)x27);
            x0 = (int64_t)(call_3_1);
        }
        do {
            if (x25 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x28) - *(int64_t*)((char*)(x0) + 0x20))) >> 3)))))) {
                if (x0 == 0) {
                    auto call_6_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_6_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_6_1) + 0x20) = 0;
                    *(int64_t*)((call_6_1 + 0x10)) = 0;
                    *(int64_t*)(&g_data_0x256a018) = call_6_1;
                    *(int64_t*)((char*)(call_6_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_6_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_6_1) + 0x38) = 0;
                    *(int64_t*)(call_6_1) = &vtable_ObjectTypeDirectory_PlantType;
                    *(int64_t*)((char*)(call_6_1) + 0x8) = (call_6_1 + 0x10);
                    *(int32_t*)((char*)(call_6_1) + 0x3c) = ((int32_t)x27);
                    x0 = (int64_t)(call_6_1);
                }
                x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(x0) + 0x20) + x24));
                sub_1480178(x20, (x21 + 8));
                if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x19))) != 0) {
                    if ((((nzcv >> 3) & 1u) != (nzcv & 1u))) goto loc_6c14dc;
                    goto loc_6c1600;
                }
                if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) goto loc_6c14dc;
                loc_6c1600:
                x23 = (int64_t)((((int32_t)x23) + 1));
                goto loc_6c14dc;
            }
            auto v16_1 = (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) == ((int32_t)((((int32_t)x23) >= ((int32_t)(*(int32_t*)((char*)(arg1) + 0x1c)))))));
            x0 = (int64_t)(v16_1);
            return x0;
            loc_6c14dc: // loop header
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            x24 = (int64_t)((x24 + 8));
            x25 = (int64_t)((x25 + 1));
        } while (x0 != 0);
        goto loc_6c14f4;
        // 0x6c1478..0x6c1680: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0x6ca728 (212 bytes, 53 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6ca728(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_PlantPrerequisite;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x6ca728..0x6ca7fc: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x6cb210 (336 bytes, 84 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6cb210(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        if (*(int64_t*)((char*)(x0) + 0x48) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                goto loc_6cb264;
            }
            x0 = (int64_t)(x20);
            loc_6cb264:
            *(int64_t*)((char*)(arg0) + 0x50) = x20;
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                goto loc_6cb2ac;
            }
            x0 = (int64_t)(x20);
            loc_6cb2ac:
            *(int64_t*)((char*)(arg0) + 0x38) = x20;
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                goto loc_6cb2f4;
            }
            x0 = (int64_t)(x20);
            loc_6cb2f4:
            *(int64_t*)((char*)(arg0) + 0x20) = x20;
            auto call_26_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_26_1);
        }
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x20) goto loc_6cb348;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_6cb34c;
        }
        return x0;
        loc_6cb348:
        x0 = (int64_t)(x20);
        loc_6cb34c:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x6cb210..0x6cb360: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 37 basic blocks (0 unwind)
    }

    // helper @ 0x142c4e0 (332 bytes, 83 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142c4e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        auto call_0_1 = sub_142bd60(arg0, sp);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_8bf6fc();
            x8 = (int64_t)(local_0);
            x19 = (int64_t)(call_1_1);
            if (local_8 == x8) goto loc_142c5c4;
            x22 = 0;
            x23 = 0;
            do {
                auto call_3_1 = sub_142ad10(*(int64_t*)((char*)(x8) + (x23 << 3)), x19);
                x0 = (int64_t)(call_3_1);
                x20 = (int64_t)(*(int64_t*)((char*)(x8) + (x23 << 3)));
                if (((int32_t)((((int32_t)(x0)) | 1))) != 3) {
                    if (((int32_t)x0) == 1) goto loc_142c598;
                    x20 = (int64_t)(x22);
                }
                x8 = (int64_t)(local_0);
                x9 = (int64_t)(local_8);
                x22 = (int64_t)(x20);
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(((int64_t)((x9 - x8)) >> 3)) > (uint64_t)(x23));
            x9 = (int64_t)((x9 - x8));
            x22 = (int64_t)(x20);
            if (x9 != 0) goto loc_142c5a4;
            goto loc_142c5c4;
        }
        x8 = (int64_t)(local_0);
        x19 = 0;
        if (x8 == 0) {
        } else {
            loc_142c5cc:
            local_8 = (int64_t)(x8);
            operator_delete@plt(x8);
        }
        do {
            return ((int32_t)x19);
            loc_142c598:
            x8 = (int64_t)(local_0);
            x9 = (int64_t)((local_8 - local_0));
            if ((local_8 - x8) != 0) {
                loc_142c5a4:
                x9 = (int64_t)(((int64_t)(x9) >> 3));
                x19 = 0;
                do {
                    if (*(int64_t*)((char*)(x8) + (x19 << 3)) == x22) goto loc_142c5cc;
                    x19 = (int64_t)((x19 + 1));
                } while ((uint64_t)(x9) > (uint64_t)(x19));
            }
            loc_142c5c4:
            x19 = -1;
        } while (x8 == 0);
        goto loc_142c5cc;
        // 0x142c4e0..0x142c62c: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x142c62c (216 bytes, 54 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142c62c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_8 = 0;
        local_8 = 0;
        local_0 = 0;
        auto call_0_1 = sub_142bd60((*(int64_t*)((char*)(arg0) + 0x168) + 56), sp);
        if (((call_0_1) & 1) != 0) {
            x0 = (int64_t)(local_0);
            x8 = (int64_t)((local_8 - local_0));
            if ((local_8 - x0) != 0) {
                x8 = (int64_t)(((int64_t)(x8) >> 3));
                x19 = 0;
                do {
                    if (*(int64_t*)((char*)(x0) + (x19 << 3)) == arg0) goto loc_142c6b0;
                    x19 = (int64_t)((x19 + 1));
                } while ((uint64_t)(x8) > (uint64_t)(x19));
            }
            x19 = -1;
            if (x0 != 0) goto loc_142c6b0;
            goto loc_142c6b8;
        }
        x0 = (int64_t)(local_0);
        x19 = 1;
        if (x0 != 0) {
            loc_142c6b0:
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_142c6b8:
        return ((int32_t)x19);
        // 0x142c62c..0x142c704: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x1454e0c (180 bytes, 45 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1454e0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1453a98();
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((call_0_1 + 0x30));
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)((x0 + 0x30)))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1454eb8;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_1454e94;
                goto loc_1454ea4;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_1454e94:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_1454ea4:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_1454eb8:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x1454e0c..0x1454ec0: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x238aed0) ---
    //   [0] 0x6bd694  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6bef0c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6c90b4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x6c9280  own implementation (rendered above); introduced by Sexy::RtObject
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by QuestData
    //   [8] 0x6c5ac4  own implementation (rendered above); introduced by QuestData
    //   [9] 0x6c9284  own implementation (rendered above); introduced by QuestData
    //   [10] 0x6c935c  own implementation (rendered above); introduced by QuestData
    //   [11] 0x6c1b20  own implementation (rendered above); introduced by QuestData
    //   [12] 0x6c0d6c  own implementation (rendered above); introduced by QuestData
    //   [13] 0x6c9364  own implementation (rendered above); introduced by QuestData
    //   [14] 0x6c936c  own implementation (rendered above); introduced by QuestData
    //   [15] 0x6c0dbc  own implementation (rendered above); introduced by QuestData
};
