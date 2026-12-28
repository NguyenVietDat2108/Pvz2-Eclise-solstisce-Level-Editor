// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LootSaveData | VTable: 0x23a8eb8 (7 virtual slots) | type_info 0x23a8ef0 | sizeof: 0x28 (40 bytes)
// C++ name: LootSaveData
// Inheritance (RTTI primary bases): LootSaveData -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class LootSaveData : public Sexy_RtObject {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int32_t ProfileIndex; // +0x8 (LootSaveData :: long, default=0)
    int64_t m_lootEntryInstancedData; // +0x10 (LootSaveData :: std::vector<LootEntrySaveData>, default=[])
    int64_t m_lootEntryInstancedData_end; // +0x18 (LootSaveData::m_lootEntryInstancedData.__end_ :: int64_t)

    // vtable[0] @ 0x8921dc (104 bytes, 26 instructions)
    // strings: ["LootSaveData"]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572610));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572610) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("LootSaveData", call_1_2, &LootSaveData_construct_0x892244);
            LootSaveData_registerClass_0x8922a0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572610));
        }
        return x0;
        // 0x8921dc..0x892244: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8923d8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x8923d8..0x8923e0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x895554 (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_LootSaveData;
        x20 = (int64_t)(this->m_lootEntryInstancedData);
        if (x20 != 0) {
            x8 = (int64_t)(this->m_lootEntryInstancedData_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x30));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x20));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->m_lootEntryInstancedData);
                goto loc_8955b8;
            }
            x0 = (int64_t)(x20);
            loc_8955b8:
            this->m_lootEntryInstancedData_end = x20;
            operator_delete@plt(x0);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x895554..0x8955d4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x8955d4 (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_LootSaveData;
        x20 = (int64_t)(this->m_lootEntryInstancedData);
        if (x20 != 0) {
            x8 = (int64_t)(this->m_lootEntryInstancedData_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x30));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x20));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->m_lootEntryInstancedData);
                goto loc_895638;
            }
            x0 = (int64_t)(x20);
            loc_895638:
            this->m_lootEntryInstancedData_end = x20;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x8955d4..0x89565c: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x892174 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto LootSaveData_getRtClass_0x892174(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572610));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572610) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("LootSaveData", call_1_2, &LootSaveData_construct_0x892244);
            LootSaveData_registerClass_0x8922a0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572610));
        }
        return x0;
        // 0x892174..0x8921dc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x892244 (92 bytes, 23 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto LootSaveData_construct_0x892244(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = &vtable_LootSaveData;
        *(int32_t*)((char*)(call_0_1) + 0x8) = 0;
        return call_0_1;
        // 0x892244..0x8922a0: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x8922a0 (312 bytes, 78 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto LootSaveData_registerClass_0x8922a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "LootEntrySaveData";
                x0->vfunc_5(sp, &LootEntrySaveData_buildSymbols_0x8923e0, 48, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "LootSaveData";
                auto vcall_6_1 = x0->vfunc_5(sp, &LootSaveData_buildSymbols_0x89262c, 40, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x8922a0..0x8923d8: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x8923e0 (588 bytes, 147 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto LootEntrySaveData_buildSymbols_0x8923e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_0 = 16;
        local_10 = 0;
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std::string sso_0 = "LevelLengthsPlayed";
        auto vcall_2_1 = arg0->vfunc_7(8, 8);
        arg0->vfunc_13(arg1, sp, 24, vcall_2_1);
        sso_0 = "NextDropTime";
        auto vcall_4_1 = arg0->vfunc_7(8, 8);
        arg0->vfunc_13(arg1, sp, 32, vcall_4_1);
        sso_0 = "NextScheduleTime";
        auto vcall_6_1 = arg0->vfunc_7(8, 8);
        auto vcall_6_2 = arg0->vfunc_13(arg1, sp, 40, vcall_6_1);
        x0 = (int64_t)(vcall_6_2);
        return x0;
        // 0x8923e0..0x89262c: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x89262c (624 bytes, 156 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto LootSaveData_buildSymbols_0x89262c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2572610));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572610) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("LootSaveData", call_1_2, &LootSaveData_construct_0x892244);
            LootSaveData_registerClass_0x8922a0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2572610));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2572610));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572610) = call_3_1;
            auto call_3_2 = RtObject_getRtClass_0x1639f80();
            call_3_1->vfunc_8("LootSaveData", call_3_2, &LootSaveData_construct_0x892244);
            LootSaveData_registerClass_0x8922a0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2572610));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "ProfileIndex";
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 8, vcall_4_1);
        auto call_6_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_6_1);
        *(uint8_t*)((char*)(call_6_1) + 0x18) = 0;
        local_0 = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_6_1) + 0x10) = *(int64_t*)((char*)("m_lootEntryInstancedData") + 0x10);
        *(__int128*)(call_6_1) = *(__int128*)("m_lootEntryInstancedData");
        local_10 = 0;
        auto call_6_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xe) = *(__int128*)((char*)("std::vector<LootEntrySaveData>") + 0xe);
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<LootEntrySaveData>");
        *(uint8_t*)((char*)(call_6_2) + 0x1e) = 0;
        auto call_6_3 = sub_896b78(arg0, sp);
        auto vcall_6_4 = arg0->vfunc_13(arg1, &local_20, 16, call_6_3);
        x0 = (int64_t)(vcall_6_4);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x89262c..0x89289c: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x896b78 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_896b78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_LootEntrySaveData;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x896b78..0x896c4c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x23a8eb8) ---
    //   [0] 0x8921dc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x8923d8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x895554  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x8955d4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
