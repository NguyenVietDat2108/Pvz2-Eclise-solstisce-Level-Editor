// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SlotPickLimitingGroup | VTable: 0x2394870 (7 virtual slots) | type_info 0x23948b0 | sizeof: 0x30 (48 bytes)
// C++ name: SlotPickLimitingGroup
// Inheritance (RTTI primary bases): SlotPickLimitingGroup -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class SlotPickLimitingGroup : public Sexy_RtObject {
public:
    // Member Fields (5 RtClass / accessed offsets):
    void* ID; // +0x8 (SlotPickLimitingGroup :: std::string, default="")
    char* ID_data; // +0x18 (SlotPickLimitingGroup::ID.__data_ :: char*)
    int32_t NumToPickTotal; // +0x20 (SlotPickLimitingGroup :: long, default=0)
    int32_t NumberOfMinutesTillNextPick; // +0x24 (SlotPickLimitingGroup :: long, default=0)
    bool ForceRepickAllQuests; // +0x28 (SlotPickLimitingGroup :: bool, default=false)

    // vtable[0] @ 0x73fdc8 (104 bytes, 26 instructions)
    // strings: ["SlotPickLimitingGroup"]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256f378));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256f378) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("SlotPickLimitingGroup", call_1_2, &SlotPickLimitingGroup_construct_0x73fe30);
            SlotPickLimitingGroup_registerClass_0x73fe8c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256f378));
        }
        return x0;
        // 0x73fdc8..0x73fe30: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x73ff54 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x73ff54..0x73ff5c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x740bd4 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_SlotPickLimitingGroup;
        if (((this->ID) & 1) != 0) {
            operator_delete@plt(this->ID_data);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x740bd4..0x740c14: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x7412f4 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_SlotPickLimitingGroup;
        if (((this->ID) & 1) != 0) {
            operator_delete@plt(this->ID_data);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x7412f4..0x74133c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x73fd60 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto SlotPickLimitingGroup_getRtClass_0x73fd60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256f378));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256f378) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("SlotPickLimitingGroup", call_1_2, &SlotPickLimitingGroup_construct_0x73fe30);
            SlotPickLimitingGroup_registerClass_0x73fe8c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256f378));
        }
        return x0;
        // 0x73fd60..0x73fdc8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x73fe30 (92 bytes, 23 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    auto SlotPickLimitingGroup_construct_0x73fe30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = &vtable_SlotPickLimitingGroup;
        *(uint8_t*)((char*)(call_0_1) + 0x28) = 0;
        return call_0_1;
        // 0x73fe30..0x73fe8c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x73fe8c (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto SlotPickLimitingGroup_registerClass_0x73fe8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SlotPickLimitingGroup";
                auto vcall_2_1 = x0->vfunc_5(sp, &SlotPickLimitingGroup_buildSymbols_0x73ff5c, 48, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x73fe8c..0x73ff54: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x73ff5c (748 bytes, 187 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto SlotPickLimitingGroup_buildSymbols_0x73ff5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f378));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x378) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("SlotPickLimitingGroup", call_1_2, &SlotPickLimitingGroup_construct_0x73fe30);
            SlotPickLimitingGroup_registerClass_0x73fe8c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x378));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x378));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x378) = call_3_1;
            auto call_3_2 = RtObject_getRtClass_0x1639f80();
            call_3_1->vfunc_8("SlotPickLimitingGroup", call_3_2, &SlotPickLimitingGroup_construct_0x73fe30);
            SlotPickLimitingGroup_registerClass_0x73fe8c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x378));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_0 = 0;
        local_10 = 0;
        local_0 = 4;
        auto vcall_4_1 = arg0->vfunc_7(4, 1);
        auto vcall_4_2 = arg0->vfunc_10(0, vcall_4_1, 0);
        arg0->vfunc_13(arg1, sp, 8, vcall_4_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std::string sso_0 = "NumToPickTotal";
        auto vcall_6_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 32, vcall_6_1);
        auto call_8_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_8_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_8_1) + 0xb) = *(__int128*)((char*)("NumberOfMinutesTillNextPick") + 0xb);
        *(__int128*)(call_8_1) = *(__int128*)("NumberOfMinutesTillNextPick");
        *(uint8_t*)((char*)(call_8_1) + 0x1b) = 0;
        auto vcall_8_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 36, vcall_8_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "ForceRepickAllQuests";
        auto vcall_10_1 = arg0->vfunc_7(3, 1);
        auto vcall_10_2 = arg0->vfunc_13(arg1, sp, 40, vcall_10_1);
        x0 = (int64_t)(vcall_10_2);
        return x0;
        // 0x73ff5c..0x740248: 187 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x2394870) ---
    //   [0] 0x73fdc8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x73ff54  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x740bd4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x7412f4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
