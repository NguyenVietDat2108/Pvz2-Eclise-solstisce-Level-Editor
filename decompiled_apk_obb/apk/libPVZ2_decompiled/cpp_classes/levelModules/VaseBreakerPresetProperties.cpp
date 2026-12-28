// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: VaseBreakerPresetProperties | VTable: 0x24a65c8 (20 virtual slots) | type_info 0x24a6670 | sizeof: 0xd8 (216 bytes)
// C++ name: VaseBreakerPresetProperties
// Inheritance (RTTI primary bases): VaseBreakerPresetProperties -> VaseBreakerProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class VaseBreakerPresetProperties : public VaseBreakerProperties {
public:
    // Member Fields (17 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (LevelModuleProperties :: std::vector<std::string>, default=[])
    uint64_t DifficultyProps; // +0x40 (LevelModuleProperties :: RtWeakPtr<>)
    void* IconImage; // +0x48 (LevelModuleProperties :: std::string, default="")
    void* IconText; // +0x60 (LevelModuleProperties :: std::string, default="")
    int32_t MinColumnIndex; // +0x7c (VaseBreakerPresetProperties :: long, default=5)
    int32_t MaxColumnIndex; // +0x80 (VaseBreakerPresetProperties :: long, default=8)
    int64_t Vases; // +0x88 (VaseBreakerPresetProperties :: std::vector<VaseContentProperties>, default=[])
    int64_t Vases_end; // +0x90 (VaseBreakerPresetProperties::Vases.__end_ :: int64_t)
    int32_t NumColoredPlantVases; // +0xa0 (VaseBreakerPresetProperties :: long, default=0)
    int32_t NumColoredZombieVases; // +0xa4 (VaseBreakerPresetProperties :: long, default=0)
    int64_t GridSquareExcludelist; // +0xa8 (VaseBreakerPresetProperties :: std::vector<Point>, default=[])
    int64_t GridSquareExcludelist_end; // +0xb0 (VaseBreakerPresetProperties::GridSquareExcludelist.__end_ :: int64_t)
    void* VaseGridItemType; // +0xc0 (VaseBreakerPresetProperties :: std::string, default="vase")
    uint64_t VaseGridItemType_size; // +0xc8 (VaseBreakerPresetProperties::VaseGridItemType.__size_ :: uint64_t)
    char* VaseGridItemType_data; // +0xd0 (VaseBreakerPresetProperties::VaseGridItemType.__data_ :: char*)

    // vtable[0] @ 0x11e85d4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return VaseBreakerPresetProperties_getRtClass_0x11e8524(this);
        // 0x11e85d4..0x11e85d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11e873c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11e873c..0x11e8744: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x11eef74 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_VaseBreakerPresetProperties;
        if (((this->VaseGridItemType) & 1) != 0) {
            operator_delete@plt(this->VaseGridItemType_data);
        }
        x0 = (int64_t)(this->GridSquareExcludelist);
        if (x0 != 0) {
            this->GridSquareExcludelist_end = x0;
            operator_delete@plt(x0);
        }
        sub_11ef298(&this->Vases);
        return LevelModuleProperties_vfunc_2_0x5f50ac(this);
        // 0x11eef74..0x11eefcc: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11eefcc (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_VaseBreakerPresetProperties;
        if (((this->VaseGridItemType) & 1) != 0) {
            operator_delete@plt(this->VaseGridItemType_data);
        }
        x0 = (int64_t)(this->GridSquareExcludelist);
        if (x0 != 0) {
            this->GridSquareExcludelist_end = x0;
            operator_delete@plt(x0);
        }
        sub_11ef298(&this->Vases);
        LevelModuleProperties_vfunc_2_0x5f50ac(this);
        return operator_delete@plt(this);
        // 0x11eefcc..0x11ef02c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x11e8c14 (1052 bytes, 263 instructions)
    // strings: ["\\W^"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        VaseBreakerProperties_vfunc_13_0x11e8400(this);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
        x21 = (int64_t)(this);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x198) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_GridItemType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5d08ec((x20 + 8), &this->VaseGridItemType);
        x22 = (int64_t)(call_2_1);
        if ((x20 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_13f6710(x20, arg1);
        x20 = (int64_t)(this->Vases);
        x24 = (int64_t)(this->Vases_end);
        if (x20 != x20_end) {
            x26 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            x28 = (int64_t)(&vtable_ObjectTypeDirectory_ZombieType);
            do {
                x8 = (int64_t)(*(uint8_t*)((x20 + 0x18)));
                x21 = (int64_t)((x20 + 0x18));
                if (((x8) & 1) == 0) {
                    if (((uint64_t)(x8) >> 1) == 0) goto loc_11e8de4;
                    loc_11e8d70: // loop header
                    x22 = (int64_t)(*(int64_t*)((char*)(x27) + 0x18));
                    if (x22 == 0) {
                        auto call_14_1 = operator_new@plt(64);
                        *(int64_t*)((char*)(call_14_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_14_1) + 0x20) = 0;
                        *(int64_t*)((call_14_1 + 0x10)) = 0;
                        *(int64_t*)(call_14_1) = x26;
                        *(int64_t*)((char*)(call_14_1) + 0x8) = (call_14_1 + 0x10);
                        *(int64_t*)((char*)(x27) + 0x18) = call_14_1;
                        *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
                        *(int64_t*)((char*)(call_14_1) + 0x30) = 0;
                        *(uint8_t*)((char*)(call_14_1) + 0x38) = 0;
                        *(int32_t*)((char*)(call_14_1) + 0x3c) = -1;
                        x22 = (int64_t)(call_14_1);
                    }
                    auto call_15_1 = sub_5badac((x22 + 8), x21);
                    x21 = (int64_t)(call_15_1);
                    if ((x22 + 16) == x21) goto loc_11e8e60;
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, (x21 + 56));
                    goto loc_11e8e68;
                }
                if (*(int64_t*)((char*)(x20) + 0x20) != 0) goto loc_11e8d70;
                loc_11e8de4:
                x8 = (int64_t)(*(uint8_t*)(x20));
                if (((x8) & 1) == 0) {
                    loc_11e8dec: // loop header
                    if (((uint64_t)(x8) >> 1) == 0) goto loc_11e8f64;
                    loc_11e8df4: // loop header
                    x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x620));
                    if (x21 == 0) {
                        auto call_21_1 = operator_new@plt(64);
                        *(int64_t*)((char*)(call_21_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_21_1) + 0x20) = 0;
                        *(int64_t*)((call_21_1 + 0x10)) = 0;
                        *(int64_t*)(call_21_1) = x28;
                        *(int64_t*)((char*)(call_21_1) + 0x8) = (call_21_1 + 0x10);
                        *(int64_t*)((char*)(x25) + 0x620) = call_21_1;
                        *(int64_t*)((char*)(call_21_1) + 0x28) = 0;
                        *(int64_t*)((char*)(call_21_1) + 0x30) = 0;
                        *(uint8_t*)((char*)(call_21_1) + 0x38) = 0;
                        *(int32_t*)((char*)(call_21_1) + 0x3c) = -1;
                        x21 = (int64_t)(call_21_1);
                    }
                    auto call_22_1 = sub_5e5924((x21 + 8), x20);
                    x22 = (int64_t)(call_22_1);
                    if ((x21 + 16) == x22) goto loc_11e8ef0;
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, (x22 + 56));
                    goto loc_11e8ef8;
                }
                loc_11e8ee4:
                if (*(int64_t*)((char*)(x20) + 0x8) != 0) goto loc_11e8df4;
                loc_11e8f64:
                x20 = (int64_t)((x20 + 80));
            } while (x24 != x20);
        }
        auto call_39_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_39_1);
        return x0;
        loc_11e8e60:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        loc_11e8e68:
        x21 = (int64_t)RtWeakPtr_Resolve(sp);
        x21->vfunc_7(arg1);
        RtWeakPtr_Reset_0x14d9154(sp);
        x8 = (int64_t)(*(uint8_t*)(x20));
        if (((x8) & 1) == 0) goto loc_11e8dec;
        goto loc_11e8ee4;
        loc_11e8ef0:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        loc_11e8ef8:
        x21 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_1068d14(x21, arg1);
        RtWeakPtr_Reset_0x14d9154(sp);
        goto loc_11e8f64;
        // 0x11e8c14..0x11e9030: 263 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 59 basic blocks (10 unwind)
    }

    // vtable[18] @ 0x11e9030 (2160 bytes, 540 instructions)
    // strings: ["\\W^"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0;
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        local_88 = 0;
        local_90 = 0;
        local_98 = 0;
        local_78 = 0;
        local_80 = 0;
        local_70 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(this);
        x21 = (int64_t)(this->Vases);
        x27 = (int64_t)(this->Vases_end);
        if (x20->Vases != x20->Vases_end) {
            local_10 = (int64_t)(&vtable_ObjectTypeDirectory_CollectableType);
            local_18 = (int64_t)(&vtable_ObjectTypeDirectory_ZombieType);
            local_20 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            do {
                if (((int32_t)(*(int32_t*)((char*)(x21) + 0x48))) >= 1) {
                    local_28 = (int64_t)((x21 + 48));
                    x22 = (int64_t)((x21 + 24));
                    x23 = 0;
                    do {
                        x8 = (int64_t)(*(uint8_t*)(x22));
                        if (((x8) & 1) == 0) {
                            if (((uint64_t)(x8) >> 1) == 0) goto loc_11e9164;
                            loc_11e90e8: // loop header
                            x24 = (int64_t)(*(int64_t*)((char*)(x28) + 0x18));
                            if (x24 == 0) {
                                auto call_7_1 = operator_new@plt(64);
                                *(int64_t*)((char*)(call_7_1) + 0x18) = 0;
                                *(int64_t*)((char*)(call_7_1) + 0x20) = 0;
                                *(int64_t*)((char*)(x28) + 0x18) = call_7_1;
                                *(int64_t*)(call_7_1) = local_20;
                                *(int64_t*)((call_7_1 + 0x10)) = 0;
                                *(int64_t*)((char*)(call_7_1) + 0x8) = (call_7_1 + 0x10);
                                *(int64_t*)((char*)(call_7_1) + 0x28) = 0;
                                *(int64_t*)((char*)(call_7_1) + 0x30) = 0;
                                *(uint8_t*)((char*)(call_7_1) + 0x38) = 0;
                                *(int32_t*)((char*)(call_7_1) + 0x3c) = -1;
                                x24 = (int64_t)(call_7_1);
                            }
                            auto call_8_1 = sub_5badac((x24 + 8), x22);
                            x25 = (int64_t)(call_8_1);
                            if ((x24 + 16) == x25) goto loc_11e91f0;
                            RtWeakPtr_InitNull_0x14d90dc(&local_68);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_68, (x25 + 56));
                            goto loc_11e91f8;
                        }
                        if (*(int64_t*)((char*)(x21) + 0x20) != 0) goto loc_11e90e8;
                        loc_11e9164:
                        x8 = (int64_t)(*(uint8_t*)(x21));
                        if (((x8) & 1) == 0) {
                            if (((uint64_t)(x8) >> 1) == 0) goto loc_11e92b4;
                            loc_11e9174: // loop header
                            x24 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
                            if (x24 == 0) {
                                auto call_14_1 = operator_new@plt(64);
                                *(int64_t*)(&g_data_0x256a620) = call_14_1;
                                *(int64_t*)((char*)(call_14_1) + 0x18) = 0;
                                *(int64_t*)((char*)(call_14_1) + 0x20) = 0;
                                *(int64_t*)(call_14_1) = local_18;
                                *(int64_t*)((call_14_1 + 0x10)) = 0;
                                *(int64_t*)((char*)(call_14_1) + 0x8) = (call_14_1 + 0x10);
                                *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
                                *(int64_t*)((char*)(call_14_1) + 0x30) = 0;
                                *(uint8_t*)((char*)(call_14_1) + 0x38) = 0;
                                *(int32_t*)((char*)(call_14_1) + 0x3c) = -1;
                                x24 = (int64_t)(call_14_1);
                            }
                            auto call_15_1 = sub_5e5924((x24 + 8), x21);
                            x25 = (int64_t)(call_15_1);
                            if ((x24 + 16) == x25) goto loc_11e92cc;
                            RtWeakPtr_InitNull_0x14d90dc(&local_68);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_68, (x25 + 56));
                            goto loc_11e92d4;
                        }
                        if (*(int64_t*)((char*)(x21) + 0x8) != 0) goto loc_11e9174;
                        loc_11e92b4:
                        x8 = (int64_t)(*(uint8_t*)(local_28));
                        if (((x8) & 1) == 0) {
                            if (((uint64_t)(x8) >> 1) != 0) goto loc_11e9390;
                            goto loc_11e9494;
                        }
                        if (*(int64_t*)((char*)(x21) + 0x38) != 0) {
                            loc_11e9390:
                            x24 = (int64_t)(*(int64_t*)(&g_data_0x256a820));
                            if (x24 == 0) {
                                auto call_37_1 = operator_new@plt(64);
                                *(int64_t*)(&g_data_0x256a820) = call_37_1;
                                *(int64_t*)((char*)(call_37_1) + 0x18) = 0;
                                *(int64_t*)((char*)(call_37_1) + 0x20) = 0;
                                *(int64_t*)(call_37_1) = local_10;
                                *(int64_t*)((call_37_1 + 0x10)) = 0;
                                *(int64_t*)((char*)(call_37_1) + 0x8) = (call_37_1 + 0x10);
                                *(int64_t*)((char*)(call_37_1) + 0x28) = 0;
                                *(int64_t*)((char*)(call_37_1) + 0x30) = 0;
                                *(uint8_t*)((char*)(call_37_1) + 0x38) = 0;
                                *(int32_t*)((char*)(call_37_1) + 0x3c) = -1;
                                x24 = (int64_t)(call_37_1);
                            }
                            auto call_38_1 = sub_5eb91c((x24 + 8), local_28);
                            x25 = (int64_t)(call_38_1);
                            if ((x24 + 16) != x25) {
                                RtWeakPtr_InitNull_0x14d90dc(&local_68);
                                RtWeakPtr_CopyAssign_0x14d920c(&local_68, (x25 + 56));
                            } else {
                                RtWeakPtr_InitNull_0x14d90dc(&local_68);
                            }
                            RtWeakPtr_InitNull_0x14d90dc(&local_50);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_50, &local_68);
                            RtWeakPtr_InitNull_0x14d90dc(&local_b8);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_b8, &local_50);
                            local_c0 = 0;
                            x24 = (int64_t)(local_a8);
                            if ((uint64_t)(x24) < (uint64_t)(local_b0)) {
                                sub_14d90ec(x24, &local_b8);
                                *(uint8_t*)((char*)(x24) + 0x8) = ((int32_t)(local_c0));
                                local_a8 = (int64_t)((local_a8 + 16));
                            } else {
                                sub_11f0b08(&local_a0, &local_b8);
                            }
                            RtWeakPtr_Reset_0x14d9154(&local_b8);
                            RtWeakPtr_Reset_0x14d9154(&local_50);
                            loc_11e948c:
                            RtWeakPtr_Reset_0x14d9154(&local_68);
                        }
                        loc_11e9494:
                        x23 = (int64_t)((((int32_t)x23) + 1));
                    } while (((int32_t)(x23)) < ((int32_t)(*(int32_t*)((char*)(x21) + 0x48))));
                }
                x21 = (int64_t)((x21 + 80));
            } while (x21 != x27);
        }
        if (((int32_t)(this->NumColoredPlantVases)) > 0) {
            sub_5fea4c(local_88, local_90);
            x8 = (int64_t)(this->NumColoredPlantVases);
            if (((int32_t)(x8)) >= 1) {
                x9 = 0;
                x10 = (int64_t)(local_88);
                x11 = (int64_t)(local_a0);
                x12 = (int64_t)(((int64_t)((local_90 - local_88)) >> 2));
                x13 = 1;
                loc_11e94e8: // loop header
                if ((uint64_t)(x12) > (uint64_t)(x9)) {
                    *(uint8_t*)((char*)((x11 + (*(int32_t*)((char*)(x10) + (x9 << 2)) << 4))) + 0x8) = ((int32_t)x13);
                    x9 = (int64_t)((x9 + 1));
                    if (x9 < x8) goto loc_11e94e8;
                }
            }
        }
        if (((int32_t)(this->NumColoredZombieVases)) >= 1) {
            sub_5fea4c(local_70, local_78);
            x8 = (int64_t)(this->NumColoredZombieVases);
            if (((int32_t)(x8)) >= 1) {
                x9 = 0;
                x10 = (int64_t)(local_70);
                x11 = (int64_t)(local_a0);
                x12 = (int64_t)(((int64_t)((local_78 - local_70)) >> 2));
                x13 = 1;
                loc_11e9540: // loop header
                if ((uint64_t)(x12) > (uint64_t)(x9)) {
                    *(uint8_t*)((char*)((x11 + (*(int32_t*)((char*)(x10) + (x9 << 2)) << 4))) + 0x8) = ((int32_t)x13);
                    x9 = (int64_t)((x9 + 1));
                    if (x9 < x8) goto loc_11e9540;
                }
            }
        }
        local_38 = 0;
        local_40 = 0;
        local_30 = 0;
        x8 = (int64_t)((this + 0xc0));
        x25 = (int64_t)(this->MinColumnIndex);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_40 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(this->VaseGridItemType_size);
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_11e9738;
            x22 = (int64_t)(this->VaseGridItemType_data);
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_30 | 1));
                if (x21 != 0) goto loc_11e95dc;
                goto loc_11e95ec;
            }
            auto call_64_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_64_1);
            loc_11e95dc:
            memcpy@plt(x23, x22, x21);
            loc_11e95ec:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((char*)(arg1) + 0x18) = x25;
        x0 = (int64_t)((arg1 + 104));
        if (x0 != &this->GridSquareExcludelist) {
            sub_70a9dc(x0, this->GridSquareExcludelist, this->GridSquareExcludelist_end);
        }
        x0 = (int64_t)((arg1 + 128));
        x8 = (int64_t)(&local_30);
        if (x0 != x8) {
            sub_5afa28(x0, ((((local_30) & 1) == 0) ? (x8 | 1) : local_40), ((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        x20 = (int64_t)(local_a0);
        x23 = (int64_t)(local_a8);
        if (x20 != x23) {
            x21 = (int64_t)((arg1 + 32));
            do {
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
                if (x22 != *(int64_t*)((char*)(arg1) + 0x30)) {
                    RtWeakPtr_InitNull_0x14d90dc(x22);
                    RtWeakPtr_CopyAssign_0x14d920c(x22, x20);
                    *(uint8_t*)((char*)(x22) + 0x8) = ((int32_t)(*(uint8_t*)((char*)(x20) + 0x8)));
                    *(int64_t*)((char*)(arg1) + 0x28) = (*(int64_t*)((char*)(arg1) + 0x28) + 16);
                } else {
                    sub_11f0d18(x21, x20);
                }
                x20 = (int64_t)((x20 + 16));
            } while (x23 != x20);
        }
        x0 = (int64_t)(local_70);
        if (x0 != 0) {
            local_78 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_88);
        if (x0 != 0) {
            local_90 = (int64_t)(x0);
            auto call_82_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_82_1);
        }
        x20 = (int64_t)(local_a0);
        if (x20 != 0) {
            x19 = (int64_t)(local_a8);
            if (x19 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 16));
                    x19 = (int64_t)((x19 - 16));
                } while (x20 != x19);
                x0 = (int64_t)(local_a0);
                goto loc_11e9700;
            }
            x0 = (int64_t)(x20);
            loc_11e9700:
            local_a8 = (int64_t)(x20);
            auto call_88_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_88_1);
        }
        return x0;
        loc_11e91f0:
        RtWeakPtr_InitNull_0x14d90dc(&local_68);
        loc_11e91f8:
        RtWeakPtr_InitNull_0x14d90dc(&local_60);
        RtWeakPtr_CopyAssign_0x14d920c(&local_60, &local_68);
        RtWeakPtr_InitNull_0x14d90dc(&local_b8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_b8, &local_60);
        local_c0 = 0;
        x24 = (int64_t)(local_a8);
        if ((uint64_t)(x24) < (uint64_t)(local_b0)) {
            sub_14d90ec(x24, &local_b8);
            *(uint8_t*)((char*)(x24) + 0x8) = ((int32_t)(local_c0));
            local_a8 = (int64_t)((local_a8 + 16));
        } else {
            sub_11f0b08(&local_a0, &local_b8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_b8);
        RtWeakPtr_Reset_0x14d9154(&local_60);
        local_b8 = (int64_t)(((int32_t)((((int32_t)(((uint64_t)((local_a8 - local_a0)) >> 4))) - 1))));
        x8 = (int64_t)(local_90);
        x9 = (int64_t)((((int32_t)(((uint64_t)((local_a8 - local_a0)) >> 4))) - 1));
        if ((uint64_t)(x8) < (uint64_t)(local_98)) {
            *(int32_t*)(x8) = ((int32_t)x9);
            local_90 = (int64_t)((x8 + 0x4));
        } else {
            sub_7be730(&local_88, &local_b8);
        }
        goto loc_11e948c;
        loc_11e92cc:
        RtWeakPtr_InitNull_0x14d90dc(&local_68);
        loc_11e92d4:
        RtWeakPtr_InitNull_0x14d90dc(&local_58);
        RtWeakPtr_CopyAssign_0x14d920c(&local_58, &local_68);
        RtWeakPtr_InitNull_0x14d90dc(&local_b8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_b8, &local_58);
        local_c0 = 0;
        x24 = (int64_t)(local_a8);
        if ((uint64_t)(x24) < (uint64_t)(local_b0)) {
            sub_14d90ec(x24, &local_b8);
            *(uint8_t*)((char*)(x24) + 0x8) = ((int32_t)(local_c0));
            local_a8 = (int64_t)((local_a8 + 16));
        } else {
            sub_11f0b08(&local_a0, &local_b8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_b8);
        RtWeakPtr_Reset_0x14d9154(&local_58);
        local_b8 = (int64_t)(((int32_t)((((int32_t)(((uint64_t)((local_a8 - local_a0)) >> 4))) - 1))));
        x8 = (int64_t)(local_78);
        x9 = (int64_t)((((int32_t)(((uint64_t)((local_a8 - local_a0)) >> 4))) - 1));
        if ((uint64_t)(x8) < (uint64_t)(local_80)) {
            *(int32_t*)(x8) = ((int32_t)x9);
            local_78 = (int64_t)((x8 + 0x4));
        } else {
            sub_7be730(&local_70, &local_b8);
        }
        goto loc_11e948c;
        loc_11e9738:
        throw_length_error_0x5ac64c(&local_30);
        // 0x11e9030..0x11e98a0: 540 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 138 basic blocks (19 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fea4c (220 bytes, 55 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fea4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 5) {
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_18);
            x20 = (int64_t)((arg1 - 4));
            if ((uint64_t)(x20) > (uint64_t)(arg0)) {
                x22 = (int64_t)((((uint64_t)(x22) >> 2) - 1));
                do {
                    local_8 = 0;
                    auto call_3_1 = sub_5ff2b8(&local_20, &local_18, &local_8);
                    x0 = (int64_t)(call_3_1);
                    if (x0 != 0) {
                        *(int32_t*)(x19) = ((int32_t)(*(int32_t*)((char*)(x19) + (x0 << 2))));
                        *(int32_t*)((char*)(x19) + (x0 << 2)) = ((int32_t)(*(int32_t*)(x19)));
                    }
                    x19 = (int64_t)((x19 + 4));
                    x22 = (int64_t)((x22 - 1));
                } while ((uint64_t)(x20) > (uint64_t)(x19));
            }
            auto call_6_1 = std_rs_default_rs_default_dtor@plt(&local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x5fea4c..0x5feb28: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x709ff8 (212 bytes, 53 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_709ff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_Point;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x709ff8..0x70a0cc: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x70a9dc (660 bytes, 165 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70a9dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x26 = (int64_t)(((int64_t)((arg2 - arg1)) >> 3));
        if ((uint64_t)(x26) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(x26) >> 61) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 3)) > (uint64_t)(0xffffffffffffffe)) goto loc_70ab08;
                x8 = (int64_t)(((int64_t)(x8) >> 2));
                if ((uint64_t)(x8) < (uint64_t)(x26)) goto loc_70ab0c;
                x26 = (int64_t)(x8);
                if (((uint64_t)(x26) >> 61) == 0) goto loc_70ab0c;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(x26) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x23 = (int64_t)((v8_1 - arg1));
        x24 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        x25 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3));
        x27 = (int64_t)(v8_1);
        if (x23 != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x23);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x26) > (uint64_t)(x25)) {
            if (x27 == arg2) {
                loc_70abac:
                return x0;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(((arg2 - 8) - x27));
            x10 = (int64_t)((((uint64_t)(((arg2 + ((~x25) << 3)) - arg1)) >> 3) + 1));
            x11 = (int64_t)(((uint64_t)(((arg2 + ((~x25) << 3)) - arg1)) >> 3));
            if ((uint64_t)(x10) >= (uint64_t)(8)) goto loc_70abc8;
            x11 = (int64_t)(x8);
            loc_70aae0: // loop header
            *(int64_t*)(x11) = *(int64_t*)(x24);
            x11 = (int64_t)((x11 + 0x8));
            x24 = (int64_t)((x24 + 0x8));
            if (arg2 != x24) goto loc_70aae0;
            loc_70aaf0: // loop header
            x8 = (int64_t)((x8 + (x9 & 0xfffffffffffffff8)));
            goto loc_70aba4;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x23) >> 3) << 3)));
        loc_70aba8:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_70abac;
        loc_70ab08:
        x26 = 0x1fffffffffffffff;
        loc_70ab0c:
        auto call_18_1 = operator_new@plt((x26 << 3));
        *(int64_t*)(arg0) = call_18_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_18_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_18_1 + (x26 << 3));
        x0 = (int64_t)(call_18_1);
        if (arg1 != arg2) {
            x8 = (int64_t)(((arg2 - 8) - arg1));
            x11 = (int64_t)((((uint64_t)(((arg2 - 8) - arg1)) >> 3) + 1));
            if ((uint64_t)((((uint64_t)(x8) >> 3) + 1)) < (uint64_t)(8)) {
                x9 = (int64_t)(x0);
                x10 = (int64_t)(arg1);
            } else {
                x9 = (int64_t)((x0 + ((x11 & 0x3ffffffffffffff8) << 3)));
                x10 = (int64_t)((arg1 + ((x11 & 0x3ffffffffffffff8) << 3)));
                x12 = (int64_t)((x11 & 0x3ffffffffffffff8));
                x13 = (int64_t)((x0 + 32));
                x14 = (int64_t)((arg1 + 32));
                x15 = (int64_t)((x11 & 0x3ffffffffffffff8));
                do {
                    *(__int128*)((char*)(x13) - 0x20) = *(__int128*)((char*)(x14) - 0x20);
                    *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
                    *(__int128*)(x13) = *(__int128*)(x14);
                    *(__int128*)((char*)(x13) + 0x10) = *(__int128*)((char*)(x14) + 0x10);
                    x13 = (int64_t)((x13 + 0x40));
                    x14 = (int64_t)((x14 + 0x40));
                    x15 = (int64_t)((x15 - 8));
                } while (x15 != 0);
                if (x11 == x12) goto loc_70ab9c;
            }
            do {
                *(int64_t*)(x9) = *(int64_t*)(x10);
                x9 = (int64_t)((x9 + 0x8));
                x10 = (int64_t)((x10 + 0x8));
            } while (arg2 != x10);
            loc_70ab9c:
            x8 = (int64_t)((x0 + (x8 & 0xfffffffffffffff8)));
            loc_70aba4:
            x8 = (int64_t)((x8 + 8));
            goto loc_70aba8;
        }
        goto loc_70abac;
        loc_70abc8:
        auto v29_1 = (((int32_t)(((uint64_t)(x8) < (uint64_t)(((arg1 + ((x25 + x11) << 3)) + 4))))) & ((int32_t)(((uint64_t)(x24) < (uint64_t)(((x8 + (x11 << 3)) + 4))))));
        int64_t prev_x11_29 = x11;
        x11 = (int64_t)(((uint64_t)((x8 + 4)) < (uint64_t)(((arg1 + ((x25 + x11) << 3)) + 8))));
        x12 = (int64_t)(((uint64_t)(((arg1 + (x25 << 3)) + 4)) < (uint64_t)(((x8 + (prev_x11_29 << 3)) + 8))));
        if (((v29_1) & 1) == 0) {
            bool cond_30 = ((((int32_t)((((int32_t)x11) & ((int32_t)x12)))) & 1) != 0);
            x11 = (int64_t)(x8);
            if (cond_30) goto loc_70aae0;
            x11 = (int64_t)((x8 + ((x10 & 0x3ffffffffffffff8) << 3)));
            x12 = (int64_t)((x10 & 0x3ffffffffffffff8));
            x13 = (int64_t)((x8 + 32));
            x14 = (int64_t)(((arg1 + (x25 << 3)) + 32));
            x15 = (int64_t)((x10 & 0x3ffffffffffffff8));
            x24 = (int64_t)((x24 + ((x10 & 0x3ffffffffffffff8) << 3)));
            do {
                *(__int128*)((char*)(x13) - 0x20) = *(__int128*)((char*)(x14) - 0x20);
                *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
                *(__int128*)(x13) = *(__int128*)(x14);
                *(__int128*)((char*)(x13) + 0x10) = *(__int128*)((char*)(x14) + 0x10);
                x13 = (int64_t)((x13 + 0x40));
                x14 = (int64_t)((x14 + 0x40));
                x15 = (int64_t)((x15 - 8));
            } while (x15 != 0);
            if (x10 != x12) goto loc_70aae0;
            goto loc_70aaf0;
        }
        x11 = (int64_t)(x8);
        goto loc_70aae0;
        // 0x70a9dc..0x70ac70: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 36 basic blocks (0 unwind)
    }

    // helper @ 0x11e8524 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto VaseBreakerPresetProperties_getRtClass_0x11e8524(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d6d8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d6d8) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x258d6d0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x6d0) = call_2_1;
                auto call_2_2 = LevelModuleProperties_getRtClass_0x11c7604();
                call_2_1->vfunc_8("VaseBreakerProperties", call_2_2, &VaseBreakerProperties_construct_0x11e7d9c);
                VaseContentProperties_registerClass_0x11e7dec();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x6d0));
            }
            ((auto(*)(...))(x22))(x19, "VaseBreakerPresetProperties", x2, &VaseBreakerPresetProperties_construct_0x11e85d8);
            VaseBreakerPresetProperties_registerClass_0x11e865c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d6d8));
        }
        return x0;
        // 0x11e8524..0x11e85d4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x11e85d8 (132 bytes, 33 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    auto VaseBreakerPresetProperties_construct_0x11e85d8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(216);
        sub_5f5ad8();
        *(int64_t*)(call_0_1) = &vtable_VaseBreakerPresetProperties;
        *(double*)((char*)(call_0_1) + 0x7c) = 1.697596633e-313;
        memset@plt((call_0_1 + 136), 0, 80);
        *(uint8_t*)((char*)(call_0_1) + 0xc0) = 8;
        *(int32_t*)((char*)(call_0_1) + 0xc1) = 0x65736176;
        *(uint8_t*)((char*)(call_0_1) + 0xc5) = 0;
        return call_0_1;
        // 0x11e85d8..0x11e865c: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x11e865c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto VaseBreakerPresetProperties_registerClass_0x11e865c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("VaseBreakerPresetProperties") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("VaseBreakerPresetProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &VaseBreakerPresetProperties_buildSymbols_0x11e8744, 216, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x11e865c..0x11e873c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11e8744 (1232 bytes, 308 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto VaseBreakerPresetProperties_buildSymbols_0x11e8744(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        auto call_0_1 = VaseBreakerPresetProperties_getRtClass_0x11e8524(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = VaseBreakerPresetProperties_getRtClass_0x11e8524();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_20 = "VaseBreakerProperties";
        auto vcall_0_4 = arg0->vfunc_11(&sso_20);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "MinColumnIndex";
        auto vcall_2_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 124, vcall_2_2);
        sso_20 = "MaxColumnIndex";
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 128, vcall_4_1);
        local_20 = 0;
        local_30 = 0;
        local_20 = 10;
        local_0 = 0;
        local_10 = 0;
        auto call_6_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_1);
        *(uint16_t*)((char*)(call_6_1) + 0x20) = 15987;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_6_1) = *(__int128*)("std::vector<VaseContentProperties>");
        *(__int128*)((char*)(call_6_1) + 0x10) = *(__int128*)((char*)("std::vector<VaseContentProperties>") + 0x10);
        *(uint8_t*)((char*)(call_6_1) + 0x22) = 0;
        auto call_6_2 = sub_11ef330(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 136, call_6_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "NumColoredPlantVases";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 160, vcall_10_1);
        sso_20 = "NumColoredZombieVases";
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 164, vcall_12_1);
        sso_20 = "GridSquareExcludelist";
        std::string sso_0 = "std::vector<Point>";
        auto call_14_1 = sub_709ff8(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 168, call_14_1);
        sso_20 = "VaseGridItemType";
        auto vcall_18_1 = arg0->vfunc_7(4, 1);
        auto vcall_18_2 = arg0->vfunc_10(0, vcall_18_1, 0);
        auto vcall_18_3 = arg0->vfunc_13(arg1, &sso_20, 192, vcall_18_2);
        x0 = (int64_t)(vcall_18_3);
        return x0;
        // 0x11e8744..0x11e8c14: 308 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 36 basic blocks (6 unwind)
    }

    // helper @ 0x11ef298 (152 bytes, 38 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11ef298(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_11ef318;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x10));
                }
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x28));
                }
                x22 = (int64_t)((x21 - 80));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x50))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x40));
                }
                x21 = (int64_t)(x22);
            } while (x20 != x21);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_11ef31c;
        }
        return x0;
        loc_11ef318:
        x0 = (int64_t)(x20);
        loc_11ef31c:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x11ef298..0x11ef330: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x11ef330 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11ef330(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_VaseContentProperties;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x11ef330..0x11ef404: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x11f0b08 (528 bytes, 132 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11f0b08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x26 == 0) goto loc_11f0c94;
                if (((uint64_t)(x26) >> 60) == 0) goto loc_11f0bb8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0xfffffffffffffff;
            loc_11f0bb8:
            auto call_6_1 = operator_new@plt((x26 << 4));
            x19 = (int64_t)(call_6_1);
            loc_11f0bc4: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 4)), arg1);
            *(uint8_t*)((char*)((x19 + (x21 << 4))) + 0x8) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8)));
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 4)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 4)) + 16));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x27 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 16));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 16), (x27 - 16));
                    *(uint8_t*)((char*)(x21) - 0x8) = ((int32_t)(*(uint8_t*)((char*)(x27) - 0x8)));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 16));
                    x27 = (int64_t)((x27 - 16));
                } while (x23 != x27);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_11f0c2c;
            }
            x24 = (int64_t)(x23);
            loc_11f0c2c:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 4));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 16));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 16));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_11f0c94:
        x19 = 0;
        goto loc_11f0bc4;
        // 0x11f0b08..0x11f0d18: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x11f0d18 (556 bytes, 139 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11f0d18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x26 == 0) goto loc_11f0eb0;
                if (((uint64_t)(x26) >> 60) == 0) goto loc_11f0dc8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0xfffffffffffffff;
            loc_11f0dc8:
            auto call_6_1 = operator_new@plt((x26 << 4));
            x19 = (int64_t)(call_6_1);
            loc_11f0dd4: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x23 << 4)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x23 << 4)), arg1);
            *(uint8_t*)((char*)((x19 + (x23 << 4))) + 0x8) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8)));
            x0 = (int64_t)(call_7_2);
            x20 = (int64_t)((x19 + (x23 << 4)));
            x22 = (int64_t)(((x19 + (x23 << 4)) + 16));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x27 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 16));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 16), (x27 - 16));
                    *(uint8_t*)((char*)(x20) - 0x8) = ((int32_t)(*(uint8_t*)((char*)(x27) - 0x8)));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 16));
                    x27 = (int64_t)((x27 - 16));
                } while (x23 != x27);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_11f0e48;
            }
            x24 = (int64_t)(x23);
            loc_11f0e48:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 4));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 16));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 16));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_11f0eb0:
        x19 = 0;
        goto loc_11f0dd4;
        // 0x11f0d18..0x11f0f44: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (20 slots of 0x24a65c8) ---
    //   [0] 0x11e85d4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11e873c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x11eef74  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x11eefcc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x11e8c14  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x11e8330  inherited, implemented by VaseBreakerProperties; introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [18] 0x11e9030  own implementation (rendered above); introduced by VaseBreakerProperties
    //   [19] 0x11eef6c  inherited, implemented by VaseBreakerProperties; introduced by VaseBreakerProperties
};
