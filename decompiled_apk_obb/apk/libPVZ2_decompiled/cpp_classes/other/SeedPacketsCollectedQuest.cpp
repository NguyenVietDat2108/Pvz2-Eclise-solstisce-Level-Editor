// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SeedPacketsCollectedQuest | VTable: 0x23988b0 (43 virtual slots) | type_info 0x2398a10 | sizeof: 0x80 (128 bytes)
// C++ name: SeedPacketsCollectedQuest
// Inheritance (RTTI primary bases): SeedPacketsCollectedQuest -> BaseActionCountQuest -> Quest -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class SeedPacketsCollectedQuest : public BaseActionCountQuest {
public:
    // Member Fields (10 RtClass / accessed offsets):
    int32_t Status; // +0x8 (Quest :: long, default=0)
    void* QuestID; // +0x10 (Quest :: std::string, default="")
    int64_t QuestIssueDate; // +0x28 (Quest :: __int64)
    void* QuestIssueDateString; // +0x30 (Quest :: std::string, default="")
    int32_t QuestToastProgression; // +0x48 (Quest :: long, default=0)
    int64_t QuestCompletionTime; // +0x50 (Quest :: __int64)
    int64_t QuestLastPlayTime; // +0x58 (Quest :: __int64)
    int64_t QuestEndTimeDisplayFallback; // +0x60 (Quest :: __int64, default=0)
    uint64_t m_thisPtr; // +0x70 (Quest :: RtWeakPtr<RtObject>)
    int32_t m_actionCountRemaining; // +0x7c (BaseActionCountQuest :: long, default=0)

    // vtable[0] @ 0x77a75c (104 bytes, 26 instructions)
    // strings: ["SeedPacketsCollectedQuest"]
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256fec0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256fec0) = call_1_1;
            auto call_1_2 = BaseActionCountQuest_getRtClass_0x800640();
            call_1_1->vfunc_8("SeedPacketsCollectedQuest", call_1_2, &SeedPacketsCollectedQuest_construct_0x77a7c4);
            SeedPacketsCollectedQuest_registerClass_0x77a818();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256fec0));
        }
        return x0;
        // 0x77a75c..0x77a7c4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x77a8f8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x77a8f8..0x77a900: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x77b35c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Quest_vfunc_2_0x13148c0(this);
        return operator_delete@plt(this);
        // 0x77b35c..0x77b380: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x77aa9c (1396 bytes, 349 instructions)
    // strings: ["{","{"]
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        sub_77b010(this);
        sub_6c07d8(/* sret_x8= */ sret_x8);
        auto call_0_3 = sub_77b010(this);
        local_48 = 0;
        local_50 = 0;
        local_40 = 0;
        x0 = (int64_t)(call_0_3);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x1d0))) & 1) == 0) {
            local_50 = (int64_t)(*(int64_t*)((char*)((x0 + 464)) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)((x0 + 464));
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x1d8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_77af50;
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x1e0));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_40 | 1));
                if (x21 != 0) goto loc_77ab5c;
                goto loc_77ab6c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_77ab5c:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_77ab6c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        if (((((local_40) & 1) == 0) ? ((uint64_t)(local_40) >> 1) : local_48) != 0) {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            if (x21 == 0) {
                auto call_11_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_11_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_11_1) + 0x20) = 0;
                *(int64_t*)((call_11_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x22) + 0x18) = call_11_1;
                *(int64_t*)((char*)(call_11_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_11_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_11_1) + 0x38) = 0;
                *(int64_t*)(call_11_1) = &vtable_ObjectTypeDirectory_PlantType;
                *(int64_t*)((char*)(call_11_1) + 0x8) = (call_11_1 + 0x10);
                *(int32_t*)((char*)(call_11_1) + 0x3c) = -1;
                x21 = (int64_t)(call_11_1);
            }
            auto call_12_1 = sub_5badac((x21 + 8), &local_40);
            x22 = (int64_t)(call_12_1);
            if ((x21 + 16) == x22) goto loc_77ac14;
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 56));
            goto loc_77ac1c;
        }
        x23 = (int64_t)((sret_x8 + 4));
        x24 = (int64_t)((sret_x8 + 16));
        x26 = (int64_t)((sret_x8 + 8));
        loc_77ad90:
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        x21 = (int64_t)("{");
        if (((x8) & 1) != 0) {
            loc_77ada0: // loop header
            x8 = (int64_t)(*(int64_t*)(x26));
            x27 = (int64_t)(*(int64_t*)(x24));
        } else {
            loc_77adc4:
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
            x27 = (int64_t)(x23);
        }
        x8 = (int64_t)((x8 << 2));
        if (x8 >= 28) {
            x0 = (int64_t)(x27);
            x28 = (int64_t)((x27 + x8));
            loc_77ade0: // loop header
            if ((((uint64_t)(x8) >> 2) - 6) != 0) {
                auto call_46_1 = wmemchr@plt(x0, 123);
                x0 = (int64_t)(call_46_1);
                x22 = (int64_t)(call_46_1);
                if (x0 != 0) {
                    auto call_47_1 = wmemcmp@plt(x22, x21, 7);
                    x0 = (int64_t)(call_47_1);
                    if (((int32_t)(x0)) != 0) {
                        x0 = (int64_t)((x22 + 4));
                        x8 = (int64_t)((x28 - (x22 + 4)));
                        if ((x28 - x0) >= 28) goto loc_77ade0;
                        goto loc_77af0c;
                    }
                    if (x22 != x28) {
                        if ((x22 - x27) != -4) {
                            sub_1314adc(this, /* sret_x8= */ &local_60);
                            x22 = (int64_t)RtWeakPtr_Resolve(&local_60);
                            if (x22 != 0) {
                                auto call_57_1 = BaseActionCountQuestData_getRtClass_0x6c4380();
                                auto vcall_57_2 = x22->vfunc_4(call_57_1);
                                x22 = (int64_t)(((((vcall_57_2) & 1) != 0) ? x22 : 0));
                            }
                            RtWeakPtr_Reset_0x14d9154(&local_60);
                            sub_14a4dc8(sret_x8, x21, *(int32_t*)((char*)(x22) + 0x19c), /* sret_x8= */ &local_28);
                            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
                                *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
                                *(uint8_t*)(sret_x8) = 0;
                            } else {
                                *(int32_t*)(*(int64_t*)(x24)) = 0;
                                *(int64_t*)(x26) = 0;
                            }
                            auto call_61_1 = sub_5b5f6c(sret_x8, 0);
                            x0 = (int64_t)(call_61_1);
                            goto loc_77adac;
                        }
                    }
                }
            }
        }
        loc_77af0c:
        if (((local_40) & 1) != 0) {
            auto call_63_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_63_1);
        }
        return x0;
        loc_77ac14:
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        loc_77ac1c:
        x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
        sub_c6f2f8(x21, /* sret_x8= */ &local_28);
        auto call_20_3 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_20_3);
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        x21 = (int64_t)("{");
        x23 = (int64_t)((sret_x8 + 4));
        x24 = (int64_t)((sret_x8 + 16));
        x26 = (int64_t)((sret_x8 + 8));
        if (((x8) & 1) != 0) {
            loc_77aca4: // loop header
            x8 = (int64_t)(*(int64_t*)(x26));
            x27 = (int64_t)(*(int64_t*)(x24));
        } else {
            loc_77acc8:
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
            x27 = (int64_t)(x23);
        }
        x8 = (int64_t)((x8 << 2));
        if (x8 >= 48) {
            x0 = (int64_t)(x27);
            x28 = (int64_t)((x27 + x8));
            loc_77ace4: // loop header
            if ((((uint64_t)(x8) >> 2) - 11) != 0) {
                auto call_27_1 = wmemchr@plt(x0, 123);
                x0 = (int64_t)(call_27_1);
                x22 = (int64_t)(call_27_1);
                if (x0 != 0) {
                    auto call_28_1 = wmemcmp@plt(x22, x21, 12);
                    x0 = (int64_t)(call_28_1);
                    if (((int32_t)(x0)) != 0) {
                        x0 = (int64_t)((x22 + 4));
                        x8 = (int64_t)((x28 - (x22 + 4)));
                        if ((x28 - x0) >= 48) goto loc_77ace4;
                        goto loc_77ad80;
                    }
                    if (x22 != x28) {
                        if ((x22 - x27) != -4) {
                            sub_14a4c04(sret_x8, x21, &local_28, /* sret_x8= */ &local_8);
                            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
                                *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
                                *(uint8_t*)(sret_x8) = 0;
                            } else {
                                *(int32_t*)(*(int64_t*)(x24)) = 0;
                                *(int64_t*)(x26) = 0;
                            }
                            auto call_36_1 = sub_5b5f6c(sret_x8, 0);
                            x0 = (int64_t)(call_36_1);
                            goto loc_77acb0;
                        }
                    }
                }
            }
        }
        loc_77ad80:
        if (((local_28) & 1) != 0) {
            auto call_38_1 = operator_delete@plt(local_38);
            x0 = (int64_t)(call_38_1);
        }
        goto loc_77ad90;
        loc_77acb0: // loop header
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_18;
        *(__int128*)(sret_x8) = *(__int128*)(&local_8);
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        if (((x8) & 1) != 0) goto loc_77aca4;
        goto loc_77acc8;
        loc_77adac: // loop header
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_38;
        *(__int128*)(sret_x8) = *(__int128*)(&local_28);
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        if (((x8) & 1) != 0) goto loc_77ada0;
        goto loc_77adc4;
        loc_77af50:
        throw_length_error_0x5ac64c(&local_40);
        // 0x77aa9c..0x77b010: 349 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 90 basic blocks (9 unwind)
    }

    // vtable[28] @ 0x77aa90 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return;
        // 0x77aa90..0x77aa9c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0x77b380 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x77b380..0x77b388: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[38] @ 0x77b388 (88 bytes, 22 instructions)
    // strings: ["SeedPacketsCollectedQuest"]
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_1) + 0x9) = *(__int128*)((char*)("SeedPacketsCollectedQuest") + 0x9);
        *(__int128*)(call_0_1) = *(__int128*)("SeedPacketsCollectedQuest");
        *(uint8_t*)((char*)(call_0_1) + 0x19) = 0;
        return call_0_1;
        // 0x77b388..0x77b3e0: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0x77b118 (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate4_char_const_char_const_int_char_const);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x77b1b4);
        auto call_0_1 = sub_96c4d8(*(int64_t*)(0x2513070), 0xa25d24, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x77b118..0x77b1b4: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6c07d8 (136 bytes, 34 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c07d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cfd1c((arg0 + 240), /* sret_x8= */ sp);
        auto call_0_2 = sub_14a2e4c(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x6c07d8..0x6c0860: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x77a6f4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto SeedPacketsCollectedQuest_getRtClass_0x77a6f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256fec0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256fec0) = call_1_1;
            auto call_1_2 = BaseActionCountQuest_getRtClass_0x800640();
            call_1_1->vfunc_8("SeedPacketsCollectedQuest", call_1_2, &SeedPacketsCollectedQuest_construct_0x77a7c4);
            SeedPacketsCollectedQuest_registerClass_0x77a818();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256fec0));
        }
        return x0;
        // 0x77a6f4..0x77a75c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x77a7c4 (84 bytes, 21 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto SeedPacketsCollectedQuest_construct_0x77a7c4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(128);
        sub_5d632c();
        *(int32_t*)((char*)(call_0_1) + 0x7c) = 0;
        *(int64_t*)(call_0_1) = &vtable_SeedPacketsCollectedQuest;
        return call_0_1;
        // 0x77a7c4..0x77a818: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x77a818 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto SeedPacketsCollectedQuest_registerClass_0x77a818(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("SeedPacketsCollectedQuest") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("SeedPacketsCollectedQuest");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &SeedPacketsCollectedQuest_buildSymbols_0x77a900, 128, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x77a818..0x77a8f8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x77a900 (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto SeedPacketsCollectedQuest_buildSymbols_0x77a900(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256fec0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256fec0) = call_1_1;
            auto call_1_2 = BaseActionCountQuest_getRtClass_0x800640();
            call_1_1->vfunc_8("SeedPacketsCollectedQuest", call_1_2, &SeedPacketsCollectedQuest_construct_0x77a7c4);
            SeedPacketsCollectedQuest_registerClass_0x77a818();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256fec0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256fec0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256fec0) = call_3_1;
            auto call_3_2 = BaseActionCountQuest_getRtClass_0x800640();
            call_3_1->vfunc_8("SeedPacketsCollectedQuest", call_3_2, &SeedPacketsCollectedQuest_construct_0x77a7c4);
            SeedPacketsCollectedQuest_registerClass_0x77a818();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256fec0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "BaseActionCountQuest";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x77a900..0x77aa90: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x77b010 (264 bytes, 66 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto sub_77b010(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_1314adc(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x19 != 0) {
            auto call_5_1 = SeedPacketsCollectedQuestData_getRtClass_0x6c8bc0();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x77b010..0x77b118: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x77b1b4 (424 bytes, 106 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77b1b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg3)));
        if (((int32_t)(x19)) >= 1) {
            auto call_1_1 = sub_77b010(arg0);
            local_8 = 0;
            local_10 = 0;
            local_0 = 0;
            x0 = (int64_t)(call_1_1);
            if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x1d0))) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)((x0 + 464)) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)((x0 + 464));
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x1d8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_77b32c;
                x23 = (int64_t)(*(int64_t*)((char*)(x0) + 0x1e0));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x22 << 1))));
                    x24 = (int64_t)((sp | 1));
                    if (x22 != 0) goto loc_77b270;
                    goto loc_77b280;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_7_1);
                loc_77b270:
                memcpy@plt(x24, x23, x22);
                loc_77b280:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            x8 = (int64_t)(local_0);
            x22 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_8) != 0) {
                auto call_11_1 = strlen@plt(arg2);
                x0 = (int64_t)(call_11_1);
                x23 = (int64_t)((((int32_t)x8) & 1));
                if (x0 != x22) goto loc_77b2f0;
                if (x22 == -1) goto loc_77b334;
                auto call_13_1 = memcmp@plt(((((int32_t)x23) == 0) ? (sp | 1) : local_10), arg2, x22);
                x0 = (int64_t)(call_13_1);
                if (((int32_t)(x0)) != 0) goto loc_77b2f0;
            }
            auto call_14_1 = sub_800be0(arg0, ((int32_t)x19));
            x0 = (int64_t)(call_14_1);
            x23 = (int64_t)((((int32_t)(local_0)) & 1));
            loc_77b2f0:
            if (((int32_t)x23) != 0) {
                auto call_16_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_16_1);
            }
        }
        return x0;
        loc_77b32c:
        throw_length_error_0x5ac64c(sp);
        loc_77b334:
        throw_length_error_0x6aab58(sp);
        // 0x77b1b4..0x77b35c: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x77b3e0 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77b3e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x5 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x5 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x5 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x5));
        }
        return ((auto(*)(...))(x5))(x0);
        // 0x77b3e0..0x77b3fc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x800be0 (28 bytes, 7 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_800be0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x78) = 1;
        auto v0_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x7c))) - ((int32_t)(arg1))))) & (~((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x7c))) - ((int32_t)(arg1)))))) >> 31)));
        *(int32_t*)((char*)(arg0) + 0x7c) = ((int32_t)(v0_1));
        return sub_13156d0(arg0);
        // 0x800be0..0x800bfc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (43 slots of 0x23988b0) ---
    //   [0] 0x77a75c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x77a8f8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13148c0  inherited, implemented by Quest; introduced by Sexy::RtObject
    //   [3] 0x77b35c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5d5da4  inherited, implemented by Quest; introduced by Quest
    //   [8] 0x77aa9c  own implementation (rendered above); introduced by Quest
    //   [9] 0x801590  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [10] 0x13155b4  inherited, implemented by Quest; introduced by Quest
    //   [11] 0x1315e7c  inherited, implemented by Quest; introduced by Quest
    //   [12] 0x5d5f70  inherited, implemented by Quest; introduced by Quest
    //   [13] 0x5d5fb0  inherited, implemented by Quest; introduced by Quest
    //   [14] 0x1314988  inherited, implemented by Quest; introduced by Quest
    //   [15] 0x1314c08  inherited, implemented by Quest; introduced by Quest
    //   [16] 0x800a28  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [17] 0x80105c  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [18] 0x1315714  inherited, implemented by Quest; introduced by Quest
    //   [19] 0x5d5ff0  inherited, implemented by Quest; introduced by Quest
    //   [20] 0x5d5ff4  inherited, implemented by Quest; introduced by Quest
    //   [21] 0x5d5ff8  inherited, implemented by Quest; introduced by Quest
    //   [22] 0x5d5ffc  inherited, implemented by Quest; introduced by Quest
    //   [23] 0x5d6004  inherited, implemented by Quest; introduced by Quest
    //   [24] 0x5d600c  inherited, implemented by Quest; introduced by Quest
    //   [25] 0x5d6010  inherited, implemented by Quest; introduced by Quest
    //   [26] 0x5d6018  inherited, implemented by Quest; introduced by Quest
    //   [27] 0x6a31c4  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [28] 0x77aa90  own implementation (rendered above); introduced by Quest
    //   [29] 0x801548  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [30] 0x5d604c  inherited, implemented by Quest; introduced by Quest
    //   [31] 0x5d6054  inherited, implemented by Quest; introduced by Quest
    //   [32] 0x6a31c8  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [33] 0x801578  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [34] 0x6a3208  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [35] 0x77b380  own implementation (rendered above); introduced by Quest
    //   [36] 0x8017a8  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [37] 0x5d61b8  inherited, implemented by Quest; introduced by Quest
    //   [38] 0x77b388  own implementation (rendered above); introduced by Quest
    //   [39] 0x5d621c  inherited, implemented by Quest; introduced by Quest
    //   [40] 0x5d6220  inherited, implemented by Quest; introduced by Quest
    //   [41] 0x800bfc  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [42] 0x77b118  own implementation (rendered above); introduced by Quest
};
