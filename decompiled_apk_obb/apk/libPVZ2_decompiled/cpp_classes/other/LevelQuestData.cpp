// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelQuestData | VTable: 0x238b7b8 (16 virtual slots) | type_info 0x238b840 | sizeof: 0x1b8 (440 bytes)
// C++ name: LevelQuestData
// Inheritance (RTTI primary bases): LevelQuestData -> QuestData -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class LevelQuestData : public QuestData {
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
    void* LevelName; // +0x1a0 (LevelQuestData :: std::string, default="")
    uint64_t LevelName_size; // +0x1a8 (LevelQuestData::LevelName.__size_ :: uint64_t)
    char* LevelName_data; // +0x1b0 (LevelQuestData::LevelName.__data_ :: char*)

    // vtable[0] @ 0x6c1c20 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return LevelQuestData_getRtClass_0x6c1b70(this);
        // 0x6c1c20..0x6c1c24: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6c1dd0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6c1dd0..0x6c1dd8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6c9d14 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelQuestData;
        if (((this->LevelName) & 1) != 0) {
            operator_delete@plt(this->LevelName_data);
        }
        return QuestData_vfunc_2_0x6c90b4(this);
        // 0x6c9d14..0x6c9d54: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6c9d54 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelQuestData;
        if (((this->LevelName) & 1) != 0) {
            operator_delete@plt(this->LevelName_data);
        }
        QuestData_vfunc_2_0x6c90b4(this);
        return operator_delete@plt(this);
        // 0x6c9d54..0x6c9d9c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x6c1f60 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return LevelQuest_getRtClass_0x60e898(this);
        // 0x6c1f60..0x6c1f64: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x6c1f88 (1012 bytes, 253 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(this);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        x20 = (int64_t)(vcall_2_1);
        if (x20 != 0) {
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            if (((this->LevelName) & 1) != 0) goto loc_6c2038;
            local_30 = (int64_t)(*(int64_t*)((char*)(&this->LevelName) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(&this->LevelName);
            goto loc_6c209c;
        }
        auto call_5_1 = sub_8bf6fc();
        auto call_5_2 = sub_124ca58(call_5_1, &this->UniqueID);
        x0 = (int64_t)(call_5_2);
            loc_6c225c:
        x0 = (int64_t)((((int32_t)x0) & 1));
        loc_6c2240:
        return x0;
        loc_6c2038:
        x21 = (int64_t)(this->LevelName_size);
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(this->LevelName_data);
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_6c2088;
                goto loc_6c2098;
            }
            auto call_11_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_11_1);
            loc_6c2088:
            memcpy@plt(x23, x22, x21);
            loc_6c2098:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            loc_6c209c:
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            auto call_14_1 = operator_new@plt(24);
            local_18 = (int64_t)((call_14_1 + 24));
            *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x10) = 0;
            *(int64_t*)(call_14_1) = 0;
            x8 = (int64_t)((call_14_1 + 24));
            x21 = (int64_t)(call_14_1);
            if (((local_20) & 1) == 0) {
                local_10 = (int64_t)(x8);
                *(int64_t*)((char*)(x21) + 0x10) = local_30;
                *(__int128*)(x21) = *(__int128*)(&local_20);
            } else {
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_6c2268;
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                    x21 = (int64_t)((x21 + 0x1));
                    if (x22 != 0) goto loc_6c212c;
                    goto loc_6c213c;
                }
                auto call_20_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x21) + 0x8) = x22;
                *(int64_t*)((char*)(x21) + 0x10) = call_20_1;
                *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x21 = (int64_t)(call_20_1);
                loc_6c212c:
                memcpy@plt(x21, x23, x22);
                loc_6c213c:
                *(uint8_t*)((char*)(x21) + x22) = 0;
                local_10 = (int64_t)((local_10 + 24));
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            sub_8c1d74(&local_8, &local_20, x20);
            if (x8 == x20) {
                x19 = 1;
                if (x20 != 0) goto loc_6c21a4;
                goto loc_6c21e4;
            }
            auto call_27_1 = sub_8bf6fc();
            auto call_27_2 = sub_124ca58(call_27_1, &this->UniqueID);
            x19 = (int64_t)(((int32_t)(call_27_2)));
            if (x20 != 0) {
                loc_6c21a4:
                x8 = (int64_t)(local_28);
                if (x8 != x20) {
                    x21 = (int64_t)(x8);
                    do {
                        x21 = (int64_t)((x21 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x21);
                    } while (x20 != x8);
                    x0 = (int64_t)(local_20);
                    goto loc_6c21dc;
                }
                x0 = (int64_t)(x20);
                loc_6c21dc:
                operator_delete@plt(x0);
            }
            loc_6c21e4:
            if (x20 != 0) {
                x8 = (int64_t)(local_10);
                if (x8 != x20) {
                    x21 = (int64_t)(x8);
                    do {
                        x21 = (int64_t)((x21 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x21);
                    } while (x20 != x8);
                    x0 = (int64_t)(local_8);
                    goto loc_6c2224;
                }
                x0 = (int64_t)(x20);
                loc_6c2224:
                operator_delete@plt(x0);
            }
                x0 = (int64_t)((((int32_t)x19) & 1));
                goto loc_6c2240;
            }
            goto loc_6c225c;
        }
        throw_length_error_0x5ac64c(&local_20);
        loc_6c2268:
        throw_length_error_0x5ac64c(x21);
        // 0x6c1f88..0x6c237c: 253 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 82 basic blocks (3 unwind)
    }

    // vtable[13] @ 0x6c1f64 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1429ba8(this);
        return sub_d95a2c(call_0_1, &this->LevelName);
        // 0x6c1f64..0x6c1f88: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x6c9d9c (188 bytes, 47 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(this);
        x2 = (int64_t)(v0_1);
        x8 = (int64_t)(arg1);
        x9 = (int64_t)(*(uint8_t*)(arg1));
        x10 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        x11 = (int64_t)(this->LevelName);
        if (x2 == ((((x0->LevelName) & 1) == 0) ? ((uint64_t)(x0->LevelName) >> 1) : x0->LevelName_size)) {
            x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x1b0) : ((x0 + 416) + 1)));
            if ((((int32_t)x9) & 1) != 0) goto loc_6c9e28;
            if (x2 == 0) {
                loc_6c9e48:
                return 1;
            }
            x8 = (int64_t)((x8 + 1));
            x9 = (int64_t)((-x10));
            do {
                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) {
                    return 0;
                }
                x1 = (int64_t)((x1 + 1));
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((x9 + 1));
            } while (x9 != 0);
            goto loc_6c9e48;
        }
        return 0;
        loc_6c9e28:
        if (x2 != 0) {
            auto call_9_1 = memcmp@plt();
            return (((int32_t)(call_9_1)) == 0);
        }
        goto loc_6c9e48;
        // 0x6c9d9c..0x6c9e58: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6c1b70 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto LevelQuestData_getRtClass_0x6c1b70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d5e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d5e0) = call_1_1;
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
            ((auto(*)(...))(x22))(x19, "LevelQuestData", x2, &LevelQuestData_construct_0x6c1c24);
            LevelQuestData_registerClass_0x6c1d0c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d5e0));
        }
        return x0;
        // 0x6c1b70..0x6c1c20: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x6c1c24 (232 bytes, 58 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto LevelQuestData_construct_0x6c1c24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(440);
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
        *(int64_t*)(call_0_1) = &vtable_LevelQuestData;
        *(int64_t*)((char*)(call_0_1) + 0x1a0) = 0;
        return call_0_1;
        // 0x6c1c24..0x6c1d0c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x6c1d0c (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto LevelQuestData_registerClass_0x6c1d0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "LevelQuestData";
                auto vcall_2_1 = x0->vfunc_5(sp, &LevelQuestData_buildSymbols_0x6c1dd8, 440, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x6c1d0c..0x6c1dd0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6c1dd8 (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto LevelQuestData_buildSymbols_0x6c1dd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = LevelQuestData_getRtClass_0x6c1b70(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = LevelQuestData_getRtClass_0x6c1b70();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_0 = "QuestData";
        auto vcall_0_4 = arg0->vfunc_11(sp);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "LevelName";
        auto vcall_2_2 = arg0->vfunc_7(4, 1);
        auto vcall_2_3 = arg0->vfunc_10(0, vcall_2_2, 0);
        auto vcall_2_4 = arg0->vfunc_13(arg1, sp, 416, vcall_2_3);
        x0 = (int64_t)(vcall_2_4);
        return x0;
        // 0x6c1dd8..0x6c1f60: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x8c1d74 (284 bytes, 71 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c1d74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x20 = (int64_t)(*(int64_t*)(arg0));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x26) {
            do {
                auto call_1_1 = sub_1241534(arg2, x20);
                if (((call_1_1) & 1) == 0) {
                    x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                    if (x22 != *(int64_t*)((char*)(arg1) + 0x10)) {
                        *(int64_t*)((char*)(x22) + 0x8) = 0;
                        *(int64_t*)((char*)(x22) + 0x10) = 0;
                        *(int64_t*)(x22) = 0;
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) goto loc_8c1df0;
                        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x20) + 0x10);
                        *(__int128*)(x22) = *(__int128*)(x20);
                        goto loc_8c1e4c;
                    }
                    sub_5ac6ac(arg1, x20);
                }
                loc_8c1e58:
                x20 = (int64_t)((x20 + 24));
            } while (x26 != x20);
        }
        return (*(int64_t*)(arg1) == *(int64_t*)((char*)(arg1) + 0x8));
        loc_8c1df0:
        x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_8c1e38;
                goto loc_8c1e48;
            }
            auto call_10_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x22) + 0x8) = x23;
            *(int64_t*)((char*)(x22) + 0x10) = call_10_1;
            *(int64_t*)(x22) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_10_1);
            loc_8c1e38:
            memcpy@plt(x22, x24, x23);
            loc_8c1e48:
            *(uint8_t*)((char*)(x22) + x23) = 0;
            loc_8c1e4c:
            *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 24);
            goto loc_8c1e58;
        }
        throw_length_error_0x5ac64c(x22);
        // 0x8c1d74..0x8c1e90: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x238b7b8) ---
    //   [0] 0x6c1c20  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6c1dd0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6c9d14  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x6c9d54  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x6c1f60  own implementation (rendered above); introduced by QuestData
    //   [8] 0x6c5ac4  inherited, implemented by QuestData; introduced by QuestData
    //   [9] 0x6c9284  inherited, implemented by QuestData; introduced by QuestData
    //   [10] 0x6c935c  inherited, implemented by QuestData; introduced by QuestData
    //   [11] 0x6c1f88  own implementation (rendered above); introduced by QuestData
    //   [12] 0x6c0d6c  inherited, implemented by QuestData; introduced by QuestData
    //   [13] 0x6c1f64  own implementation (rendered above); introduced by QuestData
    //   [14] 0x6c9d9c  own implementation (rendered above); introduced by QuestData
    //   [15] 0x6c0dbc  inherited, implemented by QuestData; introduced by QuestData
};
