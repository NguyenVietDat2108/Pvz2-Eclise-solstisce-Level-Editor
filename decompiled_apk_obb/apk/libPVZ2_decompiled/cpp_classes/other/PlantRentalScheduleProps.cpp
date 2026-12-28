// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantRentalScheduleProps | VTable: 0x2380c70 (15 virtual slots) | type_info 0x2380cf0 | sizeof: 0x88 (136 bytes)
// C++ name: PlantRentalScheduleProps
// Inheritance (RTTI primary bases): PlantRentalScheduleProps -> ScheduleProps -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PlantRentalScheduleProps : public ScheduleProps {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t DefaultSchedule; // +0x28 (ScheduleProps :: ScheduleEntry, default={"Name":"","StartDateTime":-1,"EndDateTime":-1,"Segments":[]})
    int32_t SegmentFilter; // +0x68 (ScheduleProps :: ScheduleSegmentationFilter, default="Any")
    int64_t RAPScheduleEntries; // +0x70 (PlantRentalScheduleProps :: std::vector<PlantRentalScheduleEvent>, default=[])

    // vtable[0] @ 0x640ee4 (104 bytes, 26 instructions)
    // strings: ["PlantRentalScheduleProps"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b648));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b648) = call_1_1;
            auto call_1_2 = ScheduleProps_getRtClass_0xc6fee8();
            call_1_1->vfunc_8("PlantRentalScheduleProps", call_1_2, &PlantRentalScheduleProps_construct_0x640f4c);
            PlantRentalScheduleProps_registerClass_0x640fc4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b648));
        }
        return x0;
        // 0x640ee4..0x640f4c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x641404 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x641404..0x64140c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x642f88 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantRentalScheduleProps;
        sub_641dec((this + 0x70));
        return ScheduleProps_vfunc_2_0x643f5c(this);
        // 0x642f88..0x642fbc: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x642fbc (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantRentalScheduleProps;
        sub_641dec((this + 0x70));
        ScheduleProps_vfunc_2_0x643f5c(this);
        return operator_delete@plt(this);
        // 0x642fbc..0x642ff8: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x641aa8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_641ab0(this, &this->RAPScheduleEntries);
        // 0x641aa8..0x641ab0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x640e7c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto PlantRentalScheduleProps_getRtClass_0x640e7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b648));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b648) = call_1_1;
            auto call_1_2 = ScheduleProps_getRtClass_0xc6fee8();
            call_1_1->vfunc_8("PlantRentalScheduleProps", call_1_2, &PlantRentalScheduleProps_construct_0x640f4c);
            PlantRentalScheduleProps_registerClass_0x640fc4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b648));
        }
        return x0;
        // 0x640e7c..0x640ee4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x640f4c (120 bytes, 30 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto PlantRentalScheduleProps_construct_0x640f4c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        *(int64_t*)(call_0_1) = &vtable_PlantRentalScheduleProps;
        *(int64_t*)((char*)(call_0_1) + 0x70) = 0;
        return call_0_1;
        // 0x640f4c..0x640fc4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x640fc4 (1088 bytes, 272 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto PlantRentalScheduleProps_registerClass_0x640fc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_20 = 10;
        local_21 = 0x746f6c73;
        local_30 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_25 = 49;
        local_38 = 0;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 10;
        local_25 = 50;
        local_30 = 0;
        local_21 = 0x746f6c73;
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
        local_20 = 0;
        local_28 = 0;
        local_20 = 10;
        local_25 = 51;
        local_30 = 0;
        local_21 = 0x746f6c73;
        local_38 = 2;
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
            x0 = (int64_t)(call_11_1);
            if (x0 != 0) {
                local_20 = 0;
                local_28 = 0;
                local_20 = 16;
                local_30 = 0;
                local_21 = 0x65707954746f6c53;
                x0->vfunc_6(&local_20, &local_8, 0);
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
                goto loc_6411d8;
            }
            x0 = (int64_t)(x19);
            loc_6411d8:
            operator_delete@plt(x0);
        }
        auto call_23_1 = sub_1624024();
        if (call_23_1 != 0) {
            auto call_24_1 = sub_162413c();
            x0 = (int64_t)(call_24_1);
            if (x0 != 0) {
                std::string sso_20 = "PlantRentalData";
                x0->vfunc_5(&sso_20, &PlantRentalData_buildSymbols_0x64140c, 48, 0);
            }
        }
        auto call_27_1 = sub_1624024();
        if (call_27_1 != 0) {
            auto call_28_1 = sub_162413c();
            x19 = (int64_t)(call_28_1);
            if (x19 != 0) {
                auto call_29_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_29_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_29_1) + 0x10) = *(int64_t*)((char*)("PlantRentalScheduleEvent") + 0x10);
                *(__int128*)(call_29_1) = *(__int128*)("PlantRentalScheduleEvent");
                *(uint8_t*)((char*)(call_29_1) + 0x18) = 0;
                x19->vfunc_5(&local_20, &PlantRentalScheduleEvent_buildSymbols_0x6415e0, 96, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        auto call_31_1 = sub_1624024();
        x0 = (int64_t)(call_31_1);
        if (x0 != 0) {
            auto call_32_1 = sub_162413c();
            x0 = (int64_t)(call_32_1);
            x19 = (int64_t)(call_32_1);
            if (x0 != 0) {
                auto call_33_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_33_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_33_1) + 0x10) = *(int64_t*)((char*)("PlantRentalScheduleProps") + 0x10);
                *(__int128*)(call_33_1) = *(__int128*)("PlantRentalScheduleProps");
                *(uint8_t*)((char*)(call_33_1) + 0x18) = 0;
                auto vcall_33_2 = x19->vfunc_5(&local_20, &PlantRentalScheduleProps_buildSymbols_0x641838, 136, 0);
                x0 = (int64_t)(vcall_33_2);
                if (((local_20) & 1) != 0) {
                    auto call_34_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_34_1);
                }
            }
        }
        return x0;
        // 0x640fc4..0x641404: 272 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 59 basic blocks (5 unwind)
    }

    // helper @ 0x64140c (468 bytes, 117 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto PlantRentalData_buildSymbols_0x64140c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        std::string sso_20 = "PlantType";
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 0, vcall_0_2);
        local_20 = 0;
        local_30 = 0;
        local_20 = 16;
        local_0 = 0;
        local_10 = 0;
        auto call_2_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_2_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
        auto call_2_2 = sub_5c2ba8(arg0, sp);
        auto vcall_2_3 = arg0->vfunc_13(arg1, &local_20, 24, call_2_2);
        x0 = (int64_t)(vcall_2_3);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x64140c..0x6415e0: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x6415e0 (600 bytes, 150 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto PlantRentalScheduleEvent_buildSymbols_0x6415e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        std::string sso_20 = "ScheduleEntry";
        auto vcall_0_1 = arg0->vfunc_11(&sso_20);
        auto vcall_0_2 = vcall_0_1->vfunc_13();
        x21 = (int64_t)(vcall_0_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_28 = 0;
        local_21 = 0x746f6c53;
        local_0 = 0;
        local_8 = 0;
        local_0 = 16;
        local_20 = 8;
        local_30 = 0;
        local_25 = 0;
        local_10 = 0;
        auto call_2_2 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 64, call_2_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_28 = 0;
        local_30 = 0;
        local_20 = 12;
        local_25 = 29556;
        local_21 = 0x6e616c50;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_6_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_6_1) + 0xc) = *(__int128*)((char*)("std::vector<PlantRentalData>") + 0xc);
        *(__int128*)(call_6_1) = *(__int128*)("std::vector<PlantRentalData>");
        *(uint8_t*)((char*)(call_6_1) + 0x1c) = 0;
        auto call_6_2 = sub_64308c(arg0, sp);
        auto vcall_6_3 = arg0->vfunc_13(arg1, &local_20, 72, call_6_2);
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
        // 0x6415e0..0x641838: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x641838 (624 bytes, 156 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto PlantRentalScheduleProps_buildSymbols_0x641838(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b648));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b648) = call_1_1;
            auto call_1_2 = ScheduleProps_getRtClass_0xc6fee8();
            call_1_1->vfunc_8("PlantRentalScheduleProps", call_1_2, &PlantRentalScheduleProps_construct_0x640f4c);
            PlantRentalScheduleProps_registerClass_0x640fc4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b648));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b648));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b648) = call_3_1;
            auto call_3_2 = ScheduleProps_getRtClass_0xc6fee8();
            call_3_1->vfunc_8("PlantRentalScheduleProps", call_3_2, &PlantRentalScheduleProps_construct_0x640f4c);
            PlantRentalScheduleProps_registerClass_0x640fc4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b648));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "ScheduleProps";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "RAPScheduleEntries";
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0x1d) = *(int64_t*)((char*)("std::vector<PlantRentalScheduleEvent>") + 0x1d);
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<PlantRentalScheduleEvent>");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::vector<PlantRentalScheduleEvent>") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x25) = 0;
        auto call_6_3 = sub_64373c(arg0, sp);
        auto vcall_6_4 = arg0->vfunc_13(arg1, &sso_20, 112, call_6_3);
        x0 = (int64_t)(vcall_6_4);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x641838..0x641aa8: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x641ab0 (316 bytes, 79 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto sub_641ab0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        float s8 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b408(x20);
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(call_2_1);
        x20 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x20 != x22) {
            s8 = (float)(((float)((int64_t)(x0))));
            do {
                nzcv = arm64_fcmp_nzcv(((float)((int64_t)(*(int64_t*)((char*)(x20) + 0x20)))), s8); // 0x641b38
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
                if (((float)((int64_t)(x8))) < s8) {
                    if ((*(int64_t*)((char*)(x20) + 0x18) | x8) != 0) goto loc_641b7c;
                }
                x0 = (int64_t)(local_8);
                if (x0 != local_10) {
                    sub_644ca4(x0, x20);
                    local_8 = (int64_t)((local_8 + 96));
                } else {
                    sub_64525c(sp, x20);
                }
                loc_641b7c:
                x20 = (int64_t)((x20 + 96));
            } while (x22 != x20);
        }
        if (sp != arg1) {
            sub_644238(arg1, local_0, local_8);
        }
        auto call_12_1 = sub_641dec(sp);
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0x641ab0..0x641bec: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x64308c (212 bytes, 53 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64308c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_PlantRentalData;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x64308c..0x643160: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x64373c (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64373c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_PlantRentalScheduleEvent;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x64373c..0x643810: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x643dc8 (200 bytes, 50 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_643dc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_643df0: // loop header
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x21 != x20) {
            *(int64_t*)((char*)(arg0) + 0x10) = (x21 - 96);
            sub_643e90((x21 - 24));
            x22 = (int64_t)((x21 - 96));
            x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x38));
            if (x23 != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x30));
                if (x8 != x23) {
                    x24 = (int64_t)(x8);
                    do {
                        x24 = (int64_t)((x24 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x24);
                    } while (x23 != x8);
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x38));
                    goto loc_643e4c;
                }
                x0 = (int64_t)(x23);
                loc_643e4c:
                *(int64_t*)((char*)(x21) - 0x30) = x23;
                operator_delete@plt(x0);
            }
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) goto loc_643df0;
            goto loc_643de8;
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        loc_643de8: // loop header
        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x50));
        goto loc_643df0;
        // 0x643dc8..0x643e90: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x644238 (624 bytes, 156 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_644238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)(arg0));
        x25 = (int64_t)((((int64_t)((arg2 - arg1)) >> 5) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 5) * x8)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 5) * x8))) {
            sub_6444a8(arg0);
            x22 = 0x2aaaaaaaaaaaaaa;
            if ((uint64_t)(x25) > (uint64_t)(x22)) goto loc_6444a0;
            x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)(arg0))) >> 5) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x155555555555554)) {
                x22 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x25)) ? x25 : (x8 << 1)));
            }
            auto call_4_1 = operator_new@plt(((x22 + (x22 << 1)) << 5));
            *(int64_t*)(arg0) = call_4_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_4_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_4_1 + ((x22 + (x22 << 1)) << 5));
            x0 = (int64_t)(call_4_1);
            if (arg1 == arg2) {
                loc_644480:
                return x0;
            }
            do {
                sub_644ca4(x0, x21);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 96);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 96));
                x21 = (int64_t)((x21 + 96));
            } while (arg2 != x21);
            goto loc_644480;
        }
        auto v7_1 = (((uint64_t)(x25) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 5) * x8))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)) : arg2);
        int64_t prev_x8_7 = x8;
        x8 = (int64_t)(v7_1);
        x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 5) * prev_x8_7));
        x22 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)));
        x28 = (int64_t)((v7_1 - arg1));
        if ((x8 - arg1) != 0) {
            local_0 = (int64_t)(x10);
            local_8 = (int64_t)(x8);
            x26 = 0;
            do {
                if (arg1 != x24) {
                    auto v10_1 = (((((int32_t)(*(uint8_t*)((arg1 + x26)))) & 1) != 0) ? *(int64_t*)((char*)((arg1 + x26)) + 0x10) : ((arg1 + x26) + 1));
                    auto v10_2 = (((((int32_t)(*(uint8_t*)((arg1 + x26)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg1 + x26))) >> 1) : *(int64_t*)((char*)((arg1 + x26)) + 0x8));
                    sub_5afa28((x24 + x26), v10_1, v10_2);
                    *(__int128*)((char*)((x24 + x26)) + 0x18) = *(__int128*)((char*)((arg1 + x26)) + 0x18);
                    sub_644574(((x24 + x26) + 40), *(int64_t*)((char*)((arg1 + x26)) + 0x28), *(int64_t*)((char*)((arg1 + x26)) + 0x30));
                    *(int32_t*)((char*)((x24 + x26)) + 0x40) = ((int32_t)(*(int32_t*)((char*)((arg1 + x26)) + 0x40)));
                    auto call_10_5 = sub_644888(((x24 + x26) + 72), *(int64_t*)((char*)((arg1 + x26)) + 0x48), *(int64_t*)((char*)((arg1 + x26)) + 0x50));
                    x0 = (int64_t)(call_10_5);
                }
                x26 = (int64_t)((x26 + 96));
            } while (x28 != x26);
            x8 = (int64_t)(local_8);
            x10 = (int64_t)(local_0);
            x24 = (int64_t)((x24 + x26));
        }
        if ((uint64_t)(x25) > (uint64_t)(x10)) {
            if (x8 == arg2) goto loc_644480;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                sub_644ca4(x0, x22);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 96);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 96));
                x22 = (int64_t)((x22 + 96));
            } while (arg2 != x22);
            goto loc_644480;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x24) {
            do {
                auto call_19_1 = sub_643e90((x20 - 24));
                x0 = (int64_t)(call_19_1);
                x21 = (int64_t)((x20 - 96));
                x22 = (int64_t)(*(int64_t*)((char*)(x20) - 0x38));
                if (x22 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x20) - 0x30));
                    if (x8 != x22) {
                        x23 = (int64_t)(x8);
                        do {
                            x23 = (int64_t)((x23 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x23);
                        } while (x22 != x8);
                        x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x38));
                        goto loc_644458;
                    }
                    x0 = (int64_t)(x22);
                    loc_644458:
                    *(int64_t*)((char*)(x20) - 0x30) = x22;
                    auto call_27_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_27_1);
                }
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    auto call_29_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x50));
                    x0 = (int64_t)(call_29_1);
                }
                x20 = (int64_t)(x21);
            } while (x20 != x24);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        goto loc_644480;
        loc_6444a0:
        throw_length_error_0x5ac8b8(arg0);
        // 0x644238..0x6444a8: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 34 basic blocks (0 unwind)
    }

    // helper @ 0x6444a8 (204 bytes, 51 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6444a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 != x20) {
                do {
                    sub_643e90((x21 - 24));
                    x22 = (int64_t)((x21 - 96));
                    x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x38));
                    if (x23 != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x30));
                        if (x8 != x23) {
                            x24 = (int64_t)(x8);
                            do {
                                x24 = (int64_t)((x24 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x24);
                            } while (x23 != x8);
                            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x38));
                            goto loc_644520;
                        }
                        x0 = (int64_t)(x23);
                        loc_644520:
                        *(int64_t*)((char*)(x21) - 0x30) = x23;
                        operator_delete@plt(x0);
                    }
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x50));
                    }
                    x21 = (int64_t)(x22);
                } while (x21 != x20);
                x0 = (int64_t)(*(int64_t*)(arg0));
                goto loc_644550;
            }
            x0 = (int64_t)(x20);
            loc_644550:
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            auto call_16_1 = operator_delete@plt(x0);
            *(int64_t*)(arg0) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            x0 = (int64_t)(call_16_1);
        }
        return x0;
        // 0x6444a8..0x644574: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x644888 (580 bytes, 145 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_644888(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)((((int64_t)((arg2 - arg1)) >> 4) * 0xaaaaaaaaaaaaaaab));
        x22 = (int64_t)(arg1);
        x25 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)((((int64_t)((x20 - x22)) >> 4) * x8)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 4) * x8))) {
            sub_644be0(arg0);
            x23 = 0x555555555555555;
            if ((uint64_t)(x21) > (uint64_t)(x23)) goto loc_644ac4;
            x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x2aaaaaaaaaaaaa9)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x21)) ? x21 : (x8 << 1)));
            }
            auto call_4_1 = operator_new@plt(((x23 + (x23 << 1)) << 4));
            *(int64_t*)(arg0) = call_4_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_4_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_4_1 + ((x23 + (x23 << 1)) << 4));
            goto loc_644a0c;
        }
        auto v5_1 = (((uint64_t)(x21) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x25)) >> 4) * x8))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x25)) : arg2);
        x1 = (int64_t)(v5_1);
        x26 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x25)) >> 4) * x8));
        x27 = (int64_t)((v5_1 - arg1));
        if ((x1 - arg1) != 0) {
            x28 = 0;
            do {
                if (arg1 != x25) {
                    auto v8_1 = (((((int32_t)(*(uint8_t*)((arg1 + x28)))) & 1) != 0) ? *(int64_t*)((char*)((arg1 + x28)) + 0x10) : ((arg1 + x28) + 1));
                    auto v8_2 = (((((int32_t)(*(uint8_t*)((arg1 + x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg1 + x28))) >> 1) : *(int64_t*)((char*)((arg1 + x28)) + 0x8));
                    sub_5afa28((x25 + x28), v8_1, v8_2);
                    auto call_8_4 = sub_644574(((x25 + x28) + 24), *(int64_t*)((char*)((arg1 + x28)) + 0x18), *(int64_t*)((char*)((arg1 + x28)) + 0x20));
                    x0 = (int64_t)(call_8_4);
                }
                x28 = (int64_t)((x28 + 48));
            } while (x27 != x28);
            x25 = (int64_t)((x25 + x28));
        }
        if ((uint64_t)(x21) > (uint64_t)(x26)) {
            loc_644a0c:
            return sub_644acc();
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x25) {
            do {
                x21 = (int64_t)((x20 - 48));
                x22 = (int64_t)(*(int64_t*)((char*)(x20) - 0x18));
                if (x22 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x20) - 0x10));
                    if (x8 != x22) {
                        x23 = (int64_t)(x8);
                        do {
                            x23 = (int64_t)((x23 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x23);
                        } while (x22 != x8);
                        x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x18));
                        goto loc_644a7c;
                    }
                    x0 = (int64_t)(x22);
                    loc_644a7c:
                    *(int64_t*)((char*)(x20) - 0x10) = x22;
                    auto call_23_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_23_1);
                }
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    auto call_25_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x20));
                    x0 = (int64_t)(call_25_1);
                }
                x20 = (int64_t)(x21);
            } while (x20 != x25);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x25;
        return x0;
        loc_644ac4:
        throw_length_error_0x5ac8b8(arg0);
        // 0x644888..0x644acc: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // helper @ 0x644acc (276 bytes, 69 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_644acc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (x21 != arg2) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                *(int64_t*)((char*)(x20) + 0x8) = 0;
                *(int64_t*)((char*)(x20) + 0x10) = 0;
                *(int64_t*)(x20) = 0;
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                    *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                    *(__int128*)(x20) = *(__int128*)(x21);
                } else {
                    x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                    if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_644bbc;
                    x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                    if ((uint64_t)(x23) < (uint64_t)(23)) {
                        *(uint8_t*)(x20) = ((int32_t)((x23 << 1)));
                        x25 = (int64_t)((x20 + 0x1));
                        if (x23 != 0) goto loc_644b6c;
                        goto loc_644b7c;
                    }
                    auto call_8_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x20) + 0x8) = x23;
                    *(int64_t*)((char*)(x20) + 0x10) = call_8_1;
                    *(int64_t*)(x20) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
                    x25 = (int64_t)(call_8_1);
                    loc_644b6c:
                    memcpy@plt(x25, x24, x23);
                    loc_644b7c:
                    *(uint8_t*)((char*)(x25) + x23) = 0;
                }
                auto call_11_1 = sub_603560((x20 + 24), (x21 + 24));
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 48);
                x0 = (int64_t)(call_11_1);
                x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 48));
                x21 = (int64_t)((x21 + 48));
            } while (arg2 != x21);
        }
        return x0;
        loc_644bbc:
        throw_length_error_0x5ac64c(x20);
        // 0x644acc..0x644be0: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x644be0 (196 bytes, 49 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_644be0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 != x20) {
                do {
                    x22 = (int64_t)((x21 - 48));
                    x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                    if (x23 != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                        if (x8 != x23) {
                            x24 = (int64_t)(x8);
                            do {
                                x24 = (int64_t)((x24 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x24);
                            } while (x23 != x8);
                            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                            goto loc_644c50;
                        }
                        x0 = (int64_t)(x23);
                        loc_644c50:
                        *(int64_t*)((char*)(x21) - 0x10) = x23;
                        operator_delete@plt(x0);
                    }
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                    }
                    x21 = (int64_t)(x22);
                } while (x21 != x20);
                x0 = (int64_t)(*(int64_t*)(arg0));
                goto loc_644c80;
            }
            x0 = (int64_t)(x20);
            loc_644c80:
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            auto call_16_1 = operator_delete@plt(x0);
            *(int64_t*)(arg0) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            x0 = (int64_t)(call_16_1);
        }
        return x0;
        // 0x644be0..0x644ca4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x644ca4 (444 bytes, 111 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_644ca4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_644ddc;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_644d30;
                goto loc_644d40;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_644d30:
            memcpy@plt(x23, x22, x21);
            loc_644d40:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)((char*)(arg0) + 0x18) = *(__int128*)((char*)(arg1) + 0x18);
        sub_603560((arg0 + 40), (arg1 + 40));
        *(int64_t*)((arg0 + 0x48)) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0x48)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x40)));
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x50) - *(int64_t*)((char*)(arg1) + 0x48)));
        x21 = (int64_t)((arg0 + 0x48));
        if (x0 != 0) {
            x22 = (int64_t)((((int64_t)(x0) >> 4) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x22) >= (uint64_t)(0x555555555555556)) goto loc_644dd4;
            auto call_11_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x48) = call_11_1;
            *(int64_t*)((char*)(arg0) + 0x50) = call_11_1;
            *(int64_t*)((char*)(arg0) + 0x58) = (call_11_1 + (x22 * 48));
            auto call_11_2 = sub_644acc(x21, *(int64_t*)((char*)(arg1) + 0x48), *(int64_t*)((char*)(arg1) + 0x50), x22);
            x0 = (int64_t)(call_11_2);
        }
        return x0;
        loc_644dd4:
        throw_length_error_0x5ac8b8(x21);
        loc_644ddc:
        throw_length_error_0x5ac64c(arg0);
        // 0x644ca4..0x644e60: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0x64525c (496 bytes, 124 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64525c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xaaaaaaaaaaaaaaab;
        x23 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) * 0xaaaaaaaaaaaaaaab));
        x24 = 0x2aaaaaaaaaaaaaa;
        if ((uint64_t)(x8) <= (uint64_t)(x24)) {
            bool cond_1 = ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 5) * x10)) >= (uint64_t)(0x155555555555555));
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)((arg0 + 16));
            x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - prev_x9_1)) >> 5) * x10));
            if (!cond_1) {
                local_18 = 0;
                local_20 = (int64_t)(x9);
                x22 = (int64_t)((sp + 24));
                x24 = (int64_t)((((uint64_t)((x10 << 1)) < (uint64_t)(x8)) ? x8 : (x10 << 1)));
                if (x24 != 0) goto loc_645308;
                x0 = 0;
                goto loc_645314;
            }
            local_18 = 0;
            local_20 = (int64_t)(x9);
            x22 = (int64_t)((sp + 24));
            loc_645308:
            auto call_5_1 = operator_new@plt(((x24 + (x24 << 1)) << 5));
            x0 = (int64_t)(call_5_1);
            loc_645314:
            local_10 = (int64_t)((x0 + (x23 * 96)));
            local_18 = (int64_t)((x0 + (x24 * 96)));
            local_0 = (int64_t)(x0);
            local_8 = (int64_t)((x0 + (x23 * 96)));
            sub_644ca4((x0 + (x23 * 96)), arg1);
            local_10 = (int64_t)((local_10 + 96));
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x11 = (int64_t)((local_10 + 96));
            if (x9 != x8) {
                x10 = (int64_t)(local_8);
                do {
                    *(int64_t*)((char*)(x10) - 0x50) = *(int64_t*)((char*)(x9) - 0x50);
                    *(__int128*)((char*)(x10) - 0x60) = *(__int128*)((char*)(x9) - 0x60);
                    *(int64_t*)((char*)(x9) - 0x58) = 0;
                    *(int64_t*)((char*)(x9) - 0x50) = 0;
                    *(int64_t*)((char*)(x9) - 0x60) = 0;
                    *(int64_t*)((char*)(x10) - 0x30) = 0;
                    *(int64_t*)((char*)(x10) - 0x28) = 0;
                    *(int64_t*)((char*)(x10) - 0x38) = 0;
                    *(__int128*)((char*)(x10) - 0x48) = *(__int128*)((char*)(x9) - 0x48);
                    *(__int128*)((char*)(x10) - 0x38) = *(__int128*)((char*)(x9) - 0x38);
                    *(int64_t*)((char*)(x10) - 0x28) = *(int64_t*)((char*)(x9) - 0x28);
                    *(int64_t*)((char*)(x9) - 0x30) = 0;
                    *(int64_t*)((char*)(x9) - 0x28) = 0;
                    *(int64_t*)((char*)(x9) - 0x38) = 0;
                    *(int64_t*)((char*)(x10) - 0x10) = 0;
                    *(int64_t*)((char*)(x10) - 0x8) = 0;
                    *(int64_t*)((char*)(x10) - 0x18) = 0;
                    *(int32_t*)((char*)(x10) - 0x20) = ((int32_t)(*(int32_t*)((char*)(x9) - 0x20)));
                    *(__int128*)((char*)(x10) - 0x18) = *(__int128*)((char*)(x9) - 0x18);
                    *(int64_t*)((char*)(x10) - 0x8) = *(int64_t*)((char*)(x9) - 0x8);
                    *(int64_t*)((char*)(x9) - 0x10) = 0;
                    *(int64_t*)((char*)(x9) - 0x8) = 0;
                    *(int64_t*)((char*)(x9) - 0x18) = 0;
                    local_8 = (int64_t)((local_8 - 96));
                    x9 = (int64_t)((x9 - 96));
                    x10 = (int64_t)((local_8 - 96));
                } while (x8 != x9);
                x8 = (int64_t)(*(int64_t*)(arg0));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x11 = (int64_t)(local_10);
                goto loc_6453e0;
            }
            x10 = (int64_t)(local_8);
            loc_6453e0:
            *(int64_t*)(arg0) = x10;
            *(int64_t*)((char*)(arg0) + 0x8) = x11;
            local_8 = (int64_t)(x8);
            local_10 = (int64_t)(x9);
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x22);
            *(int64_t*)(x22) = *(int64_t*)((char*)(arg0) + 0x10);
            local_0 = (int64_t)(x8);
            auto call_11_1 = sub_643dc8(sp);
            x0 = (int64_t)(call_11_1);
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0x64525c..0x64544c: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x2380c70) ---
    //   [0] 0x640ee4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x641404  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x642f88  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x642fbc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x641aa8  own implementation (rendered above); introduced by ScheduleProps
};
