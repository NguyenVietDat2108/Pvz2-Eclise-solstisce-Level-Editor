// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CompleteLevelXTimesQuestData | VTable: 0x238b238 (16 virtual slots) | type_info 0x238b2c0 | sizeof: 0x1c0 (448 bytes)
// C++ name: CompleteLevelXTimesQuestData
// Inheritance (RTTI primary bases): CompleteLevelXTimesQuestData -> QuestData -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CompleteLevelXTimesQuestData : public QuestData {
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
    void* LevelName; // +0x1a0 (CompleteLevelXTimesQuestData :: std::string, default="")
    char* LevelName_data; // +0x1b0 (CompleteLevelXTimesQuestData::LevelName.__data_ :: char*)
    int32_t NeededWinCount; // +0x1b8 (CompleteLevelXTimesQuestData :: long, default=1)

    // vtable[0] @ 0x6c6ba8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return CompleteLevelXTimesQuestData_getRtClass_0x6c6af8(this);
        // 0x6c6ba8..0x6c6bac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6c6d78 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6c6d78..0x6c6d80: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6c978c (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CompleteLevelXTimesQuestData;
        if (((this->LevelName) & 1) != 0) {
            operator_delete@plt(this->LevelName_data);
        }
        return QuestData_vfunc_2_0x6c90b4(this);
        // 0x6c978c..0x6c97cc: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6c97cc (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CompleteLevelXTimesQuestData;
        if (((this->LevelName) & 1) != 0) {
            operator_delete@plt(this->LevelName_data);
        }
        QuestData_vfunc_2_0x6c90b4(this);
        return operator_delete@plt(this);
        // 0x6c97cc..0x6c9814: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x6c6f78 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return CompleteLevelXTimesQuest_getRtClass_0x12646cc(this);
        // 0x6c6f78..0x6c6f7c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x6c6f7c (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1429ba8(this);
        auto call_0_2 = sub_d95a2c(call_0_1, &this->LevelName);
        x0 = (int64_t)(call_0_2);
        if (x0 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x171))) != 0) {
                return sub_6c0dc0(this);
            }
        }
        return 0;
        // 0x6c6f7c..0x6c6fc4: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0x6c6af8 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto CompleteLevelXTimesQuestData_getRtClass_0x6c6af8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d658));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d658) = call_1_1;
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
            ((auto(*)(...))(x22))(x19, "CompleteLevelXTimesQuestData", x2, &CompleteLevelXTimesQuestData_construct_0x6c6bac);
            CompleteLevelXTimesQuestData_registerClass_0x6c6c98();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d658));
        }
        return x0;
        // 0x6c6af8..0x6c6ba8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x6c6bac (236 bytes, 59 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto CompleteLevelXTimesQuestData_construct_0x6c6bac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x1c0);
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
        *(int64_t*)(call_0_1) = &vtable_CompleteLevelXTimesQuestData;
        *(int32_t*)((char*)(call_0_1) + 0x1b8) = 1;
        return call_0_1;
        // 0x6c6bac..0x6c6c98: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x6c6c98 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto CompleteLevelXTimesQuestData_registerClass_0x6c6c98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("CompleteLevelXTimesQuestData") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("CompleteLevelXTimesQuestData");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &CompleteLevelXTimesQuestData_buildSymbols_0x6c6d80, 0x1c0, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x6c6c98..0x6c6d78: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6c6d80 (504 bytes, 126 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto CompleteLevelXTimesQuestData_buildSymbols_0x6c6d80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = CompleteLevelXTimesQuestData_getRtClass_0x6c6af8(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = CompleteLevelXTimesQuestData_getRtClass_0x6c6af8();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_0 = "QuestData";
        auto vcall_0_4 = arg0->vfunc_11(sp);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "LevelName";
        auto vcall_2_2 = arg0->vfunc_7(4, 1);
        auto vcall_2_3 = arg0->vfunc_10(0, vcall_2_2, 0);
        arg0->vfunc_13(arg1, sp, 416, vcall_2_3);
        sso_0 = "NeededWinCount";
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        auto vcall_4_2 = arg0->vfunc_13(arg1, sp, 440, vcall_4_1);
        x0 = (int64_t)(vcall_4_2);
        return x0;
        // 0x6c6d80..0x6c6f78: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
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

    // --- Complete Virtual Slot Table (16 slots of 0x238b238) ---
    //   [0] 0x6c6ba8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6c6d78  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6c978c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x6c97cc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x6c6f78  own implementation (rendered above); introduced by QuestData
    //   [8] 0x6c5ac4  inherited, implemented by QuestData; introduced by QuestData
    //   [9] 0x6c9284  inherited, implemented by QuestData; introduced by QuestData
    //   [10] 0x6c935c  inherited, implemented by QuestData; introduced by QuestData
    //   [11] 0x6c1b20  inherited, implemented by QuestData; introduced by QuestData
    //   [12] 0x6c0d6c  inherited, implemented by QuestData; introduced by QuestData
    //   [13] 0x6c9364  inherited, implemented by QuestData; introduced by QuestData
    //   [14] 0x6c936c  inherited, implemented by QuestData; introduced by QuestData
    //   [15] 0x6c6f7c  own implementation (rendered above); introduced by QuestData
};
