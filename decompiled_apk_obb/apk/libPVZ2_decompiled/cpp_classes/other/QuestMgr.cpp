// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: QuestMgr | VTable: 0x242edf0 (7 virtual slots) | type_info 0x242ef10 | sizeof: 0xd8 (216 bytes)
// C++ name: QuestMgr
// Inheritance (RTTI primary bases): QuestMgr -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class QuestMgr : public Sexy_RtObject {
public:
    // Member Fields (15 RtClass / accessed offsets):
    int32_t LevelsRequiredToUnlock; // +0x8 (QuestMgr :: long, default=5)
    int32_t RecycleCountPerDay; // +0xc (QuestMgr :: long)
    int64_t Quests; // +0x10 (QuestMgr :: std::vector<RtEmbeddedPtr<QuestData>>, default=[])
    int64_t Quests_end; // +0x18 (QuestMgr::Quests.__end_ :: int64_t)
    int64_t SlotPickingGroups; // +0x28 (QuestMgr :: std::vector<QuestSlotGroup>, default=[])
    int64_t SlotPickingGroups_end; // +0x30 (QuestMgr::SlotPickingGroups.__end_ :: int64_t)
    int64_t SlotDisplayOrder; // +0x40 (QuestMgr :: std::vector<QuestSlot>, default=[])
    int64_t SlotDisplayOrder_end; // +0x48 (QuestMgr::SlotDisplayOrder.__end_ :: int64_t)
    int64_t SlotPickSortByDistance; // +0x58 (QuestMgr :: std::vector<QuestSlot>, default=[])
    int64_t SlotPickSortByDistance_end; // +0x60 (QuestMgr::SlotPickSortByDistance.__end_ :: int64_t)
    int64_t RecyclableSlots; // +0x70 (QuestMgr :: std::vector<QuestSlot>, default=[])
    int64_t RecyclableSlots_end; // +0x78 (QuestMgr::RecyclableSlots.__end_ :: int64_t)
    uint64_t LimitingMgr; // +0x88 (QuestMgr :: RtWeakPtr<QuestLimitingMgr>)
    uint8_t u8_a8; // +0xa8
    int64_t ptr_b8; // +0xb8

    // vtable[0] @ 0xd6d9d8 (104 bytes, 26 instructions)
    // strings: ["QuestMgr"]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2584cc8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2584cc8) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("QuestMgr", call_1_2, &QuestMgr_construct_0xd6da40);
            QuestMgr_registerClass_0xd6da80();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2584cc8));
        }
        return x0;
        // 0xd6d9d8..0xd6da40: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd6db44 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd6db44..0xd6db4c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd6e6cc (348 bytes, 87 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_QuestMgr;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        if (((this->u8_a8) & 1) != 0) {
            operator_delete@plt(this->ptr_b8);
        }
        RtWeakPtr_Reset_0x14d9154(&this->LimitingMgr);
        x0 = (int64_t)(this->RecyclableSlots);
        if (x0 != 0) {
            this->RecyclableSlots_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->SlotPickSortByDistance);
        if (x0 != 0) {
            this->SlotPickSortByDistance_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->SlotDisplayOrder);
        if (x0 != 0) {
            this->SlotDisplayOrder_end = x0;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->SlotPickingGroups);
        if (x21 != 0) {
            x20 = (int64_t)(this->SlotPickingGroups_end);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x78)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x78));
                } while (x21 != x20);
                x0 = (int64_t)(this->SlotPickingGroups);
                goto loc_d6e784;
            }
            x0 = (int64_t)(x21);
            loc_d6e784:
            this->SlotPickingGroups_end = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->Quests);
        if (x21 != 0) {
            x20 = (int64_t)(this->Quests_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->Quests);
                goto loc_d6e7c0;
            }
            x0 = (int64_t)(x21);
            loc_d6e7c0:
            this->Quests_end = x21;
            operator_delete@plt(x0);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0xd6e6cc..0xd6e828: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xd6e828 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        QuestMgr_vfunc_2_0xd6e6cc(this);
        return operator_delete@plt(this);
        // 0xd6e828..0xd6e84c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6a8464 (4 bytes, 1 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6a8464(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6a8464..0x6a8468: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8add70 (4 bytes, 1 instructions, role=helper_d7, classCallers=3)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8add70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8add70..0x8add74: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8aea30 (248 bytes, 62 instructions, role=helper_d8, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8aea30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        sub_14d90fc(&local_8, (arg0 + 8));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &local_8, /* sret_x8= */ &local_10);
        auto call_0_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)(call_0_1);
        if (((call_0_4) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                sub_14edfb8(x0, &local_10, 1);
            }
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        arg0->vfunc_7();
        auto vcall_3_4 = arg0->vfunc_11();
        x0 = (int64_t)(vcall_3_4);
        return x0;
        // 0x8aea30..0x8aeb28: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (2 unwind)
    }

    // helper @ 0x96c6b0 (236 bytes, 59 instructions, role=helper_d7, classCallers=5)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_96c6b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0;
        int64_t local_18 = 0, local_24 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x50))) != 0) {
            local_8 = 2;
            *(__int128*)(&local_24) = *(__int128*)((char*)(x2) + 0x14);
            *(__int128*)(&local_18) = *(__int128*)((char*)(x2) + 0x8);
            local_38 = (int64_t)(*(int64_t*)((char*)(x2) + 0x28));
            local_40 = (int64_t)(x1);
            x8 = (int64_t)(&vtable_Sexy_Delegate0);
            x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
            x10 = 2;
            if ((uint64_t)(x9) >= (uint64_t)(*(int64_t*)((char*)(x0) + 0x48))) goto loc_96c768;
            *(int32_t*)(x9) = ((int32_t)x10);
            *(int64_t*)((char*)(x9) + 0x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x1c) = *(__int128*)((char*)(((char*)(&local_8) + 16)) + 0xc);
            *(int64_t*)((char*)(x9) + 0x8) = x8;
            *(__int128*)((char*)(x9) + 0x10) = *(__int128*)(((char*)(&local_8) + 16));
            *(int64_t*)((char*)(x9) + 0x30) = local_38;
            *(int64_t*)((char*)(x9) + 0x38) = local_40;
            *(int64_t*)((char*)(x0) + 0x40) = (*(int64_t*)((char*)(x0) + 0x40) + 64);
            goto loc_96c774;
        }
        auto call_3_1 = sub_96d264();
        x0 = (int64_t)(call_3_1);
        loc_96c774:
        return x0;
        loc_96c768:
        auto call_4_1 = sub_96de78((x0 + 56), &local_8);
        x0 = (int64_t)(call_4_1);
        goto loc_96c774;
        // 0x96c6b0..0x96c79c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x9ef548 (168 bytes, 42 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9ef548(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x19 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_11beda0(x19, 84);
        return *(int32_t*)((char*)(call_2_1) + 0x80);
        // 0x9ef548..0x9ef5f0: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd14ef0 (4 bytes, 1 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d14ef0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd14ef0..0xd14ef4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd6d970 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto QuestMgr_getRtClass_0xd6d970(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2584cc8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2584cc8) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("QuestMgr", call_1_2, &QuestMgr_construct_0xd6da40);
            QuestMgr_registerClass_0xd6da80();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2584cc8));
        }
        return x0;
        // 0xd6d970..0xd6d9d8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd6da40 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    auto QuestMgr_construct_0xd6da40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(216);
        sub_d6e1d0();
        return call_0_1;
        // 0xd6da40..0xd6da80: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xd6da80 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto QuestMgr_registerClass_0xd6da80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                local_0 = 0;
                local_0 = 16;
                local_10 = 0;
                auto vcall_2_1 = x0->vfunc_5(sp, &QuestMgr_buildSymbols_0xd6db4c, 216, 0);
                x0 = (int64_t)(vcall_2_1);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xd6da80..0xd6db44: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd6db4c (1668 bytes, 417 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto QuestMgr_buildSymbols_0xd6db4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_41 = 0, local_48 = 0, local_50 = 0, local_57 = 0, local_60 = 0, local_68 = 0, local_70 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2584cc8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xcc8) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("QuestMgr", call_1_2, &QuestMgr_construct_0xd6da40);
            QuestMgr_registerClass_0xd6da80();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xcc8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xcc8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xcc8) = call_3_1;
            auto call_3_2 = RtObject_getRtClass_0x1639f80();
            call_3_1->vfunc_8("QuestMgr", call_3_2, &QuestMgr_construct_0xd6da40);
            QuestMgr_registerClass_0xd6da80();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xcc8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_60 = "LevelsRequiredToUnlock";
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_60, 8, vcall_4_1);
        sso_60 = "RecycleCountPerDay";
        auto vcall_6_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_60, 12, vcall_6_1);
        local_68 = 0;
        local_70 = 0;
        local_60 = 12;
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_8_1 = operator_new@plt(80);
        *(__int128*)(&local_40) = *(__int128*)(&"Q") /* rodata 0x1bb1730: i32x4={81, 0, 66, 0} */;
        memcpy@plt(call_8_1, "std::vector<RtEmbeddedPtr<QuestData RT_COMMA PVZDB::TABLE_QUESTS>>", 66);
        *(uint8_t*)((char*)(call_8_1) + 0x42) = 0;
        auto call_8_3 = sub_d79df0(arg0, &local_40);
        arg0->vfunc_13(arg1, &local_60, 16, call_8_3);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "SlotPickingGroups";
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_12_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_12_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_12_1) + 0xb) = *(__int128*)((char*)("std::vector<QuestSlotGroup>") + 0xb);
        *(__int128*)(call_12_1) = *(__int128*)("std::vector<QuestSlotGroup>");
        *(uint8_t*)((char*)(call_12_1) + 0x1b) = 0;
        auto call_12_2 = sub_d7a7ac(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 40, call_12_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_60 = "SlotDisplayOrder";
        local_60 = 32;
        local_40 = 44;
        *(__int128*)(&local_10) = *(__int128*)("std::vector<QuestSlot>");
        std::string sso_40 = "std::vector<QuestSlot>";
        auto call_16_1 = sub_d7adec(arg0, &sso_40);
        arg0->vfunc_13(arg1, &local_60, 64, call_16_1);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "SlotPickSortByDistance";
        local_60 = 44;
        local_40 = 44;
        *(__int128*)(&local_41) = *(__int128*)(&local_10);
        local_57 = 0;
        auto call_20_1 = sub_d7adec(arg0, &local_40);
        arg0->vfunc_13(arg1, &local_60, 88, call_20_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_60 = 30;
        local_40 = 44;
        local_57 = 0;
        sso_60 = "RecyclableSlots";
        *(__int128*)(&local_41) = *(__int128*)(&local_10);
        auto call_24_1 = sub_d7adec(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 112, call_24_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "LimitingMgr";
        local_20 = 0;
        local_30 = 0;
        auto call_28_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_28_1);
        *(__int128*)((char*)(call_28_1) + 0xb) = *(__int128*)((char*)("RtWeakPtr<QuestLimitingMgr>") + 0xb);
        *(__int128*)(call_28_1) = *(__int128*)("RtWeakPtr<QuestLimitingMgr>");
        *(__int128*)(&local_20) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_28_1) + 0x1b) = 0;
        sub_161b388(&local_20, /* sret_x8= */ &local_60);
        auto call_28_3 = sub_161b22c(arg0, &local_60);
        auto vcall_28_4 = arg0->vfunc_10(3, call_28_3, 0);
        x21 = (int64_t)(vcall_28_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto vcall_30_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_40, 136, x21);
        x0 = (int64_t)(vcall_30_1);
        if (((local_20) & 1) != 0) {
            auto call_31_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_31_1);
        }
        return x0;
        // 0xd6db4c..0xd6e1d0: 417 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 62 basic blocks (10 unwind)
    }

    // helper @ 0xd6e1d0 (452 bytes, 113 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6e1d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int32_t*)((char*)(arg0) + 0x8) = 5;
        *(int64_t*)(arg0) = &vtable_QuestMgr;
        memset@plt((arg0 + 16), 0, 120);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 136));
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        *(int64_t*)((char*)(arg0) + 0x98) = 0;
        *(int64_t*)((char*)(arg0) + 0xb8) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(uint8_t*)((char*)(arg0) + 0xa0) = 1;
        *(int64_t*)((arg0 + 0xa8)) = 0;
        *(int32_t*)((char*)(arg0) + 0xd0) = 0;
        *(uint16_t*)((char*)(arg0) + 0xd4) = 0;
        *(int64_t*)((char*)(arg0) + 0xb0) = 0;
        auto call_0_4 = sub_d6e394(arg0);
        x0 = (int64_t)(call_0_4);
        if (*(int64_t*)(&g_data_0x2584cf8) != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(80);
        *(int64_t*)(&g_data_0x2584cf8) = call_2_1;
        *(int64_t*)(call_2_1) = &vtable_ActiveQuestMgr;
        return memset@plt((call_2_1 + 0x8), 0, 72);
        // 0xd6e1d0..0xd6e394: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xd6e394 (496 bytes, 124 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6e394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_bool);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xd6e84c);
        local_30 = (int64_t)(g_data_0xd7b498);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xa578ac, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_PlayerInfo);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xd6e8cc);
        local_30 = (int64_t)(g_data_0xd7b4b8);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x9d3f30, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Quest_const);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xd6e9a0);
        local_30 = (int64_t)(g_data_0xd7b4d4);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x1313ecc, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_int);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xd6eb2c);
        local_30 = (int64_t)(g_data_0xd7b4f0);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xd14ef0, &local_8);
        local_28 = 1;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xd6ebcc);
        local_30 = (int64_t)(g_data_0xd7b50c);
        auto call_0_5 = sub_96c3ec(*(int64_t*)(0x2513070), 0x1237e4c, &local_8);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0xd6e394..0xd6e584: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd6e5d8 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6e5d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0xd6e5d8..0xd6e5f0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd6e5f0 (112 bytes, 28 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6e5f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 == x21) goto loc_d6e648;
            do {
                ((RtObject*)((x20 - 0x78)))->vfunc_2();
                x20 = (int64_t)((x20 - 0x78));
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_d6e64c;
        }
        return x0;
        loc_d6e648:
        x0 = (int64_t)(x21);
        loc_d6e64c:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0xd6e5f0..0xd6e660: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xd6e660 (108 bytes, 27 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6e660(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 == x21) goto loc_d6e6b4;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_d6e6b8;
        }
        return x0;
        loc_d6e6b4:
        x0 = (int64_t)(x21);
        loc_d6e6b8:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0xd6e660..0xd6e6cc: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xd6e84c (128 bytes, 32 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6e84c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto call_2_1 = sub_9ef548(x8);
        x0 = (int64_t)(call_2_1);
        if (((int32_t)(x0)) != 0) {
            sub_d6ebd0(arg0);
            return sub_d6ef50(arg0);
        }
        return x0;
        // 0xd6e84c..0xd6e8cc: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xd6e8cc (212 bytes, 53 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6e8cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_142cd18(arg1);
            *(uint8_t*)((char*)(arg0) + 0xa0) = 1;
            x21 = (int64_t)(*(int64_t*)(&g_data_0x2584cf8));
            if (x21 == 0) {
                auto call_2_1 = operator_new@plt(80);
                *(int64_t*)(call_2_1) = &vtable_ActiveQuestMgr;
                *(int64_t*)((char*)(x22) + 0xcf8) = call_2_1;
                memset@plt((call_2_1 + 0x8), 0, 72);
                x21 = (int64_t)(call_2_1);
            }
            auto call_3_1 = sub_d75508(x21);
            auto call_3_2 = sub_d780f0(call_3_1, arg1);
            if (((call_3_2) & 1) == 0) goto loc_d6e97c;
            sub_d781f8(x21);
            sub_d7600c(x21);
            sub_9535b4(*(int64_t*)(0x2593760));
            x8 = 1;
            goto loc_d6e980;
        }
        return x0;
        loc_d6e97c:
        x8 = 0;
        loc_d6e980:
        *(uint8_t*)((char*)(arg0) + 0xa1) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa1))) | ((int32_t)x8))));
        return sub_d6f728(arg0);
        // 0xd6e8cc..0xd6e9a0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xd6e9a0 (396 bytes, 99 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6e9a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        x0 = (int64_t)(vcall_2_1);
        x22 = (int64_t)(vcall_2_1);
        if (x0 != 0) {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x2584cf8));
            if (x21 == 0) {
                auto call_4_1 = operator_new@plt(80);
                *(int64_t*)(call_4_1) = &vtable_ActiveQuestMgr;
                *(int64_t*)((char*)(x24) + 0xcf8) = call_4_1;
                memset@plt((call_4_1 + 0x8), 0, 72);
                x21 = (int64_t)(call_4_1);
            }
            auto call_5_1 = sub_68e414(arg1);
            sub_124cb68(x22, call_5_1, *(int32_t*)((char*)(arg1) + 0x8), *(int64_t*)((char*)(arg1) + 0x50));
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (arg1 + 112));
            sub_d743f8(x21, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 112));
            sub_d745bc(x21, &local_8);
            auto call_5_10 = RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_5_11 = sub_d74790(call_5_10, arg1);
            *(uint8_t*)((char*)(arg0) + 0xa1) = 1;
            x0 = (int64_t)(call_5_11);
        }
        return x0;
        // 0xd6e9a0..0xd6eb2c: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xd6eb2c (160 bytes, 40 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6eb2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(arg1)) == 31) {
            *(uint8_t*)((char*)(arg0) + 0xd5) = 1;
            sub_96c79c(*(int64_t*)(0x2513070), 0x6a8464);
            x20 = (int64_t)(*(int64_t*)(&g_data_0x2584cf8));
            if (x20 == 0) {
                auto call_2_1 = operator_new@plt(80);
                *(int64_t*)(call_2_1) = &vtable_ActiveQuestMgr;
                *(int64_t*)((char*)(x21) + 0xcf8) = call_2_1;
                memset@plt((call_2_1 + 0x8), 0, 72);
                x20 = (int64_t)(call_2_1);
            }
            sub_d7600c(x20);
            return sub_d6ef50(arg0);
        }
        return x0;
        // 0xd6eb2c..0xd6ebcc: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xd6ebcc (4 bytes, 1 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6ebcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_d6ef50(arg0);
        // 0xd6ebcc..0xd6ebd0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd6ebd0 (896 bytes, 224 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6ebd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_58 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2574890));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(48);
            *(int64_t*)(call_1_1) = &vtable_EventScheduleSystem;
            *(int64_t*)((char*)(x21) + 0x890) = call_1_1;
            auto call_1_2 = RtWeakPtr_InitNull_0x14d90dc((call_1_1 + 0x8));
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            x0 = (int64_t)(call_1_2);
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x890));
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
        x26 = (int64_t)(*(int64_t*)((char*)(x8) + 0x18));
        if (x20 != x26) {
            do {
                sub_694bdc(&local_40, x20);
                if (x28 != x27) {
                    do {
                        local_30 = 0;
                        local_20 = 0;
                        if ((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) {
                            local_30 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                            *(__int128*)(&local_20) = *(__int128*)(x28);
                        } else {
                            x21 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
                            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d6eebc;
                            x22 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                            if ((uint64_t)(x21) < (uint64_t)(23)) {
                                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                                if (x21 != 0) goto loc_d6ece0;
                                goto loc_d6ecf0;
                            }
                            auto call_11_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                            x23 = (int64_t)(call_11_1);
                            loc_d6ece0:
                            memcpy@plt(x23, x22, x21);
                            loc_d6ecf0:
                            *(uint8_t*)((char*)(x23) + x21) = 0;
                        }
                        sub_d6f0c8(arg0, &local_20, /* sret_x8= */ &local_18);
                        auto call_14_2 = sub_5d8abc(&local_18);
                        if (((call_14_2) & 1) != 0) {
                            x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
                            if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x198))) == 0) {
                                x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
                                auto call_24_2 = sub_6c103c(x21);
                                if (call_24_2 < local_58) {
                                    x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
                                    auto vcall_29_2 = x21->vfunc_11();
                                    if (((vcall_29_2) & 1) != 0) {
                                        auto call_30_1 = sub_8bf6fc();
                                        sub_124cc90(call_30_1, &local_20);
                                    }
                                }
                            }
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_18);
                        if (((local_20) & 1) != 0) {
                            operator_delete@plt(local_30);
                        }
                        x28 = (int64_t)((x28 + 24));
                    } while (x27 != x28);
                }
                auto call_34_1 = sub_694a70(&local_40);
                x0 = (int64_t)(call_34_1);
                x20 = (int64_t)((x20 + 160));
            } while (x20 != x26);
        }
        return x0;
        loc_d6eebc:
        throw_length_error_0x5ac64c(&local_20);
        // 0xd6ebd0..0xd6ef50: 224 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 52 basic blocks (8 unwind)
    }

    // helper @ 0xd6ef50 (376 bytes, 94 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6ef50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        auto call_0_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_0_2) + 0x10) = *(int64_t*)((char*)("QuestsClearCompletedTags") + 0x10);
        *(__int128*)(call_0_2) = *(__int128*)("QuestsClearCompletedTags");
        *(uint8_t*)((char*)(call_0_2) + 0x18) = 0;
        auto call_0_3 = sub_75c7c0(call_0_1, sp);
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(call_0_3)));
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)x20) & 1) != 0) {
            auto call_3_1 = sub_8bf6fc();
            x0 = (int64_t)(call_3_1);
            x20 = (int64_t)(call_3_1);
            if (x0 != 0) {
                x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x460));
                if (*(int64_t*)((char*)(x20) + 0x468) != x21) {
                    x23 = 0;
                    loc_d6eff8: // loop header
                    auto call_6_1 = sub_d6f3b4(arg0, x21);
                    x0 = (int64_t)(call_6_1);
                    if (((x0) & 1) != 0) {
                        x21 = (int64_t)((x21 + 16));
                        if (*(int64_t*)((char*)(x20) + 0x468) != x21) goto loc_d6eff8;
                        goto loc_d6f04c;
                    }
                    x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x468) - (x21 + 16))) >> 4));
                    if ((*(int64_t*)((char*)(x20) + 0x468) - (x21 + 16)) != 0) {
                        auto call_10_1 = memmove@plt(x21);
                        x0 = (int64_t)(call_10_1);
                    }
                    *(int64_t*)((char*)(x20) + 0x468) = (x21 + (x23 << 4));
                    bool cond_11 = ((x21 + (x23 << 4)) != x21);
                    x23 = 1;
                    if (cond_11) goto loc_d6eff8;
                    loc_d6f04c:
                    if ((((int32_t)x23) & 1) != 0) {
                        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                            operator_new@plt(232);
                            sub_9ea554();
                        }
                        auto call_15_1 = sub_9ebcec();
                        x0 = (int64_t)(call_15_1);
                    }
                }
            }
        }
        return x0;
        // 0xd6ef50..0xd6f0c8: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0xd6f3b4 (508 bytes, 127 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6f3b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        sub_d6f5b0(&local_8, (arg0 + 16));
        x20 = (int64_t)(arg1);
        if (x19 != x23) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, x19);
                x21 = (int64_t)RtWeakPtr_Resolve(sp);
                auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0xc0))) & 1) == 0) ? (x21 + 193) : *(int64_t*)((char*)(x21) + 0xd0));
                auto v5_3 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0xc0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0xc0)) >> 1) : *(int64_t*)((char*)(x21) + 0xc8));
                auto call_5_4 = EA_StdC_FNV1@plt(v5_2, v5_3, 0x811c9dc5);
                RtWeakPtr_Reset_0x14d9154(sp);
                x21 = (int64_t)(((int32_t)(call_5_4)));
                if (((int32_t)(*(int32_t*)(arg1))) == ((int32_t)(x21))) goto loc_d6f4c8;
                x19 = (int64_t)((x19 + 8));
            } while (x23 != x19);
            x20 = 0;
            if (x19 != 0) goto loc_d6f4d4;
            goto loc_d6f508;
        }
        x20 = 0;
        if (x19 == 0) {
        } else {
            loc_d6f4d4:
            if (x21 != x19) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x19 != x21);
                x0 = (int64_t)(local_8);
                goto loc_d6f500;
            }
            x0 = (int64_t)(x19);
            loc_d6f500:
            operator_delete@plt(x0);
        }
        loc_d6f508:
        return ((int32_t)x20);
        loc_d6f4c8:
        x20 = 1;
        if (x19 == 0) goto loc_d6f508;
        goto loc_d6f4d4;
        // 0xd6f3b4..0xd6f5b0: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 32 basic blocks (3 unwind)
    }

    // helper @ 0xd6f5b0 (256 bytes, 64 instructions, role=helper_d6, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6f5b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x20) >> 61) != 0) goto loc_d6f644;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x20 << 3));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)(arg1));
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x20 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)((x20 + 8));
                    x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while (x22 != x20);
            }
        }
        return x0;
        loc_d6f644:
        throw_length_error_0x5ac8b8(arg0);
        // 0xd6f5b0..0xd6f6b0: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xd743f8 (452 bytes, 113 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d743f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)(call_0_1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_2_1);
                goto loc_d74474;
            }
        }
        x21 = 0;
        loc_d74474:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 112));
        if (x24 != x20) {
            loc_d74498: // loop header
            auto call_5_1 = sub_5ab660(x20, &local_8);
            if (((call_5_1) & 1) == 0) {
                x20 = (int64_t)((x20 + 8));
                if (x24 != x20) goto loc_d74498;
            }
            if (x24 != x20) {
                x21 = (int64_t)((x20 + 8));
                if (x21 != x24) {
                    do {
                        auto call_9_1 = sub_5ab660(x21, &local_8);
                        if (((call_9_1) & 1) == 0) {
                            sub_14d91c8(x20, x21);
                            x20 = (int64_t)((x20 + 8));
                        }
                        x21 = (int64_t)((x21 + 8));
                    } while (x24 != x21);
                }
            }
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 != x21) {
            x8 = (int64_t)((x21 - x20));
            if ((x20 + x8) != x21) {
                x21 = (int64_t)((x21 - (((int64_t)(x8) >> 3) << 3)));
                x22 = (int64_t)((((int64_t)(x8) >> 3) << 3));
                do {
                    sub_14d91c8(x20, (x20 + x22));
                    x20 = (int64_t)((x20 + 8));
                } while (x21 != x20);
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
            if (x21 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
            }
            *(int64_t*)((char*)(arg0) + 0x10) = x20;
        }
        auto call_20_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_20_1);
        return x0;
        // 0xd743f8..0xd745bc: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // helper @ 0xd745bc (468 bytes, 117 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d745bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x21 = (int64_t)(call_0_1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_2_1);
                goto loc_d74638;
            }
        }
        x21 = 0;
        loc_d74638:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 112));
        if (x24 != x20) {
            loc_d7465c: // loop header
            auto call_5_1 = sub_5ab660(x20, &local_8);
            if (((call_5_1) & 1) == 0) {
                x20 = (int64_t)((x20 + 8));
                if (x24 != x20) goto loc_d7465c;
            }
            if (x24 != x20) {
                x21 = (int64_t)((x20 + 8));
                if (x21 != x24) {
                    do {
                        auto call_9_1 = sub_5ab660(x21, &local_8);
                        if (((call_9_1) & 1) == 0) {
                            sub_14d91c8(x20, x21);
                            x20 = (int64_t)((x20 + 8));
                        }
                        x21 = (int64_t)((x21 + 8));
                    } while (x24 != x21);
                }
            }
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x20 != x21) {
            x8 = (int64_t)((x21 - x20));
            if ((x20 + x8) != x21) {
                x21 = (int64_t)((x21 - (((int64_t)(x8) >> 3) << 3)));
                x22 = (int64_t)((((int64_t)(x8) >> 3) << 3));
                do {
                    sub_14d91c8(x20, (x20 + x22));
                    x20 = (int64_t)((x20 + 8));
                } while (x21 != x20);
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            }
            if (x21 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
            }
            *(int64_t*)((char*)(arg0) + 0x28) = x20;
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_20_2 = sub_9535b4(*(int64_t*)(0x2593760));
        x0 = (int64_t)(call_20_2);
        return x0;
        // 0xd745bc..0xd74790: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // helper @ 0xd74790 (448 bytes, 112 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d74790(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)(arg1);
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0xfa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        x0 = (int64_t)(vcall_2_1);
        x19 = (int64_t)(vcall_2_1);
        if (x0 != 0) {
            sub_1314adc(arg1, /* sret_x8= */ &local_8);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0xa0));
            loc_d74858:
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != *(int64_t*)((char*)(x21) + 0xa8)) {
                sub_124cd6c(x19, x20);
                goto loc_d74854;
            }
            auto call_15_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        loc_d74854: // loop header
        x20 = (int64_t)((x20 + 24));
        goto loc_d74858;
        // 0xd74790..0xd74950: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0xd75508 (832 bytes, 208 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d75508(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_10 = 0;
        local_8 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (*(int64_t*)((char*)(x19) + 0x20) != *(int64_t*)((char*)(x19) + 0x28)) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                auto vcall_5_2 = x21->vfunc_22();
                if (((vcall_5_2) & 1) != 0) {
                    if (x21 != x8) {
                        RtWeakPtr_InitNull_0x14d90dc(x21);
                        RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                        local_10 = (int64_t)((local_10 + 8));
                    } else {
                        sub_5daff8(&local_8, x20);
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
            if (x20 != x23) {
                do {
                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                    x21->vfunc_20();
                    x20 = (int64_t)((x20 + 8));
                } while (x23 != x20);
            }
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x20 != x23) {
            do {
                auto call_17_1 = sub_5d8abc(x20);
                if (((call_17_1) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                    sub_1315930(x21);
                }
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if (x21 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x28) = x20;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x21 != x23) {
            do {
                RtWeakPtr_Reset_0x14d9154((x21 - 8));
                x21 = (int64_t)((x21 - 8));
            } while (x23 != x21);
        }
        *(int64_t*)((char*)(arg0) + 0x10) = x23;
        auto call_28_1 = sub_9535b4(*(int64_t*)(0x2593760));
        x0 = (int64_t)(call_28_1);
        if (x20 != 0) {
            if (arg0 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_8);
                goto loc_d75788;
            }
            x0 = (int64_t)(x20);
            loc_d75788:
            auto call_33_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_33_1);
        }
        return x0;
        // 0xd75508..0xd75848: 208 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 55 basic blocks (8 unwind)
    }

    // helper @ 0xd7600c (672 bytes, 168 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7600c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        loc_d76044:
        if (*(int64_t*)((char*)(arg0) + 0x28) != x20) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, x20);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
            auto call_3_5 = sub_d78864(sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            if ((((int32_t)(((int32_t)(call_3_5)))) & 1) != 0) {
                x21 = (int64_t)((x20 + 8));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                if (x21 == x24) goto loc_d760d8;
                x0 = (int64_t)(x20);
                do {
                    sub_14d91c8(x0, (x0 + 8));
                    int64_t prev_x0_6 = x0;
                    x0 = (int64_t)((x0 + 8));
                    x22 = (int64_t)((prev_x0_6 + 8));
                } while (x22 != x24);
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                if (x21 != x22) goto loc_d760dc;
                goto loc_d760f0;
            }
            x20 = (int64_t)((x20 + 8));
            goto loc_d7603c;
        }
        return x0;
        loc_d7603c: // loop header
        auto call_1_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_1_1);
        goto loc_d76044;
        loc_d760d8:
        x22 = (int64_t)(x20);
        loc_d760dc: // loop header
        RtWeakPtr_Reset_0x14d9154((x21 - 8));
        x21 = (int64_t)((x21 - 8));
        if (x22 != x21) goto loc_d760dc;
        loc_d760f0:
        *(int64_t*)((char*)(arg0) + 0x28) = x22;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x24 != x21) {
            loc_d76100: // loop header
            auto call_13_1 = sub_5ab660(x21, &local_8);
            if (((call_13_1) & 1) == 0) {
                x21 = (int64_t)((x21 + 8));
                if (x24 != x21) goto loc_d76100;
            }
            if (x24 != x21) {
                x22 = (int64_t)((x21 + 8));
                if (x22 != x24) {
                    do {
                        auto call_17_1 = sub_5ab660(x22, &local_8);
                        if (((call_17_1) & 1) == 0) {
                            sub_14d91c8(x21, x22);
                            x21 = (int64_t)((x21 + 8));
                        }
                        x22 = (int64_t)((x22 + 8));
                    } while (x24 != x22);
                }
            }
        }
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x21 != x22) {
            x8 = (int64_t)((x22 - x21));
            if ((x21 + x8) != x22) {
                x22 = (int64_t)((x22 - (((int64_t)(x8) >> 3) << 3)));
                x24 = (int64_t)((((int64_t)(x8) >> 3) << 3));
                do {
                    sub_14d91c8(x21, (x21 + x24));
                    x21 = (int64_t)((x21 + 8));
                } while (x22 != x21);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
            if (x22 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x22 - 8));
                    x22 = (int64_t)((x22 - 8));
                } while (x21 != x22);
            }
            *(int64_t*)((char*)(arg0) + 0x10) = x21;
        }
        auto call_28_1 = sub_5d8abc(&local_8);
        if (((call_28_1) & 1) == 0) goto loc_d7603c;
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_1315930(x21);
        goto loc_d7603c;
        // 0xd7600c..0xd762ac: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 47 basic blocks (7 unwind)
    }

    // helper @ 0xd780f0 (264 bytes, 66 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d780f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2584d00));
        x19 = (int64_t)(arg1);
        if (x0 == 0) {
            operator_new@plt(88);
            sub_1433214();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2584d00));
        }
        sub_1433290(x0, arg1, g_data_0x2584ca0, /* sret_x8= */ sp);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2584d00));
        if (x0 == 0) {
            auto call_3_1 = operator_new@plt(88);
            sub_1433214(call_3_1);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2584d00));
        }
        auto call_4_1 = sub_1433824(x0, sp, 1);
        x19 = (int64_t)(((int32_t)(call_4_1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return (((int32_t)x19) & 1);
        // 0xd780f0..0xd781f8: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0xd781f8 (1644 bytes, 411 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d781f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)(&g_data_0x256a0d8) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x20 = (int64_t)(call_1_1);
            x21 = (int64_t)((call_1_1 + 0x80));
        }
        sub_11beef0(x20, 35, /* sret_x8= */ &local_38);
        x20 = (int64_t)((arg0 + 32));
        loc_d782bc: // loop header
        auto call_3_1 = sub_14ea3cc(&local_38);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_38, /* sret_x8= */ &local_30);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            auto call_4_5 = sub_5d8abc(&local_10);
            if (((call_4_5) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
                auto call_9_2 = sub_1315400(x21);
                if (((call_9_2) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
                    sub_1315a60(x21);
                    x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                    if (x21 != *(int64_t*)((char*)(arg0) + 0x30)) {
                        RtWeakPtr_InitNull_0x14d90dc(x21);
                        RtWeakPtr_CopyAssign_0x14d920c(x21, &local_10);
                        *(int64_t*)((char*)(arg0) + 0x28) = (*(int64_t*)((char*)(arg0) + 0x28) + 8);
                    } else {
                        sub_5daff8(x20, &local_10);
                    }
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
                    if (x21 != 0) {
                        auto call_22_1 = EpicQuest_getRtClass_0x68ce5c();
                        auto vcall_22_2 = x21->vfunc_4(call_22_1);
                        if (((vcall_22_2) & 1) != 0) {
                            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
                            RtWeakPtr_InitNull_0x14d90dc(&local_8);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 128));
                            x0 = (int64_t)(local_20);
                            if ((uint64_t)(x0) < (uint64_t)(local_28)) {
                                sub_14d90ec(x0, &local_8);
                                local_20 = (int64_t)((local_20 + 8));
                            } else {
                                sub_d7b6b8(&local_18, &local_8);
                            }
                            RtWeakPtr_Reset_0x14d9154(&local_8);
                        }
                    }
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_14ea3b0(&local_38);
            goto loc_d782bc;
        }
        sub_14ea1fc(&local_38);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_33_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_33_1) + 0x8) = 100;
            *(int64_t*)(&g_data_0x256a0d8) = call_33_1;
            *(int64_t*)((char*)(call_33_1) + 0x88) = 0;
            *(int64_t*)(call_33_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_33_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_33_1 + 0x80)) = 0;
            memset@plt((call_33_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_33_1) + 0x78) = (call_33_1 + 0x80);
            *(int64_t*)((call_33_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_33_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_33_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_33_1) + 0x90) = (call_33_1 + 0x98);
            *(int32_t*)((char*)(call_33_1) + 0xa8) = 141;
            x20 = (int64_t)(call_33_1);
            x21 = (int64_t)((call_33_1 + 0x80));
        }
        sub_11beef0(x20, 35, /* sret_x8= */ &local_38);
        loc_d785c0: // loop header
        auto call_35_1 = sub_14ea3cc(&local_38);
        if (((call_35_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_38, /* sret_x8= */ &local_30);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            auto call_36_5 = sub_5d8abc(&local_10);
            if (((call_36_5) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
                auto call_41_2 = sub_1315400(x20);
                if (((call_41_2) & 1) != 0) {
                    if (x21 != x20) {
                        loc_d78670: // loop header
                        auto call_43_1 = sub_5ab660(x20, &local_10);
                        if (((call_43_1) & 1) == 0) {
                            x20 = (int64_t)((x20 + 8));
                            if (x21 != x20) goto loc_d78670;
                        }
                    }
                    if (x21 == x20) {
                        RtWeakPtr_InitNull_0x14d90dc(sp);
                        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_10);
                        sub_d77318(arg0, sp);
                        RtWeakPtr_Reset_0x14d9154(sp);
                    }
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_14ea3b0(&local_38);
            goto loc_d785c0;
        }
        auto call_49_1 = sub_14ea1fc(&local_38);
        x0 = (int64_t)(call_49_1);
        if (x20 != 0) {
            if (arg0 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_18);
                goto loc_d78710;
            }
            x0 = (int64_t)(x20);
            loc_d78710:
            auto call_54_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_54_1);
        }
        return x0;
        // 0xd781f8..0xd78864: 411 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 97 basic blocks (22 unwind)
    }

    // helper @ 0xd78864 (920 bytes, 230 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d78864(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0xfa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        auto call_2_2 = sub_5d8abc(arg0);
        x19 = (int64_t)(vcall_2_1);
        if (((call_2_2) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(arg0);
            auto call_7_2 = sub_1315400(x21);
            if (((call_7_2) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(arg0);
                sub_1314adc(x21, /* sret_x8= */ &local_8);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x198))) == 0) goto loc_d78a18;
            }
        }
        loc_d789f0: // loop header
        x0 = 1;
        loc_d789f4: // loop header
        return x0;
        loc_d78a18:
        x21 = (int64_t)RtWeakPtr_Resolve(arg0);
        sub_1314adc(x21, /* sret_x8= */ sp);
        x21 = (int64_t)RtWeakPtr_Resolve(sp);
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0xb8))) != 0) {
            RtWeakPtr_Reset_0x14d9154(sp);
        } else {
            x21 = (int64_t)RtWeakPtr_Resolve(arg0);
            auto call_34_2 = sub_68e414(x20);
            auto call_34_3 = sub_124cae0(x19, call_34_2);
            RtWeakPtr_Reset_0x14d9154(sp);
            if ((((int32_t)(((int32_t)(call_34_3)))) & 1) != 0) goto loc_d789f0;
        }
        x0 = 0;
        goto loc_d789f4;
        // 0xd78864..0xd78bfc: 230 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 51 basic blocks (9 unwind)
    }

    // helper @ 0xd79df0 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d79df0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_d79ec4(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_RtEmbeddedPtr_QuestData_31;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xd79df0..0xd79ec4: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xd79ec4 (212 bytes, 53 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d79ec4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161ba5c(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TEmbeddedObjectManipulator_QuestData_31;
        auto vcall_0_4 = arg0->vfunc_10(8, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xd79ec4..0xd79f98: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xd7a7ac (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7a7ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_QuestSlotGroup;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xd7a7ac..0xd7a880: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xd7adec (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7adec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_QuestSlot;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xd7adec..0xd7aec0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xd7b498 (32 bytes, 8 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7b498(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0, (((int32_t)x1) & 1));
        // 0xd7b498..0xd7b4b8: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd7b4b8 (28 bytes, 7 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7b4b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xd7b4b8..0xd7b4d4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd7b4d4 (28 bytes, 7 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7b4d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xd7b4d4..0xd7b4f0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd7b4f0 (28 bytes, 7 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7b4f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xd7b4f0..0xd7b50c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd7b50c (28 bytes, 7 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7b50c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xd7b50c..0xd7b528: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11bfc54 (220 bytes, 55 instructions, role=helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11bfc54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_10 = 0, local_30 = 0, local_8 = 0;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, 0x8aea30);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        local_30 = (int64_t)(g_data_0x11c23f0);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(&vtable_Sexy_Delegate0);
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (*(int64_t*)((char*)(x0) + 0x20) != *(int64_t*)((char*)(x0) + 0x28)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_30;
            *(int64_t*)((char*)(x0) + 0x20) = (*(int64_t*)((char*)(x0) + 0x20) + 48);
        } else {
            auto call_2_1 = sub_5c433c((x0 + 24), &local_8);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x11bfc54..0x11bfd30: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x11c154c (1052 bytes, 263 instructions, role=helper_d6, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c154c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_4f = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_8 = 0;
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_0_1 = sub_11bd414(arg0);
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto call_0_3 = RtObjectIdMgr_GetTable_0x14f31a4(call_0_2, ((int32_t)(*(int32_t*)(call_0_1))));
        sub_14eb07c(call_0_3, 0);
        auto call_0_5 = sub_6b2350(arg2, 47, /* sret_x8= */ &local_18);
        sub_11bf6c0(call_0_5, (call_0_1 + 8), /* sret_x8= */ sp);
        auto call_0_7 = sub_60fb50(&local_18, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        local_4f = (int64_t)(*(int64_t*)((char*)(call_0_7) + 0x8));
        local_48 = (int64_t)(*(int64_t*)((char*)(call_0_7) + 0x1));
        *(int64_t*)(call_0_7) = 0;
        *(int64_t*)((char*)(call_0_7) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_7) + 0x10) = 0;
        local_60 = (int64_t)(((int32_t)(*(uint8_t*)(call_0_7))));
        local_58 = (int64_t)(((int32_t)(*(int32_t*)(call_0_1))));
        local_48 = 0;
        local_70 = (int64_t)(*(int64_t*)((char*)(call_0_7) + 0x10));
        local_4f = 0;
        x8 = (int64_t)(*(int32_t*)(call_0_1));
        x9 = (int64_t)(local_38);
        if ((uint64_t)(x9) < (uint64_t)(local_40)) {
            *(int32_t*)(x9) = ((int32_t)x8);
            *(int64_t*)((char*)(x9) + 0x18) = *(int64_t*)((char*)(((char*)(&local_58) + 8)) + 0x10);
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_58) + 8));
            *(int64_t*)((char*)(((char*)(&local_58) + 8)) + 0x8) = 0;
            *(int64_t*)((char*)(((char*)(&local_58) + 8)) + 0x10) = 0;
            *(int64_t*)(((char*)(&local_58) + 8)) = 0;
            local_38 = (int64_t)((local_38 + 32));
            if (((local_0) & 1) == 0) goto loc_11c168c;
            goto loc_11c17dc;
        }
        sub_11c2240(&local_30, &local_58);
        if (((local_60) & 1) == 0) {
            if (((local_0) & 1) != 0) goto loc_11c17dc;
            loc_11c168c: // loop header
            if (((local_18) & 1) != 0) {
                loc_11c1694: // loop header
                operator_delete@plt(local_28);
            }
            loc_11c169c: // loop header
            local_78 = 1;
            *(__int128*)(&local_60) = simd_insert_u64(0.0, 0, g_data_0x11bfc54);
            local_58 = (int64_t)(&vtable_Sexy_Delegate1_GameObject);
            sub_96c4d8(*(int64_t*)(0x2513070), 0x8add70, &local_58);
            auto call_7_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            sub_14f4708(call_7_2, &local_30, &local_18);
            local_78 = 1;
            *(__int128*)(&local_60) = simd_insert_u64(0.0, 0, g_data_0x11bfc54);
            local_58 = (int64_t)(&vtable_Sexy_Delegate1_GameObject);
            sub_96c6b0(*(int64_t*)(0x2513070), 0x8add70, &local_58);
            auto v7_5 = (((int64_t)((*(int64_t*)((char*)((arg0 + 0x18)) + 0x8) - *(int64_t*)((arg0 + 0x18)))) >> 4) * 0xaaaaaaaaaaaaaaab);
            x0 = (int64_t)(*(int64_t*)((arg0 + 0x18)));
            x20 = (int64_t)(v7_5);
            x21 = (int64_t)((arg0 + 0x18));
            if (((int32_t)(x20)) > 0) {
                auto vcall_8_1 = x0->vfunc_5();
                x0 = (int64_t)(vcall_8_1);
                x20 = (int64_t)(((x20 & 0xffffffff) - 1));
                if (x20 != 0) {
                    x22 = 88;
                    do {
                        auto vcall_10_1 = ((auto(*)(...))(*(int64_t*)((*(int64_t*)(x21) + x22))))(((*(int64_t*)(x21) + x22) - 0x28));
                        x0 = (int64_t)(vcall_10_1);
                        x20 = (int64_t)((x20 - 1));
                        x22 = (int64_t)((x22 + 48));
                    } while (x20 != 0);
                }
            }
            x22 = (int64_t)(*(int64_t*)(x21));
            if (x22 == 0) goto loc_11c1804;
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x20 == x22) goto loc_11c17f0;
            do {
                ((RtObject*)((x20 - 0x30)))->vfunc_2();
                x20 = (int64_t)((x20 - 0x30));
            } while (x22 != x20);
            x0 = (int64_t)(*(int64_t*)(x21));
            goto loc_11c17f4;
        }
        operator_delete@plt(local_70);
        if (((local_0) & 1) == 0) goto loc_11c168c;
        loc_11c17dc:
        operator_delete@plt(local_10);
        if (((local_18) & 1) != 0) goto loc_11c1694;
        goto loc_11c169c;
        loc_11c17f0:
        x0 = (int64_t)(x22);
        loc_11c17f4:
        *(int64_t*)((char*)(arg0) + 0x20) = x22;
        auto call_19_1 = operator_delete@plt(x0);
        *(int64_t*)(x21) = 0;
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        x0 = (int64_t)(call_19_1);
        loc_11c1804:
        *(int64_t*)(x21) = 0;
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        if (arg0 != 0) {
            x8 = (int64_t)(local_38);
            if (x8 != arg0) {
                do {
                    x20 = (int64_t)((x8 - 32));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_30);
                goto loc_11c184c;
            }
            x0 = (int64_t)(arg0);
            loc_11c184c:
            auto call_27_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_27_1);
        }
        return x0;
        // 0x11c154c..0x11c1968: 263 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 58 basic blocks (10 unwind)
    }

    // helper @ 0x11c23f0 (28 bytes, 7 instructions, role=helper_d8, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c23f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x11c23f0..0x11c240c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11c240c (28 bytes, 7 instructions, role=helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c240c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x11c240c..0x11c2428: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1237e4c (4 bytes, 1 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1237e4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1237e4c..0x1237e50: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x124cae0 (136 bytes, 34 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124cae0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1, 0x811c9dc5);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x460));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x468));
        if (x9 == x8) {
        } else {
            loc_124cb34:
            if (((int32_t)(*(int32_t*)(x8))) != ((int32_t)x0)) goto loc_124cb28;
            if (x9 != x8) {
                x0 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x4))) == 3));
                goto loc_124cb5c;
            }
        }
        do {
            x0 = 0;
            loc_124cb5c:
            return x0;
            loc_124cb28: // loop header
            x8 = (int64_t)((x8 + 16));
        } while (x9 == x8);
        goto loc_124cb34;
        // 0x124cae0..0x124cb68: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x124cd6c (184 bytes, 46 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124cd6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1, 0x811c9dc5);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x460));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x468));
        if (x9 == x8) {
        } else {
            loc_124cdc0:
            if (((int32_t)(*(int32_t*)(x8))) != ((int32_t)x0)) goto loc_124cdb4;
            if (x9 != x8) {
                *(int32_t*)((char*)(x8) + 0x4) = 0;
                if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                    operator_new@plt(232);
                    sub_9ea554();
                }
                return sub_9ebcec();
            }
        }
        do {
            return x0;
            loc_124cdb4: // loop header
            x8 = (int64_t)((x8 + 16));
        } while (x9 == x8);
        goto loc_124cdc0;
        // 0x124cd6c..0x124ce24: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x1313ecc (4 bytes, 1 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1313ecc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1313ecc..0x1313ed0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1315a60 (1052 bytes, 263 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1315a60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0;
        auto call_0_1 = sub_d6f850(arg0);
        sub_d6f0c8(call_0_1, (arg0 + 16), /* sret_x8= */ &local_a0);
        sub_14d91c8((arg0 + 104), &local_a0);
        RtWeakPtr_Reset_0x14d9154(&local_a0);
        RtWeakPtr_InitNull_0x14d90dc(&local_a0);
        auto call_0_6 = sub_5ab660((arg0 + 104), &local_a0);
        RtWeakPtr_Reset_0x14d9154(&local_a0);
        x20 = (int64_t)((arg0 + 16));
        if ((((int32_t)(((int32_t)(call_0_6)))) & 1) != 0) {
            auto call_1_1 = operator_new@plt(48);
            local_48 = 0;
            *(int64_t*)((char*)(call_1_1) + 0x1f) = *(int64_t*)((char*)("void Quest::OnDeserializationFinished()") + 0x1f);
            local_48 = 14;
            local_70 = (int64_t)(call_1_1);
            *(__int128*)(&local_60) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
            *(__int128*)(call_1_1) = *(__int128*)("void Quest::OnDeserializationFinished()");
            *(__int128*)((char*)(call_1_1) + 0x10) = *(__int128*)((char*)("void Quest::OnDeserializationFinished()") + 0x10);
            *(uint8_t*)((char*)(call_1_1) + 0x27) = 0;
            local_58 = 0;
            auto call_1_2 = sub_60fb50(&local_60, (&local_48 | 1), 7);
            local_90 = (int64_t)(*(int64_t*)((char*)(call_1_2) + 0x10));
            *(__int128*)(&local_80) = *(__int128*)(call_1_2);
            *(int64_t*)(call_1_2) = 0;
            *(int64_t*)((char*)(call_1_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_1_2) + 0x10) = 0;
            std_to_string@plt(306, /* sret_x8= */ &local_30);
            auto call_1_4 = sub_60fb50(&local_80, ((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40), ((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
            local_b0 = (int64_t)(*(int64_t*)((char*)(call_1_4) + 0x10));
            *(__int128*)(&local_a0) = *(__int128*)(call_1_4);
            *(int64_t*)(call_1_4) = 0;
            *(int64_t*)((char*)(call_1_4) + 0x8) = 0;
            *(int64_t*)((char*)(call_1_4) + 0x10) = 0;
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            } else {
            }
            sub_14d5764("Quest Deserialization: ID %s data does not exist!", /* sret_x8= */ sp);
            local_28 = 0;
            local_18 = 0;
            auto call_4_2 = strlen@plt(((((local_0) & 1) == 0) ? (sp | 1) : local_10));
            x20 = (int64_t)(call_4_2);
            x21 = (int64_t)(((((local_0) & 1) == 0) ? (sp | 1) : local_10));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1315d5c;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_18 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_18 | 1));
                if (x20 != 0) goto loc_1315c44;
                goto loc_1315c54;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_18 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_8_1);
            loc_1315c44:
            memcpy@plt(x22, x21, x20);
            loc_1315c54:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            sub_1687f68(2, &local_a0, &local_18);
            if (((local_18) & 1) != 0) goto loc_1315cf4;
            if (((local_0) & 1) != 0) goto loc_1315d04;
            loc_1315c78: // loop header
            if (((local_a0) & 1) != 0) goto loc_1315d14;
            loc_1315c80: // loop header
            if (((local_30) & 1) != 0) goto loc_1315d24;
            loc_1315c88: // loop header
            if (((local_80) & 1) != 0) goto loc_1315d34;
            loc_1315c90: // loop header
            if (((local_48) & 1) != 0) goto loc_1315d44;
            loc_1315c98: // loop header
            if (((local_60) & 1) != 0) {
                loc_1315ca0: // loop header
                operator_delete@plt(local_70);
            }
        }
        loc_1315ca8: // loop header
        arg0->vfunc_42();
        auto vcall_18_2 = arg0->vfunc_19();
        x0 = (int64_t)(vcall_18_2);
        return x0;
        loc_1315cf4:
        operator_delete@plt(local_28);
        if (((local_0) & 1) == 0) goto loc_1315c78;
        loc_1315d04:
        operator_delete@plt(local_10);
        if (((local_a0) & 1) == 0) goto loc_1315c80;
        loc_1315d14:
        operator_delete@plt(local_b0);
        if (((local_30) & 1) == 0) goto loc_1315c88;
        loc_1315d24:
        operator_delete@plt(local_40);
        if (((local_80) & 1) == 0) goto loc_1315c90;
        loc_1315d34:
        operator_delete@plt(local_90);
        if (((local_48) & 1) == 0) goto loc_1315c98;
        loc_1315d44:
        operator_delete@plt(local_58);
        if (((local_60) & 1) != 0) goto loc_1315ca0;
        goto loc_1315ca8;
        loc_1315d5c:
        throw_length_error_0x5ac64c(&local_18);
        // 0x1315a60..0x1315e7c: 263 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 55 basic blocks (6 unwind)
    }

    // helper @ 0x142cd18 (236 bytes, 59 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142cd18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        if (x0 != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x25947e8));
            if (x20 != 0) {
                auto call_2_1 = sub_d95300(x20);
                x0 = (int64_t)(call_2_1);
                if (((int32_t)(x0)) >= 1) {
                    x21 = 0;
                    x24 = 0xaaaaaaaaaaaaaaab;
                    do {
                        auto call_4_1 = sub_d95310(x20, ((int32_t)x21));
                        x8 = (int64_t)(*(int64_t*)((char*)(call_4_1) + 0x20));
                        x22 = (int64_t)(call_4_1);
                        if (*(int64_t*)((char*)(x22) + 0x28) != x8) {
                            x25 = 0;
                            x26 = 0;
                            do {
                                auto call_6_1 = sub_142ad10((x8 + x25), arg0);
                                *(uint8_t*)((char*)((x8 + x25)) + 0x172) = ((int32_t)((((int32_t)(call_6_1)) > 2)));
                                *(uint8_t*)((char*)((x8 + x25)) + 0x171) = ((int32_t)((((int32_t)(call_6_1)) > 1)));
                                *(uint8_t*)((char*)((x8 + x25)) + 0x170) = ((int32_t)((((int32_t)(call_6_1)) > 0)));
                                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x20));
                                x25 = (int64_t)((x25 + 384));
                                x26 = (int64_t)((x26 + 1));
                            } while ((uint64_t)(x26) < (uint64_t)((((int64_t)((*(int64_t*)((char*)(x22) + 0x28) - x8)) >> 7) * x24)));
                        }
                        auto call_7_1 = sub_d95300(x20);
                        x0 = (int64_t)(call_7_1);
                        x21 = (int64_t)((((int32_t)x21) + 1));
                    } while (((int32_t)(x21)) < ((int32_t)(x0)));
                }
            }
        }
        return x0;
        // 0x142cd18..0x142ce04: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1433624 (224 bytes, 56 instructions, role=helper_d6, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1433624(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_1434308(arg0, arg1, g_data_0x2594920, /* sret_x8= */ sp);
        auto call_0_2 = sub_14d44f4(sp, 0);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(((int32_t)(call_0_2)));
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)x20) & 1) != 0) {
            sub_1434308(x0, arg1, g_data_0x2594938, /* sret_x8= */ sp);
            auto call_3_2 = sub_14d44f4(sp, 0);
            x19 = (int64_t)(((int32_t)(call_3_2)));
            if (((local_0) & 1) == 0) goto loc_14336b8;
            operator_delete@plt(local_10);
            goto loc_14336b8;
        }
        x19 = 0;
        loc_14336b8:
        return (((int32_t)x19) & 1);
        // 0x1433624..0x1433704: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x1433824 (812 bytes, 203 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1433824(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0;
        *(uint8_t*)((char*)(arg0) + 0x8) = 0;
        auto call_0_1 = sub_1433624(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (((x0) & 1) != 0) {
            if ((((int32_t)x21) & 1) != 0) {
                sub_1434308(x0, arg1, g_data_0x2594920, /* sret_x8= */ &local_30);
                sub_ce4e98(&local_30);
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
            }
            Sexy_RtObject_InitVtable_0x1639f68(&local_30);
            local_30 = (int64_t)(&vtable_ActiveQuestsSaveHeader);
            local_38 = 0;
            local_60 = 0;
            local_68 = 0;
            local_50 = 0;
            local_58 = 0;
            local_40 = 0;
            local_48 = 0;
            local_70 = -1;
            auto call_4_2 = sub_1433bd4(arg0, arg1, &local_30);
            x0 = (int64_t)(call_4_2);
            x21 = (int64_t)(&vtable_ActiveQuestsSaveHeader);
            x23 = (int64_t)(&local_30);
            if (((x0) & 1) == 0) goto loc_1433a60;
            auto call_5_1 = sub_14340f0(x0, &local_30);
            x0 = (int64_t)(call_5_1);
            if (((x0) & 1) == 0) goto loc_1433a60;
            *(uint8_t*)((char*)(arg0) + 0x8) = 1;
            *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)(local_38));
            if ((arg0 + 16) != &local_30) {
                sub_5afa28((arg0 + 32), ((((local_40) & 1) != 0) ? local_50 : ((x23 + 16) + 1)), ((((local_40) & 1) == 0) ? ((uint64_t)(local_40) >> 1) : local_48));
                auto call_7_2 = sub_5afa28((arg0 + 56), ((((local_58) & 1) == 0) ? ((char*)(&local_30) + 41) : local_68), ((((local_58) & 1) == 0) ? ((uint64_t)(local_58) >> 1) : local_60));
                x0 = (int64_t)(call_7_2);
            }
            *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)(local_70));
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x20 == 0) {
                auto call_9_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x23) + 0xd8) = call_9_1;
                *(int32_t*)((char*)(call_9_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_9_1) + 0x88) = 0;
                *(int64_t*)(call_9_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_9_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_9_1 + 0x80)) = 0;
                auto call_9_2 = memset@plt((call_9_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_9_1) + 0x78) = (call_9_1 + 0x80);
                *(int64_t*)((call_9_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_9_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_9_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_9_1) + 0x90) = (call_9_1 + 0x98);
                *(int32_t*)((char*)(call_9_1) + 0xa8) = 141;
                x0 = (int64_t)(call_9_2);
                x20 = (int64_t)(call_9_1);
            }
            local_18 = 0;
            local_28 = 0;
            sub_1434308(x0, arg1, &local_18, /* sret_x8= */ sp);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            sub_11c154c(x20, 35, sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            x19 = 1;
            goto loc_1433a64;
        }
        if ((((int32_t)x21) & 1) != 0) {
            sub_1434308(x0, arg1, g_data_0x2594920, /* sret_x8= */ &local_30);
            sub_ce4e98(&local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        x19 = 0;
        loc_1433a94:
        return ((int32_t)x19);
        loc_1433a60:
        x19 = 0;
        loc_1433a64:
        local_30 = (int64_t)((x21 + 16));
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        Sexy_RtObject_vfunc_2_0x163b344(&local_30);
        goto loc_1433a94;
        // 0x1433824..0x1433b50: 203 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (3 unwind)
    }

    // helper @ 0x1433bd4 (1308 bytes, 327 instructions, role=helper_d6, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1433bd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(x24) + 0xd8) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            auto call_1_2 = memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x0 = (int64_t)(call_1_2);
            x21 = (int64_t)(call_1_1);
        }
        sub_1434308(x0, arg1, g_data_0x2594938, /* sret_x8= */ &local_18);
        sub_11bd548(x21, 0, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd8));
        if (x21 == 0) {
            auto call_5_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_5_1) + 0x8) = 100;
            *(int64_t*)((char*)(x24) + 0xd8) = call_5_1;
            *(int64_t*)((char*)(call_5_1) + 0x88) = 0;
            *(int64_t*)(call_5_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_5_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_5_1 + 0x80)) = 0;
            memset@plt((call_5_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_5_1) + 0x78) = (call_5_1 + 0x80);
            *(int64_t*)((call_5_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_5_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x90) = (call_5_1 + 0x98);
            *(int32_t*)((char*)(call_5_1) + 0xa8) = 141;
            x21 = (int64_t)(call_5_1);
        }
        sub_11beef0(x21, 0, /* sret_x8= */ &local_18);
        x21 = (int64_t)((arg2 + 16));
        x22 = (int64_t)((arg2 + 40));
        x23 = 0;
        loc_1433d5c: // loop header
        auto call_7_1 = sub_14ea3cc(&local_18);
        if (((call_7_1) & 1) != 0) {
            auto call_8_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_8);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_1, &local_8, /* sret_x8= */ &local_10);
            auto call_8_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x25 = (int64_t)(call_8_1);
            if (((call_8_4) & 1) == 0) {
                auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x25, ((int32_t)(call_9_1)));
                x0 = (int64_t)(call_9_2);
                if (x0 != 0) {
                    auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x25 = (int64_t)(call_10_1);
                    goto loc_1433dc4;
                }
            }
            x25 = 0;
            loc_1433dc4:
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            if (x25 != 0) {
                x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x20));
                if (*(int64_t*)((char*)(x24) + 0x950) == 0) {
                    auto call_14_1 = RtClass_construct_0x163a068();
                    *(int64_t*)((char*)(x24) + 0x950) = call_14_1;
                    auto call_14_2 = RtObject_getRtClass_0x1639f80();
                    call_14_1->vfunc_8("ActiveQuestsSaveHeader", call_14_2, &ActiveQuestsSaveHeader_construct_0x1432dc4);
                    ActiveQuestsSaveHeader_registerClass_0x1432e2c();
                }
                auto vcall_15_1 = ((auto(*)(...))(x27))(x25);
                if (((vcall_15_1) & 1) != 0) {
                    *(int32_t*)((char*)(arg2) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x25) + 0x8)));
                    if (x25 != arg2) {
                        auto v17_1 = (((((int32_t)(*(uint8_t*)((char*)(x25) + 0x10))) & 1) != 0) ? *(int64_t*)((char*)(x25) + 0x20) : ((x25 + 16) + 1));
                        auto v17_2 = (((((int32_t)(*(uint8_t*)((char*)(x25) + 0x10))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x25) + 0x10)) >> 1) : *(int64_t*)((char*)(x25) + 0x18));
                        sub_5afa28(x21, v17_1, v17_2);
                        auto v17_4 = (((((int32_t)(*(uint8_t*)((char*)(x25) + 0x28))) & 1) == 0) ? (x25 + 41) : *(int64_t*)((char*)(x25) + 0x38));
                        auto v17_5 = (((((int32_t)(*(uint8_t*)((char*)(x25) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x25) + 0x28)) >> 1) : *(int64_t*)((char*)(x25) + 0x30));
                        sub_5afa28(x22, v17_4, v17_5);
                    }
                    *(int32_t*)((char*)(arg2) + 0x40) = ((int32_t)(*(int32_t*)((char*)(x25) + 0x40)));
                    x23 = 1;
                }
            }
            sub_14ea3b0(&local_18);
            goto loc_1433d5c;
        }
        sub_14ea1fc(&local_18);
        auto v20_2 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg2) + 0x10)) >> 1) : *(int64_t*)((char*)(arg2) + 0x18));
        auto v20_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x2 = (int64_t)(v20_2);
        x8 = (int64_t)(*(uint8_t*)((char*)(arg2) + 0x10));
        x9 = (int64_t)(((uint64_t)(*(uint8_t*)((char*)(arg2) + 0x10)) >> 1));
        x10 = (int64_t)(*(uint8_t*)(arg1));
        if (x2 == v20_3) {
            x1 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            if ((((int32_t)x8) & 1) == 0) {
                if (x2 == 0) goto loc_1433f38;
                x8 = (int64_t)((x21 + 1));
                x9 = (int64_t)((-x9));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_1433f34;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_1433f38;
            }
            if (x2 == 0) goto loc_1433f38;
            auto call_28_1 = memcmp@plt();
            if (((int32_t)(call_28_1)) == 0) goto loc_1433f38;
        }
        loc_1433f34:
        x23 = 0;
        loc_1433f38:
        x19 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd8));
        if (x19 == 0) {
            auto call_31_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_31_1) + 0x8) = 100;
            *(int64_t*)((char*)(x22) + 0xd8) = call_31_1;
            *(int64_t*)((char*)(call_31_1) + 0x88) = 0;
            *(int64_t*)(call_31_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_31_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_31_1 + 0x80)) = 0;
            memset@plt((call_31_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_31_1) + 0x78) = (call_31_1 + 0x80);
            *(int64_t*)((call_31_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_31_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_31_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_31_1) + 0x90) = (call_31_1 + 0x98);
            *(int32_t*)((char*)(call_31_1) + 0xa8) = 141;
            x19 = (int64_t)(call_31_1);
        }
        auto call_32_1 = sub_11beda0(x19, 0);
        sub_14eb07c(call_32_1, 0);
        x19 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd8));
        if (x19 == 0) {
            auto call_33_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_33_1) + 0x8) = 100;
            *(int64_t*)((char*)(x22) + 0xd8) = call_33_1;
            *(int64_t*)((char*)(call_33_1) + 0x88) = 0;
            *(int64_t*)(call_33_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_33_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_33_1 + 0x80)) = 0;
            memset@plt((call_33_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_33_1) + 0x78) = (call_33_1 + 0x80);
            *(int64_t*)((call_33_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_33_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_33_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_33_1) + 0x90) = (call_33_1 + 0x98);
            *(int32_t*)((char*)(call_33_1) + 0xa8) = 141;
            x19 = (int64_t)(call_33_1);
        }
        auto call_34_1 = sub_11beda0(x19, 0);
        sub_14eb07c(call_34_1, 1);
        return (((int32_t)x23) & 1);
        // 0x1433bd4..0x14340f0: 327 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 46 basic blocks (4 unwind)
    }

    // helper @ 0x14340f0 (396 bytes, 99 instructions, role=helper_d6, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_14340f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_8 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(arg1);
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        sub_9ef5f0(x0, *(int32_t*)((char*)(arg1) + 0x40), /* sret_x8= */ &local_8);
        auto call_2_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
        if (((call_2_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                auto call_8_1 = sub_8bf6fc();
                sub_1433478(call_8_1, call_8_1, /* sret_x8= */ &local_10);
                local_10 = (int64_t)(&vtable_ActiveQuestsSaveHeader);
                x19 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) == ((int32_t)(local_18))));
                if (((local_38) & 1) != 0) {
                    operator_delete@plt(local_48);
                }
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                Sexy_RtObject_vfunc_2_0x163b344(&local_10);
                goto loc_1434208;
            }
        }
        x19 = 0;
        loc_1434208:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return ((int32_t)x19);
        // 0x14340f0..0x143427c: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x14f4708 (984 bytes, 246 instructions, role=helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14f4708(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_14 = 0, local_18 = 0, local_20 = 0;
        local_18 = (int64_t)(arg0);
        local_20 = 0;
        sub_14f517c(&local_20, ((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5));
        sub_14f5338(&local_20, ((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5));
        x19 = (int64_t)(arg2);
        x23 = (int64_t)(__tp_idr_el0());
        x25 = (int64_t)(*(int64_t*)(arg1));
        if (*(int64_t*)((char*)(arg1) + 0x8) == x25) {
            x8 = 0;
            x21 = 1;
            if (arg2 != 0) {
                loc_14f4788: // loop header
                *(int32_t*)(x19) = ((int32_t)x8);
            }
            loc_14f478c: // loop header
            if (arg1 == 0) goto loc_14f493c;
            if (x22 == arg1) goto loc_14f4930;
            do {
                sub_14f558c((x22 - 56));
                x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
                x19 = (int64_t)((x22 - 56));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x22) - 0x10) = x0;
                    operator_delete@plt(x0);
                }
                x22 = (int64_t)(x19);
            } while (arg1 != x22);
            x0 = (int64_t)(local_20);
            goto loc_14f4934;
        }
        local_14 = 0;
        x19 = 0;
        x21 = 1;
        x26 = 0;
        x27 = (int64_t)((local_18 + 24));
        x28 = 0;
        do {
            auto v10_1 = *(int64_t*)((char*)((((((int32_t)(*(int32_t*)((char*)(x25) + x19))) & 0x2000) == 0) ? x27 : local_18)) + 0x8);
            auto v10_2 = ((uint64_t)((v10_1 - *(int64_t*)((((((int32_t)(*(int32_t*)((char*)(x25) + x19))) & 0x2000) == 0) ? x27 : local_18)))) >> 3);
            x8 = (int64_t)(*(int64_t*)((((((int32_t)(*(int32_t*)((char*)(x25) + x19))) & 0x2000) == 0) ? x27 : local_18)));
            x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x25) + x19))) & 0xffffdfff));
            x22 = (int64_t)(local_20);
            if ((uint64_t)(((int32_t)(x9))) < (uint64_t)(((int32_t)(v10_2)))) {
                x23 = (int64_t)(*(int64_t*)((char*)(x8) + (((uint64_t)(uint32_t)(((int32_t)x9))) << 3)));
            } else {
                x23 = 0;
            }
            auto call_13_1 = operator_new@plt(48);
            sub_153c19c(call_13_1);
            *(int64_t*)((char*)(x22) + x28) = call_13_1;
            auto call_13_3 = sub_14e4538(*(int64_t*)(0x2599998), ((x25 + x19) + 8), call_13_1, 1);
            if (((call_13_3) & 1) != 0) {
                auto call_14_1 = operator_new@plt(40);
                auto call_14_2 = sub_153fce4(*(int64_t*)((char*)(x22) + x28));
                auto call_14_3 = sub_153c814(*(int64_t*)((char*)(x22) + x28));
                sub_14fc128(call_14_1, call_14_2, ((int32_t)(call_14_3)));
                *(int64_t*)((char*)((x22 + x28)) + 0x8) = call_14_1;
                auto call_14_5 = operator_new@plt(24);
                *(int64_t*)(call_14_5) = *(int64_t*)((char*)((x22 + x28)) + 0x8);
                *(int64_t*)((char*)(call_14_5) + 0x8) = 0;
                *(uint8_t*)((char*)(call_14_5) + 0x10) = 1;
                *(int64_t*)((char*)((x22 + x28)) + 0x18) = call_14_5;
                auto call_14_6 = sub_153c814(*(int64_t*)((x22 + x28)));
                local_14 = (int64_t)(((int32_t)((((int32_t)(call_14_6)) + ((int32_t)(local_14))))));
                x25 = (int64_t)((x22 + x28));
                if ((((int32_t)x21) & 1) == 0) goto loc_14f48fc;
                auto call_15_1 = sub_14ef8a4(x23, *(int64_t*)((char*)(x25) + 0x18), ((x22 + x28) + 32));
                x21 = (int64_t)(((int32_t)(call_15_1)));
                goto loc_14f4900;
            }
            sub_14eb07c(x23, 0);
            loc_14f4900:
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x19 = (int64_t)((x19 + 32));
            x25 = (int64_t)(*(int64_t*)(arg1));
            x26 = (int64_t)((x26 + 1));
            x28 = (int64_t)((x28 + 56));
        } while ((uint64_t)(((int64_t)((x8 - x25)) >> 5)) > (uint64_t)(x26));
        if (x8 == x25) {
        } else {
            x19 = 0;
            x22 = 0;
            x23 = 0;
            x24 = (int64_t)((local_18 + 24));
            do {
                x9 = (int64_t)(local_20);
                x10 = (int64_t)((local_20 + x22));
                if (*(int64_t*)((char*)((x9 + x22)) + 0x8) != 0) {
                    x1 = (int64_t)(*(int64_t*)((char*)(x10) + 0x18));
                    if (x1 != 0) {
                        auto v28_1 = *(int64_t*)((char*)((((((int32_t)(*(int32_t*)((char*)(x25) + x19))) & 0x2000) == 0) ? x24 : local_18)) + 0x8);
                        auto v28_2 = ((uint64_t)((v28_1 - *(int64_t*)((((((int32_t)(*(int32_t*)((char*)(x25) + x19))) & 0x2000) == 0) ? x24 : local_18)))) >> 3);
                        x10 = (int64_t)(*(int64_t*)((((((int32_t)(*(int32_t*)((char*)(x25) + x19))) & 0x2000) == 0) ? x24 : local_18)));
                        x11 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x25) + x19))) & 0xffffdfff));
                        if ((uint64_t)(((int32_t)(x11))) < (uint64_t)(((int32_t)(v28_2)))) {
                            x0 = (int64_t)(*(int64_t*)((char*)(x10) + (((uint64_t)(uint32_t)(((int32_t)x11))) << 3)));
                            if ((((int32_t)x21) & 1) != 0) goto loc_14f49dc;
                            loc_14f49cc: // loop header
                            x21 = 0;
                            goto loc_14f49f0;
                        }
                        x0 = 0;
                        if ((((int32_t)x21) & 1) == 0) goto loc_14f49cc;
                        loc_14f49dc:
                        sub_14f05bc(x0, x1, ((x9 + x22) + 32));
                        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                        x21 = 1;
                        x25 = (int64_t)(*(int64_t*)(arg1));
                    }
                }
                loc_14f49f0:
                x19 = (int64_t)((x19 + 32));
                x22 = (int64_t)((x22 + 56));
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(((int64_t)((x8 - x25)) >> 5)) > (uint64_t)(x23));
            if (x8 != x25) {
                x19 = 0;
                x22 = 0;
                do {
                    sub_14f558c((local_20 + x19));
                    x19 = (int64_t)((x19 + 56));
                    x22 = (int64_t)((x22 + 1));
                } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5)) > (uint64_t)(x22));
            }
        }
        x8 = (int64_t)(local_14);
        if (x19 != 0) goto loc_14f4788;
        goto loc_14f478c;
        loc_14f48fc:
        x21 = 0;
        goto loc_14f4900;
        loc_14f4930:
        x0 = (int64_t)(arg1);
        loc_14f4934:
        operator_delete@plt(x0);
        loc_14f493c:
        return (((int32_t)x21) & 1);
        // 0x14f4708..0x14f4ae0: 246 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 54 basic blocks (3 unwind)
    }

    // helper @ 0x161ba5c (1040 bytes, 260 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_161ba5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(uint8_t*)(arg0));
        x26 = (int64_t)(v0_1);
        if (x26 != 0) {
            auto v1_1 = *(uint8_t*)((char*)(((((((int32_t)x24) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)) + x26)) - 0x1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x23 = (int64_t)((((((int32_t)x24) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            x27 = (int64_t)(((((((int32_t)x24) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)) + x26));
            if (((int32_t)(v1_1)) != 62) goto loc_161bb30;
            if (x26 < 8) goto loc_161bbb0;
            x0 = (int64_t)(x23);
            x8 = (int64_t)(x26);
            x28 = 0x414d4d4f435f5452;
            do {
                if ((x8 - 7) == 0) goto loc_161bbb0;
                auto call_5_1 = memchr@plt(x0, 82);
                x0 = (int64_t)(call_5_1);
                if (x0 == 0) goto loc_161bbb0;
                if (*(int64_t*)(x0) == x28) goto loc_161bb5c;
                int64_t prev_x0_7 = x0;
                x0 = (int64_t)((x0 + 1));
                x8 = (int64_t)((x27 - (prev_x0_7 + 1)));
            } while ((x27 - x0) >= 8);
            goto loc_161bbb0;
        }
        auto call_9_1 = sub_14d5a1c("CRefManualTypeBuilder::GetEmbeddedInnerTemplateTypeName: empty type name, probably resulting from a GetType<T>() without an inTypeName argument");
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)(call_9_1);
        loc_161bc14: // loop header
        return x0;
        loc_161bb30:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        if ((((int32_t)x24) & 1) != 0) {
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_161bdf4;
            if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_161bbe0;
            loc_161bb4c: // loop header
            *(uint8_t*)(sret_x8) = ((int32_t)((x21 << 1)));
            x19 = (int64_t)((sret_x8 + 0x1));
            if (x21 != 0) goto loc_161bc00;
            goto loc_161bc10;
        }
        loc_161bbbc:
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(arg0) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(arg0);
        goto loc_161bc14;
        loc_161bb5c:
        if (x0 != x27) {
            x8 = (int64_t)((x0 - x23));
            if (x8 != -1) {
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                x21 = (int64_t)((((uint64_t)(x26) < (uint64_t)((x8 - 1))) ? x26 : (x8 - 1)));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_161bdfc;
                if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_161bc44;
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                x24 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_161bc6c;
                goto loc_161bc7c;
            }
        }
        loc_161bbb0:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        if ((((int32_t)x24) & 1) != 0) goto loc_161bbd0;
        goto loc_161bbbc;
        loc_161bbd0:
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) goto loc_161bb4c;
            loc_161bbe0:
            auto call_25_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x21;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_25_1;
            *(int64_t*)(sret_x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_25_1);
            loc_161bc00:
            auto call_26_1 = memcpy@plt(x19, x22, x21);
            x0 = (int64_t)(call_26_1);
            loc_161bc10:
            *(uint8_t*)((char*)(x19) + x21) = 0;
            goto loc_161bc14;
        }
        loc_161bdf4:
        throw_length_error_0x5ac64c(sret_x8);
        loc_161bc44:
        auto call_30_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
        x22 = (int64_t)(call_30_1);
        x24 = (int64_t)((&local_20 | 1));
        loc_161bc6c:
        auto call_31_1 = memcpy@plt(x22, x23, x21);
        x0 = (int64_t)(call_31_1);
        loc_161bc7c:
        *(uint8_t*)((char*)(x22) + x21) = 0;
        x21 = (int64_t)(((((local_20) & 1) == 0) ? x24 : local_30));
        x22 = (int64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
        if (x22 != 0) {
            auto call_33_1 = memchr@plt(x21, 60, x22);
            x0 = (int64_t)(call_33_1);
            if (x0 != 0) {
                x8 = (int64_t)((x0 - x21));
                if (x8 != -1) {
                    local_8 = 0;
                    local_18 = 0;
                    x20 = (int64_t)((x22 - (x8 + 1)));
                    x24 = (int64_t)((x8 + 1));
                    if ((uint64_t)(x20) < (uint64_t)(0)) goto loc_161be04;
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_161be0c;
                    if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_161bd8c;
                    local_8 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)((&local_8 | 1));
                    if (x20 != 0) goto loc_161bdac;
                    goto loc_161bdbc;
                }
            }
        }
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(arg0) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(arg0);
            if (((local_20) & 1) == 0) goto loc_161bc14;
            goto loc_161bde4;
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x21 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x21 != 0) goto loc_161bd6c;
                goto loc_161bd7c;
            }
            auto call_47_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x21;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_47_1;
            *(int64_t*)(sret_x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_47_1);
            loc_161bd6c:
            auto call_48_1 = memcpy@plt(x19, x20, x21);
            x0 = (int64_t)(call_48_1);
            loc_161bd7c:
            *(uint8_t*)((char*)(x19) + x21) = 0;
            if (((local_20) & 1) == 0) goto loc_161bc14;
            loc_161bde4:
            auto call_56_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_56_1);
            goto loc_161bc14;
        }
        throw_length_error_0x5ac64c(sret_x8);
        loc_161bd8c:
        auto call_51_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
        local_8 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
        x22 = (int64_t)(call_51_1);
        loc_161bdac:
        memcpy@plt(x22, (x21 + x24), x20);
        loc_161bdbc:
        *(uint8_t*)((char*)(x22) + x20) = 0;
        auto call_53_1 = sub_14cfebc(&local_8, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_53_1);
        if (((local_8) & 1) != 0) {
            auto call_54_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_54_1);
        }
        if (((local_20) & 1) == 0) goto loc_161bc14;
        goto loc_161bde4;
        loc_161bdfc:
        throw_length_error_0x5ac64c(&local_20);
        loc_161be04:
        throw_length_error_0x6aab58(&local_8);
        loc_161be0c:
        throw_length_error_0x5ac64c(&local_8);
        // 0x161ba5c..0x161be6c: 260 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 69 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x242edf0) ---
    //   [0] 0xd6d9d8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd6db44  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd6e6cc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xd6e828  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
