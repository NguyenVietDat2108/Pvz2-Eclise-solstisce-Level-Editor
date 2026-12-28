// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ThymedEventTrackDefinition | VTable: 0x24d1f30 (14 virtual slots) | type_info 0x24d1fa0 | sizeof: 0xa0 (160 bytes)
// C++ name: ThymedEventTrackDefinition
// Inheritance (RTTI primary bases): ThymedEventTrackDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ThymedEventTrackDefinition : public PropertySheetBase {
public:
    // Member Fields (14 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    int32_t Track; // +0x28 (ThymedEventTrackDefinition :: ThymedEventTrack)
    void* ActiveTab; // +0x30 (ThymedEventTrackDefinition :: std::string, default="IMAGE_UI_GENERIC_GREENTAB_ACTIVE")
    char* ActiveTab_data; // +0x40 (ThymedEventTrackDefinition::ActiveTab.__data_ :: char*)
    void* DownTab; // +0x48 (ThymedEventTrackDefinition :: std::string, default="IMAGE_UI_GENERIC_GREENTAB_DOWN")
    char* DownTab_data; // +0x58 (ThymedEventTrackDefinition::DownTab.__data_ :: char*)
    int32_t EnergyCap; // +0x60 (ThymedEventTrackDefinition :: long, default=20)
    int64_t EnergyCostPerNode; // +0x68 (ThymedEventTrackDefinition :: std::vector<long>, default=[])
    int64_t EnergyCostPerNode_end; // +0x70 (ThymedEventTrackDefinition::EnergyCostPerNode.__end_ :: int64_t)
    int32_t EnergyRefillPeriodSeconds; // +0x80 (ThymedEventTrackDefinition :: long, default=60)
    int64_t HintTexts; // +0x88 (ThymedEventTrackDefinition :: std::vector<std::string>, default=[])
    int64_t HintTexts_end; // +0x90 (ThymedEventTrackDefinition::HintTexts.__end_ :: int64_t)

    // vtable[0] @ 0x13fa2d0 (104 bytes, 26 instructions)
    // strings: ["ThymedEventTrackDefinition"]
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593ec0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593ec0) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("ThymedEventTrackDefinition", call_1_2, &ThymedEventTrackDefinition_construct_0x13fa338);
            ThymedEventTrackDefinition_registerClass_0x13fa378();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593ec0));
        }
        return x0;
        // 0x13fa2d0..0x13fa338: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13fa864 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13fa864..0x13fa86c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1400664 (264 bytes, 66 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ThymedEventTrackDefinition;
        x20 = (int64_t)(this->HintTexts);
        if (x20 != 0) {
            x8 = (int64_t)(this->HintTexts_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->HintTexts);
                goto loc_14006c8;
            }
            x0 = (int64_t)(x20);
            loc_14006c8:
            this->HintTexts_end = x20;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->EnergyCostPerNode);
        if (x0 != 0) {
            this->EnergyCostPerNode_end = x0;
            operator_delete@plt(x0);
        }
        if (((this->DownTab) & 1) != 0) {
            operator_delete@plt(this->DownTab_data);
        }
        if (((this->ActiveTab) & 1) != 0) {
            operator_delete@plt(this->ActiveTab_data);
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
                goto loc_1400750;
            }
            x0 = (int64_t)(x20);
            loc_1400750:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x1400664..0x140076c: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x140076c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ThymedEventTrackDefinition_vfunc_2_0x1400664(this);
        return operator_delete@plt(this);
        // 0x140076c..0x1400790: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x13fa268 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto ThymedEventTrackDefinition_getRtClass_0x13fa268(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593ec0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593ec0) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("ThymedEventTrackDefinition", call_1_2, &ThymedEventTrackDefinition_construct_0x13fa338);
            ThymedEventTrackDefinition_registerClass_0x13fa378();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593ec0));
        }
        return x0;
        // 0x13fa268..0x13fa2d0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13fa338 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    auto ThymedEventTrackDefinition_construct_0x13fa338(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(160);
        sub_13fa6c8();
        return call_0_1;
        // 0x13fa338..0x13fa378: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x13fa378 (848 bytes, 212 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto ThymedEventTrackDefinition_registerClass_0x13fa378(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_27 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_20 = 12;
        local_25 = 12651;
        local_28 = 0;
        local_30 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_21 = 0x63617274;
        local_27 = 0;
        local_38 = 0;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 12;
        local_28 = 0;
        local_30 = 0;
        local_25 = 12907;
        local_21 = 0x63617274;
        local_27 = 0;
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
        local_20 = 12;
        local_28 = 0;
        local_30 = 0;
        local_25 = 13163;
        local_21 = 0x63617274;
        local_27 = 0;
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
                std::string sso_20 = "ThymedEventTrack";
                x0->vfunc_6(&sso_20, &local_8, 0);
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
                goto loc_13fa588;
            }
            x0 = (int64_t)(x19);
            loc_13fa588:
            operator_delete@plt(x0);
        }
        auto call_23_1 = sub_1624024();
        x0 = (int64_t)(call_23_1);
        if (x0 != 0) {
            auto call_24_1 = sub_162413c();
            x0 = (int64_t)(call_24_1);
            x19 = (int64_t)(call_24_1);
            if (x0 != 0) {
                auto call_25_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_25_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_25_1) + 0xa) = *(__int128*)((char*)("ThymedEventTrackDefinition") + 0xa);
                *(__int128*)(call_25_1) = *(__int128*)("ThymedEventTrackDefinition");
                *(uint8_t*)((char*)(call_25_1) + 0x1a) = 0;
                auto vcall_25_2 = x19->vfunc_5(&local_20, &ThymedEventTrackDefinition_buildSymbols_0x13fa86c, 160, 0);
                x0 = (int64_t)(vcall_25_2);
                if (((local_20) & 1) != 0) {
                    auto call_26_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_26_1);
                }
            }
        }
        return x0;
        // 0x13fa378..0x13fa6c8: 212 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 49 basic blocks (5 unwind)
    }

    // helper @ 0x13fa6c8 (412 bytes, 103 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fa6c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)(arg0) = &vtable_ThymedEventTrackDefinition;
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((arg0 + 0x48)) = 0;
        *(int64_t*)((arg0 + 0x68)) = 0;
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        *(int64_t*)((arg0 + 0x88)) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        *(int64_t*)((char*)(arg0) + 0x98) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        sub_5afa28((arg0 + 0x30), "IMAGE_UI_GENERIC_GREENTAB_ACTIVE", 32);
        auto call_0_3 = sub_5afa28((arg0 + 0x48), "IMAGE_UI_GENERIC_GREENTAB_DOWN", 30);
        *(int32_t*)((char*)(arg0) + 0x60) = 20;
        *(int32_t*)((char*)(arg0) + 0x80) = 60;
        return call_0_3;
        // 0x13fa6c8..0x13fa864: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x13fa86c (1428 bytes, 357 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto ThymedEventTrackDefinition_buildSymbols_0x13fa86c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2593ec0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xec0) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("ThymedEventTrackDefinition", call_1_2, &ThymedEventTrackDefinition_construct_0x13fa338);
            ThymedEventTrackDefinition_registerClass_0x13fa378();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xec0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xec0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xec0) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("ThymedEventTrackDefinition", call_3_2, &ThymedEventTrackDefinition_construct_0x13fa338);
            ThymedEventTrackDefinition_registerClass_0x13fa378();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xec0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PropertySheetBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_28 = 0;
        local_21 = 0x63617254;
        local_20 = 10;
        local_30 = 0;
        std::string sso_0 = "ThymedEventTrack";
        auto call_6_2 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 40, call_6_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "ActiveTab";
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 48, vcall_10_2);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 14;
        local_21 = 0x6261546e776f44;
        auto vcall_12_1 = arg0->vfunc_7(4, 1);
        auto vcall_12_2 = arg0->vfunc_10(0, vcall_12_1, 0);
        arg0->vfunc_13(arg1, &local_20, 72, vcall_12_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "EnergyCap";
        auto vcall_14_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 96, vcall_14_1);
        sso_20 = "EnergyCostPerNode";
        local_20 = 34;
        sso_0 = "std::vector<int>";
        auto call_16_1 = sub_5cfcd0(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 104, call_16_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_20_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_20_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_20_1) + 0x9) = *(__int128*)((char*)("EnergyRefillPeriodSeconds") + 0x9);
        *(__int128*)(call_20_1) = *(__int128*)("EnergyRefillPeriodSeconds");
        *(uint8_t*)((char*)(call_20_1) + 0x19) = 0;
        auto vcall_20_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 128, vcall_20_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "HintTexts";
        local_0 = 0;
        local_10 = 0;
        auto call_22_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_22_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_22_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_22_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_22_1) + 0x18) = 0;
        auto call_22_2 = sub_5c2ba8(arg0, sp);
        auto vcall_22_3 = arg0->vfunc_13(arg1, &sso_20, 136, call_22_2);
        x0 = (int64_t)(vcall_22_3);
        if (((local_0) & 1) != 0) {
            auto call_23_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_23_1);
        }
        return x0;
        // 0x13fa86c..0x13fae00: 357 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 43 basic blocks (7 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24d1f30) ---
    //   [0] 0x13fa2d0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13fa864  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1400664  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x140076c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
