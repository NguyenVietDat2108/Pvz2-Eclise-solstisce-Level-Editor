// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: RiftSchedule | VTable: 0x24cbde8 (14 virtual slots) | type_info 0x24cbe60 | sizeof: 0x40 (64 bytes)
// C++ name: RiftSchedule
// Inheritance (RTTI primary bases): RiftSchedule -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class RiftSchedule : public PropertySheetBase {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    int64_t Events; // +0x28 (RiftSchedule :: std::vector<RiftEventDefinition>, default=[])
    int64_t Events_end; // +0x30 (RiftSchedule::Events.__end_ :: int64_t)

    // vtable[0] @ 0x13a08c0 (104 bytes, 26 instructions)
    // strings: ["RiftSchedule"]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2592db0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2592db0) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("RiftSchedule", call_1_2, &RiftSchedule_construct_0x13a0928);
            RiftSubEventDefinition_registerClass_0x13a0984();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2592db0));
        }
        return x0;
        // 0x13a08c0..0x13a0928: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13a0b28 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13a0b28..0x13a0b30: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13a36b0 (204 bytes, 51 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_RiftSchedule;
        x21 = (int64_t)(this->Events);
        if (x21 != 0) {
            x20 = (int64_t)(this->Events_end);
            if (x20 != x21) {
                do {
                    sub_13a4fe4((x20 - 256));
                    x20 = (int64_t)((x20 - 256));
                } while (x21 != x20);
                x0 = (int64_t)(this->Events);
                goto loc_13a3708;
            }
            x0 = (int64_t)(x21);
            loc_13a3708:
            this->Events_end = x21;
            operator_delete@plt(x0);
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
                goto loc_13a3760;
            }
            x0 = (int64_t)(x20);
            loc_13a3760:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x13a36b0..0x13a377c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13a377c (212 bytes, 53 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_RiftSchedule;
        x21 = (int64_t)(this->Events);
        if (x21 != 0) {
            x20 = (int64_t)(this->Events_end);
            if (x20 != x21) {
                do {
                    sub_13a4fe4((x20 - 256));
                    x20 = (int64_t)((x20 - 256));
                } while (x21 != x20);
                x0 = (int64_t)(this->Events);
                goto loc_13a37d4;
            }
            x0 = (int64_t)(x21);
            loc_13a37d4:
            this->Events_end = x21;
            operator_delete@plt(x0);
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
                goto loc_13a382c;
            }
            x0 = (int64_t)(x20);
            loc_13a382c:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x13a377c..0x13a3850: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x13a0858 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto RiftSchedule_getRtClass_0x13a0858(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2592db0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2592db0) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("RiftSchedule", call_1_2, &RiftSchedule_construct_0x13a0928);
            RiftSubEventDefinition_registerClass_0x13a0984();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2592db0));
        }
        return x0;
        // 0x13a0858..0x13a08c0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13a0928 (92 bytes, 23 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto RiftSchedule_construct_0x13a0928(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(64);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)(call_0_1) = &vtable_RiftSchedule;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        return call_0_1;
        // 0x13a0928..0x13a0984: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x13a0984 (420 bytes, 105 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto RiftSubEventDefinition_registerClass_0x13a0984(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "RiftSubEventDefinition";
                x0->vfunc_5(sp, &RiftSubEventDefinition_buildSymbols_0x13a0b30, 40, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "RiftEventDefinition";
                x0->vfunc_5(sp, &RiftEventDefinition_buildSymbols_0x13a0d10, 0x100, 0);
            }
        }
        auto call_8_1 = sub_1624024();
        x0 = (int64_t)(call_8_1);
        if (x0 != 0) {
            auto call_9_1 = sub_162413c();
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                sso_0 = "RiftSchedule";
                auto vcall_10_1 = x0->vfunc_5(sp, &RiftSchedule_buildSymbols_0x13a141c, 64, 0);
                x0 = (int64_t)(vcall_10_1);
            }
        }
        return x0;
        // 0x13a0984..0x13a0b28: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x13a0b30 (480 bytes, 120 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto RiftSubEventDefinition_buildSymbols_0x13a0b30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "StartDeltaDays";
        auto vcall_0_1 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        sso_0 = "EndDeltaDays";
        auto vcall_2_1 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, sp, 8, vcall_2_1);
        sso_0 = "SubEventPropertyKey";
        auto vcall_4_1 = arg0->vfunc_7(4, 1);
        auto vcall_4_2 = arg0->vfunc_10(0, vcall_4_1, 0);
        auto vcall_4_3 = arg0->vfunc_13(arg1, sp, 16, vcall_4_2);
        x0 = (int64_t)(vcall_4_3);
        return x0;
        // 0x13a0b30..0x13a0d10: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x13a0d10 (1804 bytes, 451 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto RiftEventDefinition_buildSymbols_0x13a0d10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        std::string sso_20 = "StartDate";
        auto vcall_0_1 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &sso_20, 0, vcall_0_1);
        local_20 = 0;
        local_30 = 0;
        local_20 = 14;
        auto vcall_2_1 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &local_20, 8, vcall_2_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "PerkProgressionKey";
        auto vcall_4_1 = arg0->vfunc_7(4, 1);
        auto vcall_4_2 = arg0->vfunc_10(0, vcall_4_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 16, vcall_4_2);
        sso_20 = "RiftZombieSwapPropsKey";
        auto vcall_6_1 = arg0->vfunc_7(4, 1);
        auto vcall_6_2 = arg0->vfunc_10(0, vcall_6_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 160, vcall_6_2);
        sso_20 = "SubEvents";
        local_0 = 0;
        local_10 = 0;
        auto call_8_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_8_1);
        *(uint8_t*)((char*)(call_8_1) + 0x22) = 62;
        *(uint16_t*)((char*)(call_8_1) + 0x20) = 28271;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_8_1) = *(__int128*)("std::vector<RiftSubEventDefinition>");
        *(__int128*)((char*)(call_8_1) + 0x10) = *(__int128*)((char*)("std::vector<RiftSubEventDefinition>") + 0x10);
        *(uint8_t*)((char*)(call_8_1) + 0x23) = 0;
        auto call_8_2 = sub_13a42ec(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 40, call_8_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "RiftConfigKey";
        auto vcall_12_1 = arg0->vfunc_7(4, 1);
        auto vcall_12_2 = arg0->vfunc_10(0, vcall_12_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 64, vcall_12_2);
        sso_20 = "RiftWorld";
        auto vcall_14_1 = arg0->vfunc_7(4, 1);
        auto vcall_14_2 = arg0->vfunc_10(0, vcall_14_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 88, vcall_14_2);
        sso_20 = "RiftLevelUnlocksKey";
        auto vcall_16_1 = arg0->vfunc_7(4, 1);
        auto vcall_16_2 = arg0->vfunc_10(0, vcall_16_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 112, vcall_16_2);
        auto call_18_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_18_1);
        *(uint8_t*)((char*)(call_18_1) + 0x1d) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_18_1) + 0xd) = *(__int128*)((char*)("RiftLevelFirstClearRewardsKey") + 0xd);
        *(__int128*)(call_18_1) = *(__int128*)("RiftLevelFirstClearRewardsKey");
        auto vcall_18_2 = arg0->vfunc_7(4, 1);
        auto vcall_18_3 = arg0->vfunc_10(0, vcall_18_2, 0);
        arg0->vfunc_13(arg1, &local_20, 136, vcall_18_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "ZombossLevel";
        auto vcall_20_1 = arg0->vfunc_7(4, 1);
        auto vcall_20_2 = arg0->vfunc_10(0, vcall_20_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 184, vcall_20_2);
        sso_20 = "ZombossRewards";
        auto vcall_22_1 = arg0->vfunc_7(4, 1);
        auto vcall_22_2 = arg0->vfunc_10(0, vcall_22_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 208, vcall_22_2);
        sso_20 = "TitleText";
        auto vcall_24_1 = arg0->vfunc_7(4, 1);
        auto vcall_24_2 = arg0->vfunc_10(0, vcall_24_1, 0);
        auto vcall_24_3 = arg0->vfunc_13(arg1, &sso_20, 232, vcall_24_2);
        x0 = (int64_t)(vcall_24_3);
        return x0;
        // 0x13a0d10..0x13a141c: 451 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 46 basic blocks (11 unwind)
    }

    // helper @ 0x13a141c (604 bytes, 151 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto RiftSchedule_buildSymbols_0x13a141c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2592db0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2592db0) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("RiftSchedule", call_1_2, &RiftSchedule_construct_0x13a0928);
            RiftSubEventDefinition_registerClass_0x13a0984();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2592db0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2592db0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2592db0) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("RiftSchedule", call_3_2, &RiftSchedule_construct_0x13a0928);
            RiftSubEventDefinition_registerClass_0x13a0984();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2592db0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PropertySheetBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_30 = 0;
        local_20 = 12;
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_2);
        *(uint8_t*)((char*)(call_6_2) + 0x20) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<RiftEventDefinition>");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::vector<RiftEventDefinition>") + 0x10);
        auto call_6_3 = sub_13a4814(arg0, sp);
        auto vcall_6_4 = arg0->vfunc_13(arg1, &local_20, 40, call_6_3);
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
        // 0x13a141c..0x13a1678: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x13a42ec (212 bytes, 53 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a42ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_RiftSubEventDefinition;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x13a42ec..0x13a43c0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x13a4814 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a4814(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_RiftEventDefinition;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x13a4814..0x13a48e8: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x13a4fe4 (336 bytes, 84 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a4fe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0xe8))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xd0))) & 1) != 0) goto loc_13a5068;
            loc_13a5008: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb8))) & 1) != 0) goto loc_13a5078;
            loc_13a5010: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa0))) & 1) != 0) goto loc_13a5088;
            loc_13a5018: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x88))) & 1) != 0) goto loc_13a5098;
            loc_13a5020: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x70))) & 1) != 0) goto loc_13a50a8;
            loc_13a5028: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x58))) & 1) != 0) goto loc_13a50b8;
            loc_13a5030: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x40))) & 1) != 0) goto loc_13a50c8;
            loc_13a5038: // loop header
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if (x20 != 0) goto loc_13a50d8;
            loc_13a5040: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & 1) != 0) goto loc_13a5120;
            loc_13a5048: // loop header
            return x0;
        }
        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xf8));
        x0 = (int64_t)(call_11_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xd0))) & 1) == 0) goto loc_13a5008;
        loc_13a5068:
        auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xe0));
        x0 = (int64_t)(call_12_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb8))) & 1) == 0) goto loc_13a5010;
        loc_13a5078:
        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xc8));
        x0 = (int64_t)(call_13_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa0))) & 1) == 0) goto loc_13a5018;
        loc_13a5088:
        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xb0));
        x0 = (int64_t)(call_14_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x88))) & 1) == 0) goto loc_13a5020;
        loc_13a5098:
        auto call_15_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x98));
        x0 = (int64_t)(call_15_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x70))) & 1) == 0) goto loc_13a5028;
        loc_13a50a8:
        auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x80));
        x0 = (int64_t)(call_16_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x58))) & 1) == 0) goto loc_13a5030;
        loc_13a50b8:
        auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x68));
        x0 = (int64_t)(call_17_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x40))) & 1) == 0) goto loc_13a5038;
        loc_13a50c8:
        auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x50));
        x0 = (int64_t)(call_18_1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x20 == 0) goto loc_13a5040;
        loc_13a50d8:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x8 != x20) {
            do {
                x21 = (int64_t)((x8 - 40));
                if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            goto loc_13a5110;
        }
        x0 = (int64_t)(x20);
        loc_13a5110:
        *(int64_t*)((char*)(arg0) + 0x30) = x20;
        auto call_25_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_25_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & 1) == 0) goto loc_13a5048;
        loc_13a5120:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x20));
        // 0x13a4fe4..0x13a5134: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24cbde8) ---
    //   [0] 0x13a08c0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13a0b28  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13a36b0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x13a377c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
};
