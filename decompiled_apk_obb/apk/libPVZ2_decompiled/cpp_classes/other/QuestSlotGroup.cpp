// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: QuestSlotGroup | VTable: 0x242eeb8 (7 virtual slots) | type_info 0x242eef0 | sizeof: 0x78 (120 bytes)
// C++ name: QuestSlotGroup
// Inheritance (RTTI primary bases): QuestSlotGroup -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class QuestSlotGroup : public Sexy_RtObject {
public:
    // Member Fields (13 RtClass / accessed offsets):
    void* QuestTheme; // +0x8 (QuestSlotGroup :: std::string, default="")
    char* QuestTheme_data; // +0x18 (QuestSlotGroup::QuestTheme.__data_ :: char*)
    void* GroupID; // +0x20 (QuestSlotGroup :: std::string, default="")
    char* GroupID_data; // +0x30 (QuestSlotGroup::GroupID.__data_ :: char*)
    int64_t Slots; // +0x38 (QuestSlotGroup :: std::vector<QuestSlotInfo>, default=[])
    int64_t Slots_end; // +0x40 (QuestSlotGroup::Slots.__end_ :: int64_t)
    int32_t MaxPicks; // +0x50 (QuestSlotGroup :: long, default=1)
    int32_t MinPicks; // +0x54 (QuestSlotGroup :: long, default=1)
    bool ReducePicksByVisibleQuests; // +0x58 (QuestSlotGroup :: bool, default=false)
    bool AvailableDuringTutorial; // +0x59 (QuestSlotGroup :: bool, default=false)
    bool AvailableInInitial; // +0x5a (QuestSlotGroup :: bool, default=false)
    void* RequiredToggle; // +0x60 (QuestSlotGroup :: std::string, default="")
    char* RequiredToggle_data; // +0x70 (QuestSlotGroup::RequiredToggle.__data_ :: char*)

    // vtable[0] @ 0xd6d204 (104 bytes, 26 instructions)
    // strings: ["QuestSlotGroup"]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2584cc0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2584cc0) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("QuestSlotGroup", call_1_2, &QuestSlotGroup_construct_0xd6d26c);
            QuestSlotGroup_registerClass_0xd6d2e4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2584cc0));
        }
        return x0;
        // 0xd6d204..0xd6d26c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd6d3a8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd6d3a8..0xd6d3b0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd72c7c (168 bytes, 42 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_QuestSlotGroup;
        if (((this->RequiredToggle) & 1) != 0) {
            operator_delete@plt(this->RequiredToggle_data);
        }
        x21 = (int64_t)(this->Slots);
        if (x21 != 0) {
            x20 = (int64_t)(this->Slots_end);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x28)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x28));
                } while (x21 != x20);
                x0 = (int64_t)(this->Slots);
                goto loc_d72ce8;
            }
            x0 = (int64_t)(x21);
            loc_d72ce8:
            this->Slots_end = x21;
            operator_delete@plt(x0);
        }
        if (((this->GroupID) & 1) != 0) {
            operator_delete@plt(this->GroupID_data);
        }
        if (((this->QuestTheme) & 1) != 0) {
            operator_delete@plt(this->QuestTheme_data);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0xd72c7c..0xd72d24: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd7979c (176 bytes, 44 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_QuestSlotGroup;
        if (((this->RequiredToggle) & 1) != 0) {
            operator_delete@plt(this->RequiredToggle_data);
        }
        x21 = (int64_t)(this->Slots);
        if (x21 != 0) {
            x20 = (int64_t)(this->Slots_end);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x28)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x28));
                } while (x21 != x20);
                x0 = (int64_t)(this->Slots);
                goto loc_d79808;
            }
            x0 = (int64_t)(x21);
            loc_d79808:
            this->Slots_end = x21;
            operator_delete@plt(x0);
        }
        if (((this->GroupID) & 1) != 0) {
            operator_delete@plt(this->GroupID_data);
        }
        if (((this->QuestTheme) & 1) != 0) {
            operator_delete@plt(this->QuestTheme_data);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0xd7979c..0xd7984c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xd6d19c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto QuestSlotGroup_getRtClass_0xd6d19c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2584cc0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2584cc0) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("QuestSlotGroup", call_1_2, &QuestSlotGroup_construct_0xd6d26c);
            QuestSlotGroup_registerClass_0xd6d2e4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2584cc0));
        }
        return x0;
        // 0xd6d19c..0xd6d204: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd6d26c (120 bytes, 30 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    auto QuestSlotGroup_construct_0xd6d26c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(120);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_QuestSlotGroup;
        memset@plt((call_0_1 + 8), 0, 72);
        *(uint16_t*)((char*)(call_0_1) + 0x58) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x5a) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x68) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x70) = 0;
        *(double*)((char*)(call_0_1) + 0x50) = simd_splat_imm(0x100000001);
        *(int64_t*)((char*)(call_0_1) + 0x60) = 0;
        return call_0_1;
        // 0xd6d26c..0xd6d2e4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xd6d2e4 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto QuestSlotGroup_registerClass_0xd6d2e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "QuestSlotGroup";
                auto vcall_2_1 = x0->vfunc_5(sp, &QuestSlotGroup_buildSymbols_0xd6d3b0, 120, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xd6d2e4..0xd6d3a8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd6d3b0 (1472 bytes, 368 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto QuestSlotGroup_buildSymbols_0xd6d3b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_31 = 0, local_38 = 0, local_39 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2584cc0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xcc0) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("QuestSlotGroup", call_1_2, &QuestSlotGroup_construct_0xd6d26c);
            QuestSlotGroup_registerClass_0xd6d2e4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xcc0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xcc0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xcc0) = call_3_1;
            auto call_3_2 = RtObject_getRtClass_0x1639f80();
            call_3_1->vfunc_8("QuestSlotGroup", call_3_2, &QuestSlotGroup_construct_0xd6d26c);
            QuestSlotGroup_registerClass_0xd6d2e4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xcc0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "QuestTheme";
        auto vcall_4_1 = arg0->vfunc_7(4, 1);
        auto vcall_4_2 = arg0->vfunc_10(0, vcall_4_1, 0);
        arg0->vfunc_13(arg1, &sso_30, 8, vcall_4_2);
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 14;
        local_31 = 0x444970756f7247;
        auto vcall_6_1 = arg0->vfunc_7(4, 1);
        auto vcall_6_2 = arg0->vfunc_10(0, vcall_6_1, 0);
        arg0->vfunc_13(arg1, &local_30, 32, vcall_6_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 10;
        local_31 = 0x746f6c53;
        local_10 = 0;
        local_20 = 0;
        auto call_8_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_8_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_8_1) + 0xa) = *(__int128*)((char*)("std::vector<QuestSlotInfo>") + 0xa);
        *(__int128*)(call_8_1) = *(__int128*)("std::vector<QuestSlotInfo>");
        *(uint8_t*)((char*)(call_8_1) + 0x1a) = 0;
        auto call_8_2 = sub_d7984c(arg0, &local_10);
        arg0->vfunc_13(arg1, &local_30, 56, call_8_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 16;
        local_31 = 0x736b63695078614d;
        local_39 = 0;
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 80, vcall_12_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 16;
        local_31 = 0x736b6369506e694d;
        local_39 = 0;
        auto vcall_14_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 84, vcall_14_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_16_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_16_1);
        *(__int128*)((char*)(call_16_1) + 0xa) = *(__int128*)((char*)("ReducePicksByVisibleQuests") + 0xa);
        *(__int128*)(call_16_1) = *(__int128*)("ReducePicksByVisibleQuests");
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_16_1) + 0x1a) = 0;
        auto vcall_16_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_30, 88, vcall_16_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_18_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_18_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_18_1) + 0xf) = *(int64_t*)((char*)("AvailableDuringTutorial") + 0xf);
        *(__int128*)(call_18_1) = *(__int128*)("AvailableDuringTutorial");
        *(uint8_t*)((char*)(call_18_1) + 0x17) = 0;
        auto vcall_18_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_30, 89, vcall_18_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "AvailableInInitial";
        auto vcall_20_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 90, vcall_20_1);
        sso_30 = "RequiredToggle";
        auto vcall_22_1 = arg0->vfunc_7(4, 1);
        auto vcall_22_2 = arg0->vfunc_10(0, vcall_22_1, 0);
        auto vcall_22_3 = arg0->vfunc_13(arg1, &sso_30, 96, vcall_22_2);
        x0 = (int64_t)(vcall_22_3);
        return x0;
        // 0xd6d3b0..0xd6d970: 368 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 41 basic blocks (8 unwind)
    }

    // helper @ 0xd7984c (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7984c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_QuestSlotInfo;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xd7984c..0xd79920: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x242eeb8) ---
    //   [0] 0xd6d204  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd6d3a8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd72c7c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xd7979c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
