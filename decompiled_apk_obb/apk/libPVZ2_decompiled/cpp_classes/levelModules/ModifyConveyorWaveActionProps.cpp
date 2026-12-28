// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ModifyConveyorWaveActionProps | VTable: 0x23b4938 (15 virtual slots) | type_info 0x23b49b0 | sizeof: 0x88 (136 bytes)
// C++ name: ModifyConveyorWaveActionProps
// Inheritance (RTTI primary bases): ModifyConveyorWaveActionProps -> WaveActionProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root WaveActionProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class ModifyConveyorWaveActionProps : public WaveActionProperties {
public:
    // Member Fields (8 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (WaveActionProperties :: std::vector<std::string>, default=[])
    int64_t NotificationEvents; // +0x40 (WaveActionProperties :: std::vector<std::string>, default=[])
    int64_t Add; // +0x58 (ModifyConveyorWaveActionProps :: std::vector<ConveyorAddSeedInstruction>, default=[])
    int64_t Add_end; // +0x60 (ModifyConveyorWaveActionProps::Add.__end_ :: int64_t)
    int64_t Remove; // +0x70 (ModifyConveyorWaveActionProps :: std::vector<ConveyorRemoveSeedInstruction>, default=[])
    int64_t Remove_end; // +0x78 (ModifyConveyorWaveActionProps::Remove.__end_ :: int64_t)

    // vtable[0] @ 0x93187c (104 bytes, 26 instructions)
    // strings: ["ModifyConveyorWaveActionProps"]
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574280));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574280) = call_1_1;
            auto call_1_2 = WaveActionProperties_getRtClass_0x8ccd10();
            call_1_1->vfunc_8("ModifyConveyorWaveActionProps", call_1_2, &ModifyConveyorWaveActionProps_construct_0x9318e4);
            ModifyConveyorWaveActionProps_registerClass_0x931950();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574280));
        }
        return x0;
        // 0x93187c..0x9318e4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x931b30 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x931b30..0x931b38: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x9330c4 (216 bytes, 54 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ModifyConveyorWaveActionProps;
        x21 = (int64_t)(this->Remove);
        if (x21 != 0) {
            x8 = (int64_t)(this->Remove_end);
            if (x8 != x21) {
                do {
                    x20 = (int64_t)((x8 - 32));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    RtWeakPtr_Reset_0x14d9154(x20);
                    x8 = (int64_t)(x20);
                } while (x21 != x8);
                x0 = (int64_t)(this->Remove);
                goto loc_933130;
            }
            x0 = (int64_t)(x21);
            loc_933130:
            this->Remove_end = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->Add);
        if (x21 != 0) {
            x8 = (int64_t)(this->Add_end);
            if (x8 != x21) {
                do {
                    x20 = (int64_t)((x8 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x28));
                    }
                    RtWeakPtr_Reset_0x14d9154(x20);
                    x8 = (int64_t)(x20);
                } while (x21 != x8);
                x0 = (int64_t)(this->Add);
                goto loc_933180;
            }
            x0 = (int64_t)(x21);
            loc_933180:
            this->Add_end = x21;
            operator_delete@plt(x0);
        }
        return WaveActionProperties_vfunc_2_0x5e4e58(this);
        // 0x9330c4..0x93319c: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x93319c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ModifyConveyorWaveActionProps_vfunc_2_0x9330c4(this);
        return operator_delete@plt(this);
        // 0x93319c..0x9331c0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x9331c0 (104 bytes, 26 instructions)
    // strings: ["ModifyConveyorWaveAction"]
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574278));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574278) = call_1_1;
            auto call_1_2 = WaveAction_getRtClass_0x8cd1d8();
            call_1_1->vfunc_8("ModifyConveyorWaveAction", call_1_2, &ModifyConveyorWaveAction_construct_0x931528);
            ModifyConveyorWaveAction_registerClass_0x9315a0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574278));
        }
        return x0;
        // 0x9331c0..0x933228: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x931814 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto ModifyConveyorWaveActionProps_getRtClass_0x931814(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574280));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574280) = call_1_1;
            auto call_1_2 = WaveActionProperties_getRtClass_0x8ccd10();
            call_1_1->vfunc_8("ModifyConveyorWaveActionProps", call_1_2, &ModifyConveyorWaveActionProps_construct_0x9318e4);
            ModifyConveyorWaveActionProps_registerClass_0x931950();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574280));
        }
        return x0;
        // 0x931814..0x93187c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9318e4 (108 bytes, 27 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    auto ModifyConveyorWaveActionProps_construct_0x9318e4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(136);
        sub_8ae3a8();
        memset@plt((call_0_1 + 16), 0, 72);
        *(int64_t*)((char*)(call_0_1) + 0x78) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x80) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x68) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x70) = 0;
        *(int64_t*)(call_0_1) = &vtable_ModifyConveyorWaveActionProps;
        *(int64_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x60) = 0;
        return call_0_1;
        // 0x9318e4..0x931950: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x931950 (480 bytes, 120 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto ModifyConveyorWaveActionProps_registerClass_0x931950(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("ConveyorAddSeedInstruction") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("ConveyorAddSeedInstruction");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                x19->vfunc_5(sp, &ConveyorAddSeedInstruction_buildSymbols_0x931b38, 64, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x19 = (int64_t)(call_5_1);
            if (x19 != 0) {
                auto call_6_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_6_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                *(__int128*)((char*)(call_6_1) + 0xd) = *(__int128*)((char*)("ConveyorRemoveSeedInstruction") + 0xd);
                *(__int128*)(call_6_1) = *(__int128*)("ConveyorRemoveSeedInstruction");
                *(uint8_t*)((char*)(call_6_1) + 0x1d) = 0;
                x19->vfunc_5(sp, &ConveyorRemoveSeedInstruction_buildSymbols_0x93207c, 32, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_8_1 = sub_1624024();
        x0 = (int64_t)(call_8_1);
        if (x0 != 0) {
            auto call_9_1 = sub_162413c();
            x0 = (int64_t)(call_9_1);
            x19 = (int64_t)(call_9_1);
            if (x0 != 0) {
                auto call_10_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_10_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                *(__int128*)((char*)(call_10_1) + 0xd) = *(__int128*)((char*)("ModifyConveyorWaveActionProps") + 0xd);
                *(__int128*)(call_10_1) = *(__int128*)("ModifyConveyorWaveActionProps");
                *(uint8_t*)((char*)(call_10_1) + 0x1d) = 0;
                auto vcall_10_2 = x19->vfunc_5(sp, &ModifyConveyorWaveActionProps_buildSymbols_0x9322a0, 136, 0);
                x0 = (int64_t)(vcall_10_2);
                if (((local_0) & 1) != 0) {
                    auto call_11_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_11_1);
                }
            }
        }
        return x0;
        // 0x931950..0x931b30: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x931b38 (1348 bytes, 337 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto ConveyorAddSeedInstruction_buildSymbols_0x931b38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_31 = 0, local_38 = 0, local_39 = 0, local_40 = 0;
        local_18 = 0;
        local_18 = 8;
        local_0 = 0;
        local_0 = 40;
        local_28 = 0;
        std::string sso_0 = "RtWeakPtr<PlantType>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_0_2 = sub_161b22c(arg0, &local_30);
        auto vcall_0_3 = arg0->vfunc_10(3, call_0_2, 0);
        x21 = (int64_t)(vcall_0_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_18, 0, x21);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 16;
        local_31 = 0x657079546c6f6f54;
        local_39 = 0;
        auto vcall_6_1 = arg0->vfunc_7(4, 1);
        auto vcall_6_2 = arg0->vfunc_10(0, vcall_6_1, 0);
        arg0->vfunc_13(arg1, &local_30, 8, vcall_6_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_38 = 0;
        local_40 = 0;
        local_30 = 12;
        local_31 = 0x67696557;
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 32, vcall_8_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 16;
        local_31 = 0x746e756f4378614d;
        local_39 = 0;
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 36, vcall_10_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 16;
        local_31 = 0x746e756f436e694d;
        local_39 = 0;
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 40, vcall_12_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        std::string sso_30 = "MaxDelivered";
        auto vcall_14_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 44, vcall_14_1);
        sso_30 = "MinWeightFactor";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 48, vcall_16_1);
        sso_30 = "MaxWeightFactor";
        auto vcall_18_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 52, vcall_18_1);
        auto call_20_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_20_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_20_1) + 0xf) = *(int64_t*)((char*)("MaxCountCooldownSeconds") + 0xf);
        *(__int128*)(call_20_1) = *(__int128*)("MaxCountCooldownSeconds");
        *(uint8_t*)((char*)(call_20_1) + 0x17) = 0;
        auto vcall_20_2 = arg0->vfunc_7(8, 4);
        auto vcall_20_3 = arg0->vfunc_13(arg1, &local_30, 56, vcall_20_2);
        x0 = (int64_t)(vcall_20_3);
        if (((local_30) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        // 0x931b38..0x93207c: 337 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 44 basic blocks (8 unwind)
    }

    // helper @ 0x93207c (548 bytes, 137 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto ConveyorRemoveSeedInstruction_buildSymbols_0x93207c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        local_18 = 0;
        local_18 = 8;
        local_0 = 0;
        local_0 = 40;
        local_28 = 0;
        std::string sso_0 = "RtWeakPtr<PlantType>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_0_2 = sub_161b22c(arg0, &local_30);
        auto vcall_0_3 = arg0->vfunc_10(3, call_0_2, 0);
        x21 = (int64_t)(vcall_0_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_18, 0, x21);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_30 = 0;
        local_40 = 0;
        local_30 = 16;
        auto vcall_6_1 = arg0->vfunc_7(4, 1);
        auto vcall_6_2 = arg0->vfunc_10(0, vcall_6_1, 0);
        auto vcall_6_3 = arg0->vfunc_13(arg1, &local_30, 8, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        if (((local_30) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x93207c..0x9322a0: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0x9322a0 (792 bytes, 198 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto ModifyConveyorWaveActionProps_buildSymbols_0x9322a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2574280));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574280) = call_1_1;
            auto call_1_2 = WaveActionProperties_getRtClass_0x8ccd10();
            call_1_1->vfunc_8("ModifyConveyorWaveActionProps", call_1_2, &ModifyConveyorWaveActionProps_construct_0x9318e4);
            ModifyConveyorWaveActionProps_registerClass_0x931950();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2574280));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2574280));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574280) = call_3_1;
            auto call_3_2 = WaveActionProperties_getRtClass_0x8ccd10();
            call_3_1->vfunc_8("ModifyConveyorWaveActionProps", call_3_2, &ModifyConveyorWaveActionProps_construct_0x9318e4);
            ModifyConveyorWaveActionProps_registerClass_0x931950();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2574280));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "WaveActionProperties";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 6;
        local_21 = 0x646441;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0x1f) = *(int64_t*)((char*)("std::vector<ConveyorAddSeedInstruction>") + 0x1f);
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<ConveyorAddSeedInstruction>");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::vector<ConveyorAddSeedInstruction>") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x27) = 0;
        auto call_6_3 = sub_93530c(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 88, call_6_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_28 = 0;
        local_30 = 0;
        local_20 = 12;
        local_21 = 0x6f6d6552;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_10_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_10_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
        *(__int128*)((char*)(call_10_1) + 0x1a) = *(__int128*)((char*)("std::vector<ConveyorRemoveSeedInstruction>") + 0x1a);
        *(__int128*)(call_10_1) = *(__int128*)("std::vector<ConveyorRemoveSeedInstruction>");
        *(__int128*)((char*)(call_10_1) + 0x10) = *(__int128*)((char*)("std::vector<ConveyorRemoveSeedInstruction>") + 0x10);
        *(uint8_t*)((char*)(call_10_1) + 0x2a) = 0;
        auto call_10_2 = sub_935a70(arg0, sp);
        auto vcall_10_3 = arg0->vfunc_13(arg1, &local_20, 112, call_10_2);
        x0 = (int64_t)(vcall_10_3);
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x9322a0..0x9325b8: 198 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x93530c (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_93530c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_ConveyorAddSeedInstruction;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x93530c..0x9353e0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x935a70 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_935a70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_ConveyorRemoveSeedInstruction;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x935a70..0x935b44: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x23b4938) ---
    //   [0] 0x93187c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x931b30  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x9330c4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x93319c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x9331c0  own implementation (rendered above); introduced by WaveActionProperties
};
