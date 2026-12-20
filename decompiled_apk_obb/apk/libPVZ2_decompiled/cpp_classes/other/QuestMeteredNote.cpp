// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: QuestMeteredNote | VTable: 0x24c2130 (6 virtual slots) | type_info 0x24c2180
// C++ name: QuestMeteredNote
// Inheritance (RTTI primary bases): QuestMeteredNote -> PotentialNotification
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class QuestMeteredNote : public PotentialNotification {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10

    // vtable[0] @ 0x130f2e4 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_QuestMeteredNote;
        x0 = (int64_t)(this->ptr_10);
        if (x0 != 0) {
            operator_delete@plt(x0);
            this->ptr_10 = 0;
        }
        return RtWeakPtr_Reset_0x14d9154((this + 24));
        // 0x130f2e4..0x130f324: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x130f324 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_QuestMeteredNote;
        x0 = (int64_t)(this->ptr_10);
        if (x0 != 0) {
            operator_delete@plt(x0);
            this->ptr_10 = 0;
        }
        RtWeakPtr_Reset_0x14d9154((this + 24));
        return operator_delete@plt(this);
        // 0x130f324..0x130f36c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x130f36c (728 bytes, 182 instructions) - deleting destructor (calls operator delete)
    // strings: ["Kill-count quest is available","false","true"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        auto call_0_1 = sub_d6e584(this);
        x20 = (int64_t)(this);
        x21 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x10));
        if (x21 != x24) {
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x21);
                auto call_5_2 = sub_130ebd4(x22);
                if (((int32_t)(call_5_2)) == 1) {
                    x22 = (int64_t)RtWeakPtr_Resolve(x21);
                    if (((int32_t)(*(int32_t*)((char*)(x22) + 0x8))) <= 1) {
                        x22 = (int64_t)RtWeakPtr_Resolve(x21);
                        if (x22 != 0) {
                            auto call_16_1 = sub_7229e4();
                            auto vcall_16_2 = x22->vfunc_4(call_16_1);
                            if (((vcall_16_2) & 1) != 0) goto loc_130f5d8;
                        }
                    }
                }
                x21 = (int64_t)((x21 + 8));
            } while (x24 != x21);
        }
        x20 = 0;
        loc_130f4f4: // loop header
        auto call_19_1 = operator_new@plt(32);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        local_10 = (int64_t)(call_19_1);
        *(uint8_t*)((char*)(call_19_1) + 0x1d) = 0;
        *(__int128*)((char*)(call_19_1) + 0xd) = *(__int128*)((char*)("Kill-count quest is available") + 0xd);
        *(__int128*)(call_19_1) = *(__int128*)("Kill-count quest is available");
        local_20 = 0;
        local_20 = (int64_t)(((int32_t)((((((int32_t)x20) != 0) ? 4 : (4 + 1)) << 1))));
        local_30 = 0;
        memcpy@plt((&local_20 | 1), ((((int32_t)x20) != 0) ? "true" : "false"), ((((int32_t)x20) != 0) ? 4 : (4 + 1)), /* sret_x8= */ &local_20);
        *(uint8_t*)((char*)((&local_20 | 1)) + ((((int32_t)x20) != 0) ? 4 : (4 + 1))) = 0;
        arg1->vfunc_4(sp, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return ((int32_t)x20);
        loc_130f5d8:
        RtWeakPtr_CopyAssign_0x14d920c((this + 24), x21);
        x20 = 1;
        goto loc_130f4f4;
        // 0x130f36c..0x130f644: 182 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 36 basic blocks (5 unwind)
    }

    // vtable[3] @ 0x130f6f4 (536 bytes, 134 instructions) - deleting destructor (calls operator delete)
    // strings: ["[","{","{"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 24), /* sret_x8= */ &local_30);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)((this + 24));
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x20 = (int64_t)(call_2_1);
                goto loc_130f770;
            }
        }
        x20 = 0;
        loc_130f770:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        x20->vfunc_29();
        x22 = (int64_t)(call_4_3);
        x20 = (int64_t)RtWeakPtr_Resolve(x21);
        auto vcall_8_2 = x21->vfunc_33();
        sub_14a2f54("[", /* sret_x8= */ &local_30);
        sub_14a4dc8(&local_30, "{", ((int32_t)x20), /* sret_x8= */ sp);
        sub_14a4dc8(sp, "{", (((int32_t)(((int32_t)(vcall_8_2)))) - ((int32_t)x20)), /* sret_x8= */ &local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_10_1 = sub_14cfd9c(&local_18, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_10_1);
        if (((local_18) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_11_1);
        }
        if (((local_30) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x130f6f4..0x130f90c: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (5 unwind)
    }

    // vtable[4] @ 0x130f644 (176 bytes, 44 instructions)
    // strings: ["quest-metered"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x21 = (int64_t)(this->ptr_10);
        if (x21 == 0) {
            auto call_1_1 = sub_c27aac(0, 10);
            x0 = (int64_t)(call_1_1);
            x20 = 428400;
            if ((uint64_t)((x0 + 39600)) >= (uint64_t)(39601)) {
                x20 = (int64_t)((((int32_t)(((x0 < 0) ? ((int32_t)((((int32_t)x0) + 86400))) : ((int32_t)x0)))) + ((int32_t)x20)));
            }
            auto call_3_1 = operator_new@plt(32);
            sub_c2a8d8(call_3_1, ((int32_t)x20), 9, 0, "quest-metered", 0);
            this->ptr_10 = call_3_1;
            x21 = (int64_t)(call_3_1);
        }
        return x21;
        // 0x130f644..0x130f6f4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[5] @ 0xd3c3f0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd3c3f0..0xd3c3f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7229e4 (104 bytes, 26 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7229e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ec68));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256ec68) = call_1_1;
            auto call_1_2 = sub_1314120();
            call_1_1->vfunc_8("ChosenZombiesKillCountQuest", call_1_2, g_data_0x722ab4);
            sub_722b0c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ec68));
        }
        return x0;
        // 0x7229e4..0x722a4c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x722b0c (224 bytes, 56 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_722b0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("ChosenZombiesKillCountQuest") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("ChosenZombiesKillCountQuest");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x722bf4, 152, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x722b0c..0x722bec: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xc27aac (144 bytes, 36 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c27aac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0;
        sub_dd79bc(arg0);
        auto call_0_2 = sub_ddb45c();
        local_0 = (int64_t)(call_0_2);
        auto call_0_3 = localtime@plt(sp);
        *(int64_t*)(call_0_3) = 0;
        *(int32_t*)((char*)(call_0_3) + 0x8) = 0;
        auto call_0_4 = mktime@plt();
        x0 = (int64_t)(call_0_4);
        x8 = (int64_t)(local_0);
        return ((((arg0 * 86400) + (arg1 * 3600)) + x0) - x8);
        // 0xc27aac..0xc27b3c: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc2a8d8 (24 bytes, 6 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c2a8d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)(arg0) = ((int32_t)(arg1));
        *(int32_t*)((char*)(arg0) + 0x4) = ((int32_t)(arg2));
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(arg3));
        *(int64_t*)((char*)(arg0) + 0x10) = arg4;
        *(uint8_t*)((char*)(arg0) + 0x18) = ((int32_t)((((int32_t)(arg5)) & 1)));
        return;
        // 0xc2a8d8..0xc2a8f0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdd79bc (168 bytes, 42 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd79bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x2575d38));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)(&g_data_0x2575d38) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_LevelOfTheDaySystem;
            x19 = (int64_t)(call_1_1);
            x20 = (int64_t)TimeMgr::GetInstance();
            *(int64_t*)((char*)(x19) + 0x8) = x20;
            *(int64_t*)((char*)(x19) + 0x10) = 0;
        }
        return x19;
        // 0xdd79bc..0xdd7a64: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xddb45c (8 bytes, 2 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ddb45c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_111b408(*(int64_t*)((char*)(arg0) + 0x8));
        // 0xddb45c..0xddb464: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x130ebd4 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130ebd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_1314adc(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)(*(int32_t*)((char*)(x19) + 0xb8));
        return ((int32_t)x19);
        // 0x130ebd4..0x130ecb4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x14cfba4 (376 bytes, 94 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cfba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((int32_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0));
        if (((int32_t)(v0_1)) >= 1) {
            x22 = 0;
            x23 = (int64_t)((arg0 + 4));
            do {
                auto v2_1 = *(int32_t*)((char*)((((((int32_t)x8) & 1) != 0) ? x23 : *(int64_t*)((char*)(arg0) + 0x10))) + (x22 << 2));
                x21 = (int64_t)(v2_1);
                if ((uint64_t)(((int32_t)(x21))) <= (uint64_t)(127)) {
                    auto call_3_1 = sub_6363d8(sret_x8, ((int32_t)x21));
                    x0 = (int64_t)(call_3_1);
                } else {
                    if ((uint64_t)(((int32_t)x21)) <= (uint64_t)(2047)) {
                        sub_6363d8(sret_x8, (((int32_t)(((uint32_t)(((int32_t)x21)) >> 6))) | 192));
                        auto call_5_2 = sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | ((uint32_t)(((int32_t)x21)) & 0x3fULL)));
                        x0 = (int64_t)(call_5_2);
                    } else {
                        x8 = (int64_t)(((uint32_t)(((int32_t)x21)) >> 16));
                        if (((int32_t)(x8)) == 0) {
                            sub_6363d8(sret_x8, (((int32_t)(((uint32_t)(((int32_t)x21)) >> 12))) | 224));
                            sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | (((uint32_t)(((int32_t)x21)) >> 6) & 0x3fULL)));
                            auto call_7_3 = sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | ((uint32_t)(((int32_t)x21)) & 0x3fULL)));
                            x0 = (int64_t)(call_7_3);
                        } else {
                            if ((uint64_t)(((int32_t)x8)) <= (uint64_t)(16)) {
                                sub_6363d8(sret_x8, (((int32_t)(((uint32_t)(((int32_t)x21)) >> 18))) | 240));
                                sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | (((uint32_t)(((int32_t)x21)) >> 12) & 0x3fULL)));
                                sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | (((uint32_t)(((int32_t)x21)) >> 6) & 0x3fULL)));
                                auto call_9_4 = sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | ((uint32_t)(((int32_t)x21)) & 0x3fULL)));
                                x0 = (int64_t)(call_9_4);
                            }
                        }
                    }
                }
                auto v10_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                x8 = (int64_t)(((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0));
                x22 = (int64_t)((x22 + 1));
            } while (x22 < ((int64_t)(int32_t)(((int32_t)(v10_1)))));
        }
        return x0;
        // 0x14cfba4..0x14cfd1c: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x14cfd9c (4 bytes, 1 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cfd9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14cfba4(arg0);
        // 0x14cfd9c..0x14cfda0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (6 slots of 0x24c2130) ---
    //   [0] 0x130f2e4  own implementation (rendered above); introduced by QuestMeteredNote; deleting destructor (calls operator delete)
    //   [1] 0x130f324  own implementation (rendered above); introduced by QuestMeteredNote; deleting destructor (calls operator delete)
    //   [2] 0x130f36c  own implementation (rendered above); introduced by QuestMeteredNote; deleting destructor (calls operator delete)
    //   [3] 0x130f6f4  own implementation (rendered above); introduced by QuestMeteredNote; deleting destructor (calls operator delete)
    //   [4] 0x130f644  own implementation (rendered above); introduced by QuestMeteredNote
    //   [5] 0xd3c3f0  own implementation (rendered above); introduced by QuestMeteredNote
};
