// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ScheduleProps | VTable: 0x241f230 (15 virtual slots) | type_info 0x241f2b0 | sizeof: 0x70 (112 bytes)
// C++ name: ScheduleProps
// Inheritance (RTTI primary bases): ScheduleProps -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ScheduleProps : public PropertySheetBase {
public:
    // Member Fields (8 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    int64_t DefaultSchedule; // +0x28 (ScheduleProps :: ScheduleEntry, default={"Name":"","StartDateTime":-1,"EndDateTime":-1,"Segments":[]})
    int64_t ptr_38; // +0x38
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58
    int32_t SegmentFilter; // +0x68 (ScheduleProps :: ScheduleSegmentationFilter, default="Any")

    // vtable[0] @ 0xc6ff50 (104 bytes, 26 instructions)
    // strings: ["ScheduleProps"]
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2582700));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2582700) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("ScheduleProps", call_1_2, &ScheduleProps_construct_0xc6ffb8);
            ScheduleProps_registerClass_0xc70028();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2582700));
        }
        return x0;
        // 0xc6ff50..0xc6ffb8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc70360 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc70360..0xc70368: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x643f5c (232 bytes, 58 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ScheduleProps;
        x20 = (int64_t)(this->ptr_50);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_58);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_50);
                goto loc_643fc0;
            }
            x0 = (int64_t)(x20);
            loc_643fc0:
            this->ptr_58 = x20;
            operator_delete@plt(x0);
        }
        if (((this->DefaultSchedule) & 1) != 0) {
            operator_delete@plt(this->ptr_38);
        }
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ScaledProps);
        if (x20 != 0) {
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ScaledProps);
                goto loc_644028;
            }
            x0 = (int64_t)(x20);
            loc_644028:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x643f5c..0x644044: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc70930 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ScheduleProps_vfunc_2_0x643f5c(this);
        return operator_delete@plt(this);
        // 0xc70930..0xc70954: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0xc7092c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc7092c..0xc70930: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xc6fee8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto ScheduleProps_getRtClass_0xc6fee8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2582700));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2582700) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("ScheduleProps", call_1_2, &ScheduleProps_construct_0xc6ffb8);
            ScheduleProps_registerClass_0xc70028();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2582700));
        }
        return x0;
        // 0xc6fee8..0xc6ff50: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc6ffb8 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    auto ScheduleProps_construct_0xc6ffb8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(112);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0xffffffffffffffff;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0xffffffffffffffff;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x60) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)(call_0_1) = &vtable_ScheduleProps;
        *(int32_t*)((char*)(call_0_1) + 0x68) = 0;
        return call_0_1;
        // 0xc6ffb8..0xc70028: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xc70028 (824 bytes, 206 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto ScheduleProps_registerClass_0xc70028(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_20 = "ScheduleEntry";
                x0->vfunc_5(&sso_20, &ScheduleEntry_buildSymbols_0xc70368, 64, 0);
            }
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 6;
        local_21 = 0x796e41;
        local_38 = 0;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 6;
        local_21 = 0x6c6c41;
        local_30 = 0;
        local_38 = 1;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        auto call_10_1 = sub_1624024();
        if (call_10_1 != 0) {
            auto call_11_1 = sub_162413c();
            x19 = (int64_t)(call_11_1);
            if (x19 != 0) {
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                auto call_12_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_12_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_12_1) + 0xa) = *(__int128*)((char*)("ScheduleSegmentationFilter") + 0xa);
                *(__int128*)(call_12_1) = *(__int128*)("ScheduleSegmentationFilter");
                *(uint8_t*)((char*)(call_12_1) + 0x1a) = 0;
                x19->vfunc_6(&local_20, &local_8, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x19) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x19 != x8);
                x0 = (int64_t)(local_8);
                goto loc_c7022c;
            }
            x0 = (int64_t)(x19);
            loc_c7022c:
            operator_delete@plt(x0);
        }
        auto call_23_1 = sub_1624024();
        x0 = (int64_t)(call_23_1);
        if (x0 != 0) {
            auto call_24_1 = sub_162413c();
            x0 = (int64_t)(call_24_1);
            if (x0 != 0) {
                sso_20 = "ScheduleProps";
                auto vcall_25_1 = x0->vfunc_5(&sso_20, &ScheduleProps_buildSymbols_0xc7061c, 112, 0);
                x0 = (int64_t)(vcall_25_1);
            }
        }
        return x0;
        // 0xc70028..0xc70360: 206 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 50 basic blocks (3 unwind)
    }

    // helper @ 0xc70368 (692 bytes, 173 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto ScheduleEntry_buildSymbols_0xc70368(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0;
        local_20 = 0;
        local_28 = 0;
        local_20 = 8;
        local_30 = 0;
        local_21 = 0x656d614e;
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        arg0->vfunc_13(arg1, &local_20, 0, vcall_0_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_20 = "StartDateTime";
        auto vcall_2_1 = arg0->vfunc_7(6, 8);
        arg0->vfunc_13(arg1, &sso_20, 24, vcall_2_1);
        sso_20 = "EndDateTime";
        auto vcall_4_1 = arg0->vfunc_7(6, 8);
        arg0->vfunc_13(arg1, &sso_20, 32, vcall_4_1);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        local_21 = 0x73746e656d676553;
        local_0 = 0;
        local_10 = 0;
        auto call_6_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_6_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_6_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_6_1) + 0x18) = 0;
        auto call_6_2 = sub_5c2ba8(arg0, sp);
        auto vcall_6_3 = arg0->vfunc_13(arg1, &local_20, 40, call_6_2);
        x0 = (int64_t)(vcall_6_3);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xc70368..0xc7061c: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (4 unwind)
    }

    // helper @ 0xc7061c (784 bytes, 196 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto ScheduleProps_buildSymbols_0xc7061c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2582700));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2582700) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("ScheduleProps", call_1_2, &ScheduleProps_construct_0xc6ffb8);
            ScheduleProps_registerClass_0xc70028();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2582700));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2582700));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2582700) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("ScheduleProps", call_3_2, &ScheduleProps_construct_0xc6ffb8);
            ScheduleProps_registerClass_0xc70028();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2582700));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PropertySheetBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_0 = 0;
        local_8 = 0;
        local_0 = 26;
        sso_20 = "DefaultSchedule";
        std::string sso_0 = "ScheduleEntry";
        auto call_6_2 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 40, call_6_2);
        sso_20 = "SegmentFilter";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_10_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_10_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_10_1) + 0xa) = *(__int128*)((char*)("ScheduleSegmentationFilter") + 0xa);
        *(__int128*)(call_10_1) = *(__int128*)("ScheduleSegmentationFilter");
        *(uint8_t*)((char*)(call_10_1) + 0x1a) = 0;
        auto call_10_2 = sub_161b22c(arg0, sp);
        auto vcall_10_3 = arg0->vfunc_13(arg1, &sso_20, 104, call_10_2);
        x0 = (int64_t)(vcall_10_3);
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0xc7061c..0xc7092c: 196 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x241f230) ---
    //   [0] 0xc6ff50  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xc70360  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x643f5c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc70930  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0xc7092c  own implementation (rendered above); introduced by ScheduleProps
};
