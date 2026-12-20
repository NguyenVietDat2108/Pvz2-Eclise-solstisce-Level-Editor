// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: QuestMainlineNote | VTable: 0x24c20f0 (6 virtual slots) | type_info 0x24c2160
// C++ name: QuestMainlineNote
// Inheritance (RTTI primary bases): QuestMainlineNote -> PotentialNotification
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class QuestMainlineNote : public PotentialNotification {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10

    // vtable[0] @ 0x130e878 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_QuestMainlineNote;
        x0 = (int64_t)(this->ptr_10);
        if (x0 != 0) {
            operator_delete@plt(x0);
            this->ptr_10 = 0;
        }
        return RtWeakPtr_Reset_0x14d9154((this + 24));
        // 0x130e878..0x130e8b8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x130e8b8 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_QuestMainlineNote;
        x0 = (int64_t)(this->ptr_10);
        if (x0 != 0) {
            operator_delete@plt(x0);
            this->ptr_10 = 0;
        }
        RtWeakPtr_Reset_0x14d9154((this + 24));
        return operator_delete@plt(this);
        // 0x130e8b8..0x130e900: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x130e900 (724 bytes, 181 instructions) - deleting destructor (calls operator delete)
    // strings: ["Mainline quest is available","false","true"]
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
                if (((int32_t)(call_5_2)) == 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(x21);
                    if (((int32_t)(*(int32_t*)((char*)(x22) + 0x8))) <= 1) {
                        x22 = (int64_t)RtWeakPtr_Resolve(x21);
                        if (x22 != 0) {
                            auto call_16_1 = sub_60e898();
                            auto vcall_16_2 = x22->vfunc_4(call_16_1);
                            if (((vcall_16_2) & 1) != 0) goto loc_130eb68;
                        }
                    }
                }
                x21 = (int64_t)((x21 + 8));
            } while (x24 != x21);
        }
        x20 = 0;
        loc_130ea84: // loop header
        auto call_19_1 = operator_new@plt(32);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        local_10 = (int64_t)(call_19_1);
        *(uint8_t*)((char*)(call_19_1) + 0x1b) = 0;
        *(__int128*)((char*)(call_19_1) + 0xb) = *(__int128*)((char*)("Mainline quest is available") + 0xb);
        *(__int128*)(call_19_1) = *(__int128*)("Mainline quest is available");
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
        loc_130eb68:
        RtWeakPtr_CopyAssign_0x14d920c((this + 24), x21);
        x20 = 1;
        goto loc_130ea84;
        // 0x130e900..0x130ebd4: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 36 basic blocks (5 unwind)
    }

    // vtable[3] @ 0x130ed64 (1408 bytes, 352 instructions) - deleting destructor (calls operator delete)
    // strings: ["[","{","{"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 24), /* sret_x8= */ &local_50);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_50);
        x20 = (int64_t)((this + 24));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
                x21 = (int64_t)(call_2_1);
                goto loc_130ede0;
            }
        }
        x21 = 0;
        loc_130ede0:
        RtWeakPtr_Reset_0x14d9154(&local_50);
        x21->vfunc_28(/* sret_x8= */ &local_70);
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        sub_5b5b84(&local_50, g_data_0x1c48058, 0);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_1314adc(x20, /* sret_x8= */ &local_8);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_6c0748(x20, /* sret_x8= */ &local_38);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto v12_4 = (((((local_38) & 1) == 0) ? (&local_38 | 4) : local_48) + (((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40) << 2));
        x8 = (int64_t)((&local_38 | 4));
        x9 = (int64_t)(local_38);
        x10 = (int64_t)(((((local_38) & 1) == 0) ? (&local_38 | 4) : local_48));
        x11 = (int64_t)(v12_4);
        x12 = (int64_t)(((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
        if (((((x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : local_40) != 0) {
            x12 = (int64_t)((x12 << 2));
            x13 = (int64_t)((x10 + 4));
            loc_130ef18: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x13) - 0x4))) != 33) {
                x10 = (int64_t)(x13);
                x12 = (int64_t)((x12 - 4));
                x13 = (int64_t)((x13 + 4));
                if (x12 != 0) goto loc_130ef18;
            }
        }
        if (x10 != x11) {
            x12 = (int64_t)((x10 + 4));
            if (x12 != x11) {
                do {
                    x9 = (int64_t)(*(int32_t*)(x12));
                    if (((int32_t)(x9)) != 33) {
                        *(int32_t*)(x10) = ((int32_t)x9);
                        x10 = (int64_t)((x10 + 0x4));
                    }
                    x12 = (int64_t)((x12 + 4));
                } while (x11 != x12);
                x9 = (int64_t)(local_38);
            }
        }
        if ((((int32_t)x9) & 1) == 0) {
            x11 = (int64_t)(x8);
            x12 = (int64_t)(((char*)(((char*)(&local_38) + (((uint64_t)(x9) >> 1) << 2))) + 4));
            x20 = (int64_t)(((uint64_t)(x9) >> 1));
        } else {
            x12 = (int64_t)((x11 + (x20 << 2)));
        }
        int64_t prev_x11_25 = x11;
        x11 = (int64_t)(((int64_t)((x10 - x11)) >> 2));
        x13 = (int64_t)((x20 - ((int64_t)((x10 - prev_x11_25)) >> 2)));
        if true {
            x10 = (int64_t)((x12 - x10));
            if (x10 != 0) {
                x21 = (int64_t)((((((int32_t)x9) & 1) == 0) ? x8 : local_48));
                x23 = (int64_t)((((uint64_t)(x13) < (uint64_t)(((int64_t)(x10) >> 2))) ? x13 : ((int64_t)(x10) >> 2)));
                if ((x13 - x23) != 0) {
                    wmemmove@plt((x21 + (x11 << 2)), ((x21 + (x11 << 2)) + (x23 << 2)));
                    x9 = (int64_t)(local_38);
                }
                x8 = (int64_t)((x20 - x23));
                if ((((int32_t)x9) & 1) == 0) {
                    local_38 = (int64_t)(((int32_t)((x8 << 1))));
                } else {
                    local_40 = (int64_t)(x8);
                }
                *(int32_t*)((char*)(x21) + (x8 << 2)) = 0;
            }
            auto call_33_1 = sub_1429ba8();
            auto call_33_2 = sub_d95a2c(call_33_1, &local_70);
            x0 = (int64_t)(call_33_2);
            if (x0 != 0) {
                sub_d94610(*(int64_t*)((char*)(x0) + 0x168), /* sret_x8= */ &local_20);
                if (((local_50) & 1) == 0) {
                    local_50 = 0;
                } else {
                    *(int32_t*)(local_60) = 0;
                    local_58 = 0;
                }
                auto call_37_1 = sub_5b5f6c(&local_50, 0);
                local_60 = (int64_t)(local_30);
                *(__int128*)(&local_50) = *(__int128*)(&local_20);
                x0 = (int64_t)(call_37_1);
            }
            if (((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58) != 0) {
                sub_14a2f54("[", /* sret_x8= */ &local_20);
                sub_14a4c04(&local_20, "{", &local_50, /* sret_x8= */ &local_8);
                if (((local_20) & 1) != 0) goto loc_130f0d0;
                local_24 = 0;
                local_20 = 0;
                goto loc_130f0dc;
            }
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            if (((local_38) & 1) != 0) {
                loc_130f0ac: // loop header
                auto call_42_1 = operator_delete@plt(local_48);
                x0 = (int64_t)(call_42_1);
                if (((local_50) & 1) == 0) goto loc_130f170;
                loc_130f0bc: // loop header
                auto call_43_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_43_1);
                if (((local_70) & 1) != 0) goto loc_130f178;
                goto loc_130f180;
            }
            loc_130f168: // loop header
            if (((local_50) & 1) != 0) goto loc_130f0bc;
            loc_130f170:
            if (((local_70) & 1) != 0) {
                loc_130f178:
                auto call_53_1 = operator_delete@plt(local_80);
                x0 = (int64_t)(call_53_1);
            }
            loc_130f180:
            return x0;
        }
        throw_length_error_0x6aab58(&local_38);
        loc_130f0d0:
        *(int32_t*)(local_30) = 0;
        local_28 = 0;
        loc_130f0dc:
        sub_5b5f6c(&local_20, 0);
        local_30 = (int64_t)(local_18);
        *(__int128*)(&local_20) = *(__int128*)(&local_8);
        sub_14a4c04(&local_20, "{", &local_38, /* sret_x8= */ &local_8);
        if (((local_20) & 1) == 0) {
            local_24 = 0;
            local_20 = 0;
        } else {
            *(int32_t*)(local_30) = 0;
            local_28 = 0;
        }
        sub_5b5f6c(&local_20, 0);
        local_30 = (int64_t)(local_18);
        *(__int128*)(&local_20) = *(__int128*)(&local_8);
        auto call_49_2 = sub_14cfd9c(&local_20, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_49_2);
        if (((local_20) & 1) == 0) {
            if (((local_38) & 1) != 0) goto loc_130f0ac;
            goto loc_130f168;
        }
        auto call_56_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_56_1);
        if (((local_38) & 1) == 0) goto loc_130f168;
        goto loc_130f0ac;
        // 0x130ed64..0x130f2e4: 352 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 89 basic blocks (11 unwind)
    }

    // vtable[4] @ 0x130ecb4 (176 bytes, 44 instructions)
    // strings: ["quest-mainline"]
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
            sub_c2a8d8(call_3_1, ((int32_t)x20), 9, 0, "quest-mainline", 0);
            this->ptr_10 = call_3_1;
            x21 = (int64_t)(call_3_1);
        }
        return x21;
        // 0x130ecb4..0x130ed64: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[5] @ 0xd3c3f0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd3c3f0..0xd3c3f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x60de78 (224 bytes, 56 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60de78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("CompleteLevelNodeQuestBase") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("CompleteLevelNodeQuestBase");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x60df60, 128, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x60de78..0x60df58: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x60e898 (176 bytes, 44 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60e898(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256add0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256add0) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256adc0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xdc0) = call_2_1;
                auto call_2_2 = sub_1314120();
                call_2_1->vfunc_8("CompleteLevelNodeQuestBase", call_2_2, g_data_0x60de70);
                sub_60de78();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xdc0));
            }
            ((auto(*)(...))(x22))(x19, "LevelQuest", x2, g_data_0x60e94c);
            sub_60e99c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256add0));
        }
        return x0;
        // 0x60e898..0x60e948: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x60e99c (200 bytes, 50 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60e99c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "LevelQuest";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x60ea6c, 128, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x60e99c..0x60ea64: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6c0748 (136 bytes, 34 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c0748(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cfd1c((arg0 + 216), /* sret_x8= */ sp);
        auto call_0_2 = sub_14a2e4c(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x6c0748..0x6c07d0: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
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

    // helper @ 0xd94610 (8 bytes, 2 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d94610(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_142c968((arg0 + 56));
        // 0xd94610..0xd94618: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x142c968 (296 bytes, 74 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142c968(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_14cf18c(/* sret_x8= */ &local_8);
        sub_14d5764("[WORLD_NAME_%s]", ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), /* sret_x8= */ &local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_14cfd1c(&local_20, /* sret_x8= */ &local_8);
        auto call_2_2 = sub_14a2f54(((((local_8) & 1) == 0) ? (&local_8 | 4) : local_18), /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_2_2);
        if (((local_8) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_3_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x142c968..0x142ca90: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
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

    // --- Complete Virtual Slot Table (6 slots of 0x24c20f0) ---
    //   [0] 0x130e878  own implementation (rendered above); introduced by QuestMainlineNote; deleting destructor (calls operator delete)
    //   [1] 0x130e8b8  own implementation (rendered above); introduced by QuestMainlineNote; deleting destructor (calls operator delete)
    //   [2] 0x130e900  own implementation (rendered above); introduced by QuestMainlineNote; deleting destructor (calls operator delete)
    //   [3] 0x130ed64  own implementation (rendered above); introduced by QuestMainlineNote; deleting destructor (calls operator delete)
    //   [4] 0x130ecb4  own implementation (rendered above); introduced by QuestMainlineNote
    //   [5] 0xd3c3f0  own implementation (rendered above); introduced by QuestMainlineNote
};
