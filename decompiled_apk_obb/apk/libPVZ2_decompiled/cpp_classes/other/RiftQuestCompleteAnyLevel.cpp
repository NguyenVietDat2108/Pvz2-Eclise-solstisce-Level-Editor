// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: RiftQuestCompleteAnyLevel | VTable: 0x23baf90 (43 virtual slots) | type_info 0x23bb0f0 | sizeof: 0x80 (128 bytes)
// C++ name: RiftQuestCompleteAnyLevel
// Inheritance (RTTI primary bases): RiftQuestCompleteAnyLevel -> Quest -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class RiftQuestCompleteAnyLevel : public Quest {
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
    int32_t i32_7c; // +0x7c

    // vtable[0] @ 0x9b83c4 (104 bytes, 26 instructions)
    // strings: ["RiftQuestCompleteAnyLevel"]
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2575c58));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2575c58) = call_1_1;
            auto call_1_2 = Quest_getRtClass_0x1314120();
            call_1_1->vfunc_8("RiftQuestCompleteAnyLevel", call_1_2, &RiftQuestCompleteAnyLevel_construct_0x9b842c);
            RiftQuestCompleteAnyLevel_registerClass_0x9b8480();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575c58));
        }
        return x0;
        // 0x9b83c4..0x9b842c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9b8560 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x9b8560..0x9b8568: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x9b9110 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Quest_vfunc_2_0x13148c0(this);
        return operator_delete@plt(this);
        // 0x9b9110..0x9b9134: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x9b86ec (144 bytes, 36 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90fc(sp, arg2);
        Quest_vfunc_16_0x13151c8(this, arg1, sp);
        auto call_0_3 = RtWeakPtr_Reset_0x14d9154(sp);
        this->Status = 1;
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x9b86ec..0x9b877c: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x9b8a18 (488 bytes, 122 instructions)
    // strings: ["Enter Rift from Landing"]
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        auto call_0_1 = sub_62c84c();
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_62cb3c();
            if (((call_1_1) & 1) != 0) {
                local_50 = 0;
                local_50 = 14;
                local_38 = 0;
                local_38 = 8;
                local_60 = 0;
                local_48 = 0;
                local_20 = 0;
                local_30 = 0;
                auto call_2_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_2_1);
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                local_8 = 0;
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("Enter Rift from Landing") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("Enter Rift from Landing");
                local_18 = 0;
                sub_115f60c(&local_50, &local_38, &local_20, &local_8);
                if (((local_8) & 1) != 0) goto loc_9b8b4c;
                if (((local_20) & 1) != 0) goto loc_9b8b5c;
                loc_9b8af0: // loop header
                if (((local_38) & 1) != 0) goto loc_9b8b6c;
                loc_9b8af8: // loop header
                if (((local_50) & 1) != 0) {
                    loc_9b8b00: // loop header
                    operator_delete@plt(local_60);
                }
                loc_9b8b08: // loop header
                sub_ce4dc8();
                sub_cac7a4();
                x0 = 1;
                goto loc_9b8b2c;
            }
        }
        auto call_8_1 = sub_ce4dc8();
        sub_caca6c(call_8_1, 0, 0);
        x0 = 0;
        loc_9b8b2c:
        return x0;
        loc_9b8b4c:
        operator_delete@plt(local_18);
        if (((local_20) & 1) == 0) goto loc_9b8af0;
        loc_9b8b5c:
        operator_delete@plt(local_30);
        if (((local_38) & 1) == 0) goto loc_9b8af8;
        loc_9b8b6c:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_9b8b00;
        goto loc_9b8b08;
        // 0x9b8a18..0x9b8c00: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // vtable[27] @ 0x9b89b8 (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(arg1)) >= 1) {
            this->i32_7c = ((int32_t)((((int32_t)(this->i32_7c)) + 1)));
            RiftQuestCompleteAnyLevelData* props_1_1 = Get_RiftQuestCompleteAnyLevelData_0x9b8868(this);
            x0 = (int64_t)(props_1_1);
            if (((int32_t)((((int32_t)(this->i32_7c)) + 1))) >= ((int32_t)(x0->NeededRiftCompletionCount))) goto loc_9b89fc;
        }
        return x0;
        loc_9b89fc:
        sub_13155d0(this);
        sub_d6f850();
        return sub_d73e2c();
        // 0x9b89b8..0x9b8a14: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[28] @ 0x9b8a14 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_633f40(this);
        // 0x9b8a14..0x9b8a18: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0x9b8c00 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x9b8c00..0x9b8c08: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[38] @ 0x9b9134 (88 bytes, 22 instructions)
    // strings: ["RiftQuestCompleteAnyLevel"]
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_1) + 0x9) = *(__int128*)((char*)("RiftQuestCompleteAnyLevel") + 0x9);
        *(__int128*)(call_0_1) = *(__int128*)("RiftQuestCompleteAnyLevel");
        *(uint8_t*)((char*)(call_0_1) + 0x19) = 0;
        return call_0_1;
        // 0x9b9134..0x9b918c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0x9b877c (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_bool);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x9b8818);
        auto call_0_1 = sub_96c4d8(*(int64_t*)(0x2513070), 0x62c5c8, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x9b877c..0x9b8818: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x62c5c8 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62c5c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x62c5c8..0x62c5cc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x62c84c (400 bytes, 100 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62c84c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        if (x19 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x64))) != 0) goto loc_62c938;
            loc_62c880: // loop header
            if (x19 == 0) {
                auto call_3_1 = operator_new@plt(104);
                memset@plt(call_3_1, 0, 104);
                *(int64_t*)(&g_data_0x256a010) = call_3_1;
                *(int64_t*)(call_3_1) = &vtable_TimeMgr;
                x19 = (int64_t)(call_3_1);
            }
            auto call_4_1 = sub_111b510(x19);
            nzcv = arm64_fcmp_nzcv(call_4_1, 0.0f); // 0x62c8b8
            if (call_4_1 != 0.0f) goto loc_62c938;
            x19 = (int64_t)TimeMgr::GetInstance();
            auto call_7_1 = sub_111b26c(x19);
            if (((call_7_1) & 1) != 0) goto loc_62c938;
            goto loc_62c990;
        }
        auto call_9_1 = operator_new@plt(104);
        memset@plt(call_9_1, 0, 104);
        *(int64_t*)(&g_data_0x256a010) = call_9_1;
        *(int64_t*)(call_9_1) = &vtable_TimeMgr;
        x19 = (int64_t)(call_9_1);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x64))) == 0) goto loc_62c880;
        loc_62c938:
        auto call_10_1 = sub_108e6e0();
        if (((call_10_1) & 1) != 0) {
            auto call_11_1 = sub_75c2b8();
            local_0 = 0;
            local_10 = 0;
            local_0 = 8;
            auto call_11_2 = sub_75c7c0(call_11_1, sp);
            x19 = (int64_t)(((int32_t)(call_11_2)));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if ((((int32_t)x19) & 1) != 0) {
                auto call_14_1 = sub_62ca80();
                x8 = (int64_t)((((int32_t)(call_14_1)) ^ 1));
                goto loc_62c994;
            }
        }
        loc_62c990:
        x8 = 0;
        loc_62c994:
        return (((int32_t)x8) & 1);
        // 0x62c84c..0x62c9dc: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x62ca80 (188 bytes, 47 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62ca80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_75c2b8();
        auto call_0_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_0_2) + 0xa) = *(__int128*)((char*)("RiftDisabledForMaintenance") + 0xa);
        *(__int128*)(call_0_2) = *(__int128*)("RiftDisabledForMaintenance");
        *(uint8_t*)((char*)(call_0_2) + 0x1a) = 0;
        auto call_0_3 = sub_75c7c0(call_0_1, sp);
        x19 = (int64_t)(((int32_t)(call_0_3)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return (((int32_t)x19) & 1);
        // 0x62ca80..0x62cb3c: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x633db0 (400 bytes, 100 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_633db0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_8 = 0;
        sub_8bf6fc(arg0);
        auto call_0_2 = sub_123fa0c();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(((int32_t)(arg0)));
        x21 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x21);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                local_0 = 0;
                local_8 = 0;
                auto call_2_1 = sub_142bd60((x0 + 88), sp);
                if ((((int32_t)((((int32_t)((((int32_t)x20) >= 0))) & ((int32_t)(call_2_1))))) & 1) != 0) {
                    x0 = (int64_t)(local_0);
                    x8 = (int64_t)(((int32_t)(x20)));
                    if ((uint64_t)(((int64_t)((local_8 - x0)) >> 3)) <= (uint64_t)(x8)) goto loc_633e68;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                    *(int64_t*)(sret_x8) = 0;
                    int64_t prev_x8_4 = x8;
                    x8 = (int64_t)(*(int64_t*)((char*)(x0) + (x8 << 3)));
                    x9 = (int64_t)((*(int64_t*)((char*)(x0) + (prev_x8_4 << 3)) + 0x20));
                    if ((((int32_t)(*(uint8_t*)((x8 + 0x20)))) & 1) != 0) goto loc_633ea4;
                    *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
                    *(__int128*)(sret_x8) = *(__int128*)(x9);
                    goto loc_633f08;
                }
                x0 = (int64_t)(local_0);
                loc_633e68:
                if (x0 != 0) {
                    local_8 = (int64_t)(x0);
                    auto call_8_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_8_1);
                }
            }
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_633e7c: // loop header
        return x0;
        loc_633ea4:
        x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_633eec;
                goto loc_633efc;
            }
            auto call_16_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_16_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_16_1);
            loc_633eec:
            memcpy@plt(x19, x21, x20);
            loc_633efc:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            x0 = (int64_t)(local_0);
            if (x0 == 0) goto loc_633e7c;
            loc_633f08:
            local_8 = (int64_t)(x0);
            auto call_19_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_19_1);
            goto loc_633e7c;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x633db0..0x633f40: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x633f40 (316 bytes, 79 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto sub_633f40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_8 = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa0c();
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x20);
            x0 = (int64_t)(call_1_2);
            x20 = (int64_t)(call_1_2);
            if (x0 != 0) {
                x21 = (int64_t)TimeMgr::GetInstance();
                auto call_4_1 = sub_111b408(x21);
                sub_13a26e4(x20, ((float)((int64_t)(call_4_1))), /* sret_x8= */ sp);
                x0 = (int64_t)(local_0);
                x8 = (int64_t)((local_8 - local_0));
                if ((local_8 - x0) != 0) {
                    auto call_5_1 = sub_14a4318(0, (((int32_t)(((uint64_t)(x8) >> 2))) - 1));
                    sub_633db0(*(int32_t*)((char*)(local_0) + (((int64_t)(int32_t)(((int32_t)(call_5_1)))) << 2)), /* sret_x8= */ sret_x8);
                    x0 = (int64_t)(local_0);
                    if (x0 == 0) goto loc_634030;
                    local_8 = (int64_t)(x0);
                    auto call_6_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_6_1);
                    goto loc_634030;
                }
                if (x0 != 0) {
                    local_8 = (int64_t)(x0);
                    auto call_8_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_8_1);
                }
            }
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_634030:
        return x0;
        // 0x633f40..0x63407c: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x9b835c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto RiftQuestCompleteAnyLevel_getRtClass_0x9b835c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2575c58));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2575c58) = call_1_1;
            auto call_1_2 = Quest_getRtClass_0x1314120();
            call_1_1->vfunc_8("RiftQuestCompleteAnyLevel", call_1_2, &RiftQuestCompleteAnyLevel_construct_0x9b842c);
            RiftQuestCompleteAnyLevel_registerClass_0x9b8480();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575c58));
        }
        return x0;
        // 0x9b835c..0x9b83c4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9b842c (84 bytes, 21 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    auto RiftQuestCompleteAnyLevel_construct_0x9b842c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(128);
        sub_5d632c();
        *(int64_t*)(call_0_1) = &vtable_RiftQuestCompleteAnyLevel;
        *(int32_t*)((char*)(call_0_1) + 0x7c) = 0;
        return call_0_1;
        // 0x9b842c..0x9b8480: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x9b8480 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto RiftQuestCompleteAnyLevel_registerClass_0x9b8480(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("RiftQuestCompleteAnyLevel") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("RiftQuestCompleteAnyLevel");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &RiftQuestCompleteAnyLevel_buildSymbols_0x9b8568, 128, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x9b8480..0x9b8560: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x9b8568 (388 bytes, 97 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto RiftQuestCompleteAnyLevel_buildSymbols_0x9b8568(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2575c58));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2575c58) = call_1_1;
            auto call_1_2 = Quest_getRtClass_0x1314120();
            call_1_1->vfunc_8("RiftQuestCompleteAnyLevel", call_1_2, &RiftQuestCompleteAnyLevel_construct_0x9b842c);
            RiftQuestCompleteAnyLevel_registerClass_0x9b8480();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2575c58));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2575c58));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2575c58) = call_3_1;
            auto call_3_2 = Quest_getRtClass_0x1314120();
            call_3_1->vfunc_8("RiftQuestCompleteAnyLevel", call_3_2, &RiftQuestCompleteAnyLevel_construct_0x9b842c);
            RiftQuestCompleteAnyLevel_registerClass_0x9b8480();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2575c58));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_0 = 0;
        local_0 = 10;
        local_10 = 0;
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x9b8568..0x9b86ec: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x9b8818 (80 bytes, 20 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b8818(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(int32_t*)((char*)(arg0) + 0x7c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x7c))) + 1)));
        RiftQuestCompleteAnyLevelData* props_0_1 = Get_RiftQuestCompleteAnyLevelData_0x9b8868(arg0);
        x0 = (int64_t)(props_0_1);
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x7c))) + 1))) < ((int32_t)(x0->NeededRiftCompletionCount))) {
            return x0;
        }
        sub_13155d0(arg0);
        sub_d6f850();
        return sub_d73e2c();
        // 0x9b8818..0x9b8868: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9b8868 (336 bytes, 84 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    auto Get_RiftQuestCompleteAnyLevelData_0x9b8868(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_1314adc(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<RiftQuestCompleteAnyLevelData>((void*)(x19));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x9b8868..0x9b89b8: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x9b91b0 (32 bytes, 8 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b91b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0, (((int32_t)x1) & 1));
        // 0x9b91b0..0x9b91d0: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xcac7a4 (32 bytes, 8 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cac7a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        return sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 25, 0, 0);
        // 0xcac7a4..0xcac7c4: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcaca6c (312 bytes, 78 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_caca6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208))) == 16) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b0));
            x22 = 0x2593760;
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10c))) != 0) {
                loc_cacab0: // loop header
                if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                    auto call_3_1 = operator_new@plt(64);
                    *(int64_t*)(call_3_1) = &vtable_CheatManager;
                    *(int64_t*)((call_3_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
                    *(int64_t*)((call_3_1 + 0x28)) = 0;
                    *(int64_t*)((char*)(x23) + 0xd0) = call_3_1;
                    *(int32_t*)((char*)(call_3_1) + 0x38) = 1;
                    *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x20) = (call_3_1 + 0x28);
                    *(uint8_t*)((char*)(call_3_1) + 0x3c) = 0;
                }
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 5063))) != 0) goto loc_cacb3c;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9b0));
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10c))) == 0) goto loc_cacb68;
                loc_cacb1c: // loop header
                goto loc_cacb84;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x238));
            if (x0 != 0) {
                auto vcall_8_1 = x0->vfunc_3();
                if (((vcall_8_1) & 1) != 0) goto loc_cacab0;
            }
        }
        loc_cacb3c:
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        loc_cacb54: // loop header
        return sub_665140();
        loc_cacb68:
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x238));
        if (x0 != 0) {
            auto vcall_12_1 = x0->vfunc_3();
            if (((vcall_12_1) & 1) != 0) goto loc_cacb1c;
        }
        loc_cacb84:
        *(int32_t*)((char*)(arg0) + 0x12d0) = 23;
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        goto loc_cacb54;
        // 0xcaca6c..0xcacba4: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xd71c68 (1108 bytes, 277 instructions, role=helper_d2, classCallers=32)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d71c68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        x0 = (int64_t)(vcall_2_1);
        x20 = (int64_t)(vcall_2_1);
        if (x0 != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x21 != x27) {
                x22 = (int64_t)(g_data_0xd780ec);
                x24 = 0;
                x25 = 0x2513070;
                do {
                    if (((int32_t)x19) != 0) {
                        x23 = (int64_t)RtWeakPtr_Resolve(x21);
                        auto call_10_2 = sub_d72814(x23);
                        if (((int32_t)(call_10_2)) != ((int32_t)x19)) goto loc_d72014;
                    }
                    x23 = (int64_t)RtWeakPtr_Resolve(x21);
                    if (((int32_t)(*(int32_t*)((char*)(x23) + 0x8))) == 2) {
                        x23 = (int64_t)RtWeakPtr_Resolve(x21);
                        auto call_20_2 = sub_68e414(x23);
                        auto call_20_3 = sub_124ca58(x20, call_20_2);
                        if (((call_20_3) & 1) == 0) {
                            x24 = (int64_t)(call_21_1);
                            x23 = (int64_t)RtWeakPtr_Resolve(x21);
                            auto vcall_25_2 = x23->vfunc_3(x22);
                            *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x50))) + 1)));
                            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x50))) + 1));
                            int64_t prev_x22_25 = x22;
                            x22 = (int64_t)(*(int64_t*)((char*)(vcall_25_2) + 0x8));
                            x25 = (int64_t)(*(int64_t*)(vcall_25_2));
                            x28 = (int64_t)(prev_x22_25);
                            if (x25 != x28) {
                                do {
                                    x25->vfunc_5(x24);
                                    x25 = (int64_t)((x25 + 48));
                                } while (x22 != x25);
                                x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x50));
                            }
                            *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                            if ((((int32_t)x8) - 1) == 0) {
                                sub_96c98c(x23);
                            }
                            x23 = (int64_t)RtWeakPtr_Resolve(x21);
                            sub_68e414(x23);
                            x24 = (int64_t)(call_34_3);
                            x23 = (int64_t)RtWeakPtr_Resolve(x21);
                            x25 = (int64_t)(call_38_2);
                            x24 = (int64_t)RtWeakPtr_Resolve(x21);
                            sub_124cb68(x20, x23, ((int32_t)x24), *(int64_t*)((char*)(x25) + 0x50));
                            x22 = (int64_t)(x28);
                            x24 = 1;
                            x25 = 0x2513070;
                        }
                    }
                    loc_d72014:
                    x21 = (int64_t)((x21 + 8));
                } while (x21 != x27);
                goto loc_d72028;
            }
            x24 = 0;
            loc_d72028:
            x0 = (int64_t)((((int32_t)x24) & 1));
        }
        return x0;
        // 0xd71c68..0xd720bc: 277 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 63 basic blocks (12 unwind)
    }

    // helper @ 0xd72814 (224 bytes, 56 instructions, role=helper_d3, classCallers=82)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d72814(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_1314adc(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)(*(int32_t*)((char*)(x19) + 0xbc));
        return ((int32_t)x19);
        // 0xd72814..0xd728f4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0xd73e2c (116 bytes, 29 instructions, role=helper_d1, classCallers=30)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d73e2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2584cf8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(80);
            *(int64_t*)(call_1_1) = &vtable_ActiveQuestMgr;
            *(int64_t*)(&g_data_0x2584cf8) = call_1_1;
            memset@plt((call_1_1 + 0x8), 0, 72);
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_d71c68(x20, 0);
        x0 = (int64_t)(call_2_1);
        if (((x0) & 1) != 0) {
            *(uint8_t*)((char*)(arg0) + 0xa0) = 1;
        }
        return x0;
        // 0xd73e2c..0xd73ea0: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x111b510 (8 bytes, 2 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111b510(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x111b510..0x111b518: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x124cb68 (296 bytes, 74 instructions, role=helper_d3, classCallers=34)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124cb68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1, 0x811c9dc5);
        local_8 = (int64_t)(((int32_t)(call_0_2)));
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x468));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x460));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg3);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (x8 == x9) {
        } else {
            loc_124cbe0:
            if (((int32_t)(*(int32_t*)(x9))) != ((int32_t)x0)) goto loc_124cbd4;
            if (x8 != x9) {
                *(int32_t*)((char*)(x9) + 0x4) = ((int32_t)x21);
                *(int64_t*)((char*)(x9) + 0x8) = x20;
                goto loc_124cc30;
            }
        }
        do {
            if (x8 != *(int64_t*)((char*)(x19) + 0x470)) {
                *(__int128*)(x8) = *(__int128*)(&local_8);
                *(int64_t*)((char*)(x19) + 0x468) = (*(int64_t*)((char*)(x19) + 0x468) + 16);
            } else {
                sub_1255f60((x19 + 1120), &local_8);
            }
            loc_124cc30:
            if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                operator_new@plt(232);
                sub_9ea554();
            }
            auto call_11_1 = sub_9ebcec();
            x0 = (int64_t)(call_11_1);
            return x0;
            loc_124cbd4: // loop header
            x9 = (int64_t)((x9 + 16));
        } while (x8 == x9);
        goto loc_124cbe0;
        // 0x124cb68..0x124cc90: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1255f60 (328 bytes, 82 instructions, role=helper_d4, classCallers=36)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1255f60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) + 1)) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x25 == 0) goto loc_1256084;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_125600c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0xfffffffffffffff;
            loc_125600c:
            auto call_6_1 = operator_new@plt((x25 << 4));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1256018: // loop header
            *(__int128*)((x23 + (x24 << 4))) = *(__int128*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 4)));
            x24 = (int64_t)(((x23 + (x24 << 4)) + 16));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1256084:
        x23 = 0;
        goto loc_1256018;
        // 0x1255f60..0x12560a8: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x13155d0 (256 bytes, 64 instructions, role=helper_d1, classCallers=30)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_13155d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int32_t*)((char*)(arg0) + 0x8) = 2;
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b374(x20);
        *(int64_t*)((char*)(arg0) + 0x50) = call_2_1;
        *(uint8_t*)((char*)(arg0) + 0x78) = 1;
        sub_96cad4(*(int64_t*)(0x2513070), arg0);
        auto vcall_2_3 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x1313ed4);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_2_3);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_2_3));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_2_3) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_3_1 = x21->vfunc_5(arg0);
                x0 = (int64_t)(vcall_3_1);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) {
            return x0;
        }
        return sub_96c98c(x20);
        // 0x13155d0..0x13156d0: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x13a250c (260 bytes, 65 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a250c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0;
        auto call_0_1 = sub_13a0504((arg0 + 112));
        x0 = (int64_t)(call_0_1);
        x9 = (int64_t)(((call_0_1 == 0) ? g_data_0x2592db8 : (call_0_1 + 64)));
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(x20)) & (1ULL << 31)) == 0) {
            bool cond_1 = ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x9) + 0x8) - *(int64_t*)(x9))) >> 2)) <= (uint64_t)(((int32_t)(x20))));
            x8 = (int64_t)(*(int64_t*)(x9));
            x9 = (int64_t)(((int32_t)(x20)));
            if (!cond_1) {
                x20 = (int64_t)((x8 + (x9 << 2)));
                if (((int32_t)(*(int16_t*)(x20))) != -1) {
                    auto call_3_1 = sub_13a19f0();
                    x0 = (int64_t)(call_3_1);
                    x9 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x28));
                    x10 = (int64_t)((*(int64_t*)((char*)(call_3_1) + 0x30) - *(int64_t*)((char*)(call_3_1) + 0x28)));
                    x11 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x30));
                    if ((*(int64_t*)((char*)(x0) + 0x30) - *(int64_t*)((char*)(x0) + 0x28)) == 0) {
                        loc_13a25bc:
                        return x0;
                    }
                    x8 = (int64_t)(*(int16_t*)(x20));
                    x12 = (int64_t)(*(int64_t*)(arg0));
                    x13 = (int64_t)(x11);
                    do {
                        if ((uint64_t)(*(int64_t*)((char*)(x13) - 0x100)) <= (uint64_t)(x12)) {
                            if ((uint64_t)(*(int64_t*)((char*)(x13) - 0xf8)) > (uint64_t)(x12)) goto loc_13a25c8;
                        }
                        x13 = (int64_t)((x13 - 256));
                    } while (x9 != x13);
                    goto loc_13a25bc;
                }
            }
        }
        goto loc_13a25bc;
        loc_13a25c8:
        x11 = (int64_t)((((int32_t)((((int32_t)(((uint64_t)(x10) >> 8))) - ((int32_t)(((uint64_t)((x11 - x13)) >> 8)))))) - 1));
        if (x11 < 0) goto loc_13a25bc;
        bool cond_12 = ((uint64_t)(((int64_t)(x10) >> 8)) <= (uint64_t)(((int32_t)(x11))));
        x10 = (int64_t)(((int32_t)(x11)));
        if (cond_12) goto loc_13a25bc;
        x9 = (int64_t)((x9 + (x10 << 8)));
        if (x9 == 0) goto loc_13a25bc;
        goto loc_13a25bc;
        // 0x13a250c..0x13a2610: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x13a26e4 (568 bytes, 142 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a26e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0;
        int64_t local_4 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = sub_13a0504((arg0 + 112));
        nzcv = arm64_sub_nzcv64((uint64_t)(call_0_1), (uint64_t)0U); // 0x13a273c
        auto v0_2 = (*(int64_t*)((char*)((((nzcv & 4u) != 0u) ? g_data_0x2592db8 : (call_0_1 + 64))) + 0x8) - *(int64_t*)((((nzcv & 4u) != 0u) ? g_data_0x2592db8 : (call_0_1 + 64))));
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(((uint64_t)(v0_2) >> 2)))), (uint32_t)1U); // 0x13a2758
        x21 = (int64_t)((arg0 + 112));
        x24 = (int64_t)(g_data_0x2592db8);
        d8 = (double)(farg0);
        s9 = (float)(0.0f);
        s10 = (float)(0.0f);
        if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) {
            x22 = 0;
            s10 = (float)(0.0f);
            do {
                auto call_2_1 = sub_13a250c(arg0, ((int32_t)x22));
                nzcv = arm64_fcmp_nzcv(call_2_1, s8); // 0x13a2774
                nzcv = ((call_2_1 < s8)) ? arm64_fcmp_nzcv(call_2_1, s10) : 0x4u; // 0x13a2778
                s10 = (float)(((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))) ? call_2_1 : s10)); // 0x13a277c
                auto call_2_2 = sub_13a0504(x21);
                nzcv = arm64_sub_nzcv64((uint64_t)(call_2_2), (uint64_t)0U); // 0x13a278c
                auto v2_3 = (*(int64_t*)((char*)((((nzcv & 4u) != 0u) ? x24 : (call_2_2 + 64))) + 0x8) - *(int64_t*)((((nzcv & 4u) != 0u) ? x24 : (call_2_2 + 64))));
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)x22) + 1)))), (uint32_t)(((int32_t)(((uint64_t)(v2_3) >> 2))))); // 0x13a27a4
                x22 = (int64_t)((((int32_t)x22) + 1));
            } while ((((nzcv >> 3) & 1u) != (nzcv & 1u)));
        }
        nzcv = arm64_fcmp_nzcv(s10, 3.4028235e+38f); // 0x13a27b8
        nzcv = ((s10 < 3.4028235e+38f)) ? arm64_fcmp_nzcv(s10, s9) : 0x4u; // 0x13a27bc
        s8 = (float)(((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))) ? s10 : s9)); // 0x13a27c0
        nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x13a27c4
        x22 = 0;
        if (s8 > 0.0f) {
            loc_13a27d8:
            local_4 = (int64_t)(((int32_t)x22));
            auto call_6_1 = sub_13a0504(x21);
            nzcv = arm64_sub_nzcv64((uint64_t)(call_6_1), (uint64_t)0U); // 0x13a27e8
            auto v6_2 = (*(int64_t*)((char*)((((nzcv & 4u) != 0u) ? x24 : (call_6_1 + 64))) + 0x8) - *(int64_t*)((((nzcv & 4u) != 0u) ? x24 : (call_6_1 + 64))));
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x22)), (uint32_t)(((int32_t)(((uint64_t)(v6_2) >> 2))))); // 0x13a27fc
            x0 = (int64_t)(call_6_1);
            if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) goto loc_13a28b8;
            auto call_7_1 = sub_13a250c(arg0, local_4);
            nzcv = arm64_fcmp_nzcv(call_7_1, s8); // 0x13a2810
            if (call_7_1 != s8) goto loc_13a27d0;
            nzcv = arm64_sub_nzcv64((uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x8)), (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))); // 0x13a281c
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if ((nzcv & 4u) == 0u) {
                *(int32_t*)(x8) = ((int32_t)(local_4));
                *(int64_t*)((char*)(sret_x8) + 0x8) = (x8 + 0x4);
                goto loc_13a27d0;
            }
            sub_5ff174(sret_x8, &local_4);
            goto loc_13a27d0;
        }
        loc_13a284c:
        local_4 = (int64_t)(((int32_t)x22));
        auto call_12_1 = sub_13a0504(x21);
        nzcv = arm64_sub_nzcv64((uint64_t)(call_12_1), (uint64_t)0U); // 0x13a285c
        auto v12_2 = (*(int64_t*)((char*)((((nzcv & 4u) != 0u) ? x24 : (call_12_1 + 64))) + 0x8) - *(int64_t*)((((nzcv & 4u) != 0u) ? x24 : (call_12_1 + 64))));
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x22)), (uint32_t)(((int32_t)(((uint64_t)(v12_2) >> 2))))); // 0x13a2870
        x0 = (int64_t)(call_12_1);
        if ((((nzcv >> 3) & 1u) != (nzcv & 1u))) {
            auto call_13_1 = sub_13a250c(arg0, local_4);
            nzcv = arm64_fcmp_nzcv(call_13_1, 0.0f); // 0x13a2884
            if (call_13_1 != 0.0f) goto loc_13a2844;
            nzcv = arm64_sub_nzcv64((uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x8)), (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))); // 0x13a2890
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if ((nzcv & 4u) == 0u) {
                *(int32_t*)(x8) = ((int32_t)(local_4));
                *(int64_t*)((char*)(sret_x8) + 0x8) = (x8 + 0x4);
                goto loc_13a2844;
            }
            sub_5ff174(sret_x8, &local_4);
            goto loc_13a2844;
        }
        loc_13a28b8:
        return x0;
        loc_13a27d0: // loop header
        x22 = (int64_t)((((int32_t)(local_4)) + 1));
        goto loc_13a27d8;
        loc_13a2844: // loop header
        x22 = (int64_t)((((int32_t)(local_4)) + 1));
        goto loc_13a284c;
        // 0x13a26e4..0x13a291c: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (43 slots of 0x23baf90) ---
    //   [0] 0x9b83c4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x9b8560  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13148c0  inherited, implemented by Quest; introduced by Sexy::RtObject
    //   [3] 0x9b9110  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5d5da4  inherited, implemented by Quest; introduced by Quest
    //   [8] 0x5d5e80  inherited, implemented by Quest; introduced by Quest
    //   [9] 0x1315578  inherited, implemented by Quest; introduced by Quest
    //   [10] 0x13155b4  inherited, implemented by Quest; introduced by Quest
    //   [11] 0x1315e7c  inherited, implemented by Quest; introduced by Quest
    //   [12] 0x5d5f70  inherited, implemented by Quest; introduced by Quest
    //   [13] 0x5d5fb0  inherited, implemented by Quest; introduced by Quest
    //   [14] 0x1314988  inherited, implemented by Quest; introduced by Quest
    //   [15] 0x1314c08  inherited, implemented by Quest; introduced by Quest
    //   [16] 0x9b86ec  own implementation (rendered above); introduced by Quest
    //   [17] 0x9b8a18  own implementation (rendered above); introduced by Quest
    //   [18] 0x1315714  inherited, implemented by Quest; introduced by Quest
    //   [19] 0x5d5ff0  inherited, implemented by Quest; introduced by Quest
    //   [20] 0x5d5ff4  inherited, implemented by Quest; introduced by Quest
    //   [21] 0x5d5ff8  inherited, implemented by Quest; introduced by Quest
    //   [22] 0x5d5ffc  inherited, implemented by Quest; introduced by Quest
    //   [23] 0x5d6004  inherited, implemented by Quest; introduced by Quest
    //   [24] 0x5d600c  inherited, implemented by Quest; introduced by Quest
    //   [25] 0x5d6010  inherited, implemented by Quest; introduced by Quest
    //   [26] 0x5d6018  inherited, implemented by Quest; introduced by Quest
    //   [27] 0x9b89b8  own implementation (rendered above); introduced by Quest
    //   [28] 0x9b8a14  own implementation (rendered above); introduced by Quest
    //   [29] 0x5d602c  inherited, implemented by Quest; introduced by Quest
    //   [30] 0x5d604c  inherited, implemented by Quest; introduced by Quest
    //   [31] 0x5d6054  inherited, implemented by Quest; introduced by Quest
    //   [32] 0x5d6074  inherited, implemented by Quest; introduced by Quest
    //   [33] 0x5d6080  inherited, implemented by Quest; introduced by Quest
    //   [34] 0x5d6088  inherited, implemented by Quest; introduced by Quest
    //   [35] 0x9b8c00  own implementation (rendered above); introduced by Quest
    //   [36] 0x5d6098  inherited, implemented by Quest; introduced by Quest
    //   [37] 0x5d61b8  inherited, implemented by Quest; introduced by Quest
    //   [38] 0x9b9134  own implementation (rendered above); introduced by Quest
    //   [39] 0x5d621c  inherited, implemented by Quest; introduced by Quest
    //   [40] 0x5d6220  inherited, implemented by Quest; introduced by Quest
    //   [41] 0x5d6224  inherited, implemented by Quest; introduced by Quest
    //   [42] 0x9b877c  own implementation (rendered above); introduced by Quest
};
