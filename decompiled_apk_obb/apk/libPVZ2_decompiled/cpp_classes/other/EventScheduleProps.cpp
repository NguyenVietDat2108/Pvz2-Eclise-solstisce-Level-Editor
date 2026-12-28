// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EventScheduleProps | VTable: 0x2386b60 (15 virtual slots) | type_info 0x2386be0 | sizeof: 0x88 (136 bytes)
// C++ name: EventScheduleProps
// Inheritance (RTTI primary bases): EventScheduleProps -> ScheduleProps -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EventScheduleProps : public ScheduleProps {
public:
    // Member Fields (6 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t DefaultSchedule; // +0x28 (ScheduleProps :: ScheduleEntry, default={"Name":"","StartDateTime":-1,"EndDateTime":-1,"Segments":[]})
    int32_t SegmentFilter; // +0x68 (ScheduleProps :: ScheduleSegmentationFilter, default="Any")
    int64_t EventScheduleEntries; // +0x70 (EventScheduleProps :: std::vector<EventScheduleEntry>, default=[])
    int64_t EventScheduleEntries_end; // +0x78 (EventScheduleProps::EventScheduleEntries.__end_ :: int64_t)

    // vtable[0] @ 0x693078 (104 bytes, 26 instructions)
    // strings: ["EventScheduleProps"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256cbf0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256cbf0) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("EventScheduleProps", call_1_2, &EventScheduleProps_construct_0x6930e0);
            EventScheduleProps_registerClass_0x693158();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256cbf0));
        }
        return x0;
        // 0x693078..0x6930e0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x693290 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x693290..0x693298: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x695f84 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // strings: ["x0i"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_EventScheduleProps;
        x21 = (int64_t)(this->EventScheduleEntries);
        if (x21 != 0) {
            x20 = (int64_t)(this->EventScheduleEntries_end);
            if (x20 != x21) {
                do {
                    sub_694a70((x20 - 160));
                    x20 = (int64_t)((x20 - 160));
                } while (x21 != x20);
                x0 = (int64_t)(this->EventScheduleEntries);
                goto loc_695fdc;
            }
            x0 = (int64_t)(x21);
            loc_695fdc:
            this->EventScheduleEntries_end = x21;
            operator_delete@plt(x0);
        }
        return ScheduleProps_vfunc_2_0x643f5c(this);
        // 0x695f84..0x695ff8: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x695ff8 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // strings: ["x0i"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_EventScheduleProps;
        x21 = (int64_t)(this->EventScheduleEntries);
        if (x21 != 0) {
            x20 = (int64_t)(this->EventScheduleEntries_end);
            if (x20 != x21) {
                do {
                    sub_694a70((x20 - 160));
                    x20 = (int64_t)((x20 - 160));
                } while (x21 != x20);
                x0 = (int64_t)(this->EventScheduleEntries);
                goto loc_696050;
            }
            x0 = (int64_t)(x21);
            loc_696050:
            this->EventScheduleEntries_end = x21;
            operator_delete@plt(x0);
        }
        ScheduleProps_vfunc_2_0x643f5c(this);
        return operator_delete@plt(this);
        // 0x695ff8..0x696074: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x693898 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x693898..0x69389c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x693010 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto EventScheduleProps_getRtClass_0x693010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256cbf0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256cbf0) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("EventScheduleProps", call_1_2, &EventScheduleProps_construct_0x6930e0);
            EventScheduleProps_registerClass_0x693158();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256cbf0));
        }
        return x0;
        // 0x693010..0x693078: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6930e0 (120 bytes, 30 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto EventScheduleProps_construct_0x6930e0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(136);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0xffffffffffffffff;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0xffffffffffffffff;
        *(int32_t*)((char*)(call_0_1) + 0x68) = 0;
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x30) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x58) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x78) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_EventScheduleProps;
        *(int64_t*)((char*)(call_0_1) + 0x70) = 0;
        return call_0_1;
        // 0x6930e0..0x693158: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x693158 (312 bytes, 78 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto EventScheduleProps_registerClass_0x693158(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "EventScheduleEntry";
                x0->vfunc_5(sp, &EventScheduleEntry_buildSymbols_0x693298, 160, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "EventScheduleProps";
                auto vcall_6_1 = x0->vfunc_5(sp, &EventScheduleProps_buildSymbols_0x693624, 136, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x693158..0x693290: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x693298 (908 bytes, 227 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto EventScheduleEntry_buildSymbols_0x693298(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        std::string sso_40 = "ScheduleEntry";
        auto vcall_0_1 = arg0->vfunc_11(&sso_40);
        auto vcall_0_2 = vcall_0_1->vfunc_13();
        x21 = (int64_t)(vcall_0_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_40 = "QuestUniqueIDs";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_2_2 = operator_new@plt(32);
        local_30 = (int64_t)(call_2_2);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_2_2) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(&local_0) = *(__int128*)("std::vector<std::string>");
        *(__int128*)(call_2_2) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_2_2) + 0x18) = 0;
        auto call_2_3 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 88, call_2_3);
        x21 = (int64_t)(*(int64_t*)((char*)("std::vector<std::string>") + 0x10));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "LodEventIDs";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_6_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_6_1);
        *(int64_t*)((char*)(call_6_1) + 0x10) = x21;
        *(uint8_t*)((char*)(call_6_1) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&local_10);
        *(__int128*)(call_6_1) = *(__int128*)(&local_0);
        auto call_6_2 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 64, call_6_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "LodCommonLoot";
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        arg0->vfunc_13(arg1, &sso_40, 112, vcall_10_2);
        sso_40 = "LodValuableLoot";
        auto vcall_12_1 = arg0->vfunc_7(4, 1);
        auto vcall_12_2 = arg0->vfunc_10(0, vcall_12_1, 0);
        auto vcall_12_3 = arg0->vfunc_13(arg1, &sso_40, 136, vcall_12_2);
        x0 = (int64_t)(vcall_12_3);
        return x0;
        // 0x693298..0x693624: 227 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // helper @ 0x693624 (628 bytes, 157 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto EventScheduleProps_buildSymbols_0x693624(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256cbf0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256cbf0) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("EventScheduleProps", call_1_2, &EventScheduleProps_construct_0x6930e0);
            EventScheduleProps_registerClass_0x693158();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256cbf0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256cbf0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256cbf0) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("EventScheduleProps", call_3_2, &EventScheduleProps_construct_0x6930e0);
            EventScheduleProps_registerClass_0x693158();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256cbf0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "ScheduleProps";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "EventScheduleEntries";
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xf) = *(__int128*)((char*)("std::vector<EventScheduleEntry>") + 0xf);
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<EventScheduleEntry>");
        *(uint8_t*)((char*)(call_6_2) + 0x1f) = 0;
        auto call_6_3 = sub_696074(arg0, sp);
        auto vcall_6_4 = arg0->vfunc_13(arg1, &sso_20, 112, call_6_3);
        x0 = (int64_t)(vcall_6_4);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x693624..0x693898: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x694a70 (352 bytes, 88 instructions, role=helper_d1, classCallers=57)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_694a70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x88))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x70))) & 1) != 0) goto loc_694ad4;
            loc_694a94: // loop header
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
            if (x20 != 0) goto loc_694ae4;
            loc_694a9c: // loop header
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
            if (x20 != 0) goto loc_694b2c;
            loc_694aa4: // loop header
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if (x20 != 0) goto loc_694b74;
            loc_694aac: // loop header
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_694bbc;
            loc_694ab4: // loop header
            return x0;
        }
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x98));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x70))) & 1) == 0) goto loc_694a94;
        loc_694ad4:
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x80));
        x0 = (int64_t)(call_8_1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if (x20 == 0) goto loc_694a9c;
        loc_694ae4:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
            goto loc_694b1c;
        }
        x0 = (int64_t)(x20);
        loc_694b1c:
        *(int64_t*)((char*)(arg0) + 0x60) = x20;
        auto call_16_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_16_1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        if (x20 == 0) goto loc_694aa4;
        loc_694b2c:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
            goto loc_694b64;
        }
        x0 = (int64_t)(x20);
        loc_694b64:
        *(int64_t*)((char*)(arg0) + 0x48) = x20;
        auto call_24_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_24_1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x20 == 0) goto loc_694aac;
        loc_694b74:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            goto loc_694bac;
        }
        x0 = (int64_t)(x20);
        loc_694bac:
        *(int64_t*)((char*)(arg0) + 0x30) = x20;
        auto call_32_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_32_1);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_694ab4;
        loc_694bbc:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0x694a70..0x694bd0: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 34 basic blocks (0 unwind)
    }

    // helper @ 0x696074 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_696074(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_EventScheduleEntry;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x696074..0x696148: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x2386b60) ---
    //   [0] 0x693078  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x693290  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x695f84  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x695ff8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5b2110  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [14] 0x693898  own implementation (rendered above); introduced by ScheduleProps
};
