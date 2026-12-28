// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemRailcartGlobalProperties | VTable: 0x24b56d8 (14 virtual slots) | type_info 0x24b5750 | sizeof: 0xc8 (200 bytes)
// C++ name: GridItemRailcartGlobalProperties
// Inheritance (RTTI primary bases): GridItemRailcartGlobalProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemRailcartGlobalProperties : public PropertySheetBase {
public:
    // Member Fields (15 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    int64_t StationaryPlants; // +0x28 (GridItemRailcartGlobalProperties :: PlantRestrictionSet, default={"ListType":"excludelist","List":[]})
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40
    int64_t StationaryPlantfoodedPlants; // +0x50 (GridItemRailcartGlobalProperties :: PlantRestrictionSet, default={"ListType":"excludelist","List":[]})
    int64_t ptr_60; // +0x60
    int64_t ptr_68; // +0x68
    int64_t StationaryGridItems; // +0x78 (GridItemRailcartGlobalProperties :: GridItemRestrictionSet, default={"ListType":"excludelist","List":[]})
    int64_t ptr_88; // +0x88
    int64_t ptr_90; // +0x90
    int64_t ImmovablePlants; // +0xa0 (GridItemRailcartGlobalProperties :: PlantRestrictionSet, default={"ListType":"excludelist","List":[]})
    int64_t ptr_b0; // +0xb0
    int64_t ptr_b8; // +0xb8

    // vtable[0] @ 0x1268640 (104 bytes, 26 instructions)
    // strings: ["GridItemRailcartGlobalProperties"]
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e3b8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e3b8) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("GridItemRailcartGlobalProperties", call_1_2, &GridItemRailcartGlobalProperties_construct_0x12686a8);
            GridItemRailcartGlobalProperties_registerClass_0x12686e8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e3b8));
        }
        return x0;
        // 0x1268640..0x12686a8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1268a48 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1268a48..0x1268a50: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1269494 (520 bytes, 130 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vtable = &vtable_GridItemRailcartGlobalProperties;
        *(int64_t*)((this + 0xa0)) = &vtable_StringRestrictionSet;
        x20 = (int64_t)((this + 0xa0));
        x21 = (int64_t)(&vtable_StringRestrictionSet);
        x22 = (int64_t)(&vtable_StringRestrictionSet);
        x23 = (int64_t)(this->ptr_b0);
        if (x23 != 0) {
            x8 = (int64_t)(this->ptr_b8);
            if (x8 != x23) {
                x24 = (int64_t)(x8);
                do {
                    x24 = (int64_t)((x24 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x24);
                } while (x23 != x8);
                x0 = (int64_t)(this->ptr_b0);
                goto loc_1269510;
            }
            x0 = (int64_t)(x23);
            loc_1269510:
            this->ptr_b8 = x23;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        *(int64_t*)((this + 0x78)) = x22;
        x20 = (int64_t)((this + 0x78));
        x22 = (int64_t)(*(int64_t*)((char*)((this + 0x78)) + 0x10));
        if (*(int64_t*)((char*)(x20) + 0x10) != 0) {
            x8 = (int64_t)(this->ptr_90);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_88);
                goto loc_1269568;
            }
            x0 = (int64_t)(x22);
            loc_1269568:
            this->ptr_90 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        *(int64_t*)((this + 0x50)) = (x21 + 16);
        x20 = (int64_t)((this + 0x50));
        x21 = (int64_t)((x21 + 16));
        x22 = (int64_t)(*(int64_t*)((char*)((this + 0x50)) + 0x10));
        if (*(int64_t*)((char*)(x20) + 0x10) != 0) {
            x8 = (int64_t)(this->ptr_68);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_60);
                goto loc_12695c4;
            }
            x0 = (int64_t)(x22);
            loc_12695c4:
            this->ptr_68 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        *(int64_t*)((this + 0x28)) = x21;
        x20 = (int64_t)((this + 0x28));
        x21 = (int64_t)(*(int64_t*)((char*)((this + 0x28)) + 0x10));
        if (*(int64_t*)((char*)(x20) + 0x10) != 0) {
            x8 = (int64_t)(this->ptr_40);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_38);
                goto loc_126961c;
            }
            x0 = (int64_t)(x21);
            loc_126961c:
            this->ptr_40 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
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
                goto loc_126967c;
            }
            x0 = (int64_t)(x20);
            loc_126967c:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x1269494..0x126969c: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 46 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x126969c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemRailcartGlobalProperties_vfunc_2_0x1269494(this);
        return operator_delete@plt(this);
        // 0x126969c..0x12696c0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x12685d8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto GridItemRailcartGlobalProperties_getRtClass_0x12685d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e3b8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e3b8) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("GridItemRailcartGlobalProperties", call_1_2, &GridItemRailcartGlobalProperties_construct_0x12686a8);
            GridItemRailcartGlobalProperties_registerClass_0x12686e8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e3b8));
        }
        return x0;
        // 0x12685d8..0x1268640: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12686a8 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    auto GridItemRailcartGlobalProperties_construct_0x12686a8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(200);
        sub_12687c0();
        return call_0_1;
        // 0x12686a8..0x12686e8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x12686e8 (216 bytes, 54 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto GridItemRailcartGlobalProperties_registerClass_0x12686e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint8_t*)((char*)(call_2_1) + 0x20) = 0;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("GridItemRailcartGlobalProperties");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("GridItemRailcartGlobalProperties") + 0x10);
                auto vcall_2_2 = x19->vfunc_5(sp, &GridItemRailcartGlobalProperties_buildSymbols_0x1268a50, 200, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x12686e8..0x12687c0: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12687c0 (648 bytes, 162 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12687c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)(arg0) = &vtable_GridItemRailcartGlobalProperties;
        Sexy_RtObject_InitVtable_0x1639f68((arg0 + 40));
        *(int32_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = &vtable_PlantRestrictionSet;
        Sexy_RtObject_InitVtable_0x1639f68((arg0 + 80));
        *(int64_t*)((char*)(arg0) + 0x50) = &vtable_PlantRestrictionSet;
        *(int32_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        Sexy_RtObject_InitVtable_0x1639f68((arg0 + 120));
        *(int32_t*)((char*)(arg0) + 0x80) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        *(int64_t*)((char*)(arg0) + 0x98) = 0;
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = &vtable_GridItemRestrictionSet;
        auto call_0_5 = Sexy_RtObject_InitVtable_0x1639f68((arg0 + 160));
        *(int32_t*)((char*)(arg0) + 0xa8) = 0;
        *(int64_t*)((char*)(arg0) + 0xb8) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xb0) = 0;
        *(int64_t*)((char*)(arg0) + 0xa0) = &vtable_PlantRestrictionSet;
        return call_0_5;
        // 0x12687c0..0x1268a48: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 44 basic blocks (4 unwind)
    }

    // helper @ 0x1268a50 (1068 bytes, 267 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto GridItemRailcartGlobalProperties_buildSymbols_0x1268a50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_41 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258e3b8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e3b8) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("GridItemRailcartGlobalProperties", call_1_2, &GridItemRailcartGlobalProperties_construct_0x12686a8);
            GridItemRailcartGlobalProperties_registerClass_0x12686e8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258e3b8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258e3b8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e3b8) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("GridItemRailcartGlobalProperties", call_3_2, &GridItemRailcartGlobalProperties_construct_0x12686a8);
            GridItemRailcartGlobalProperties_registerClass_0x12686e8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258e3b8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "PropertySheetBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_30 = "StationaryPlants";
        local_18 = 0;
        local_20 = 0;
        local_18 = 38;
        local_30 = 32;
        local_28 = 0;
        local_41 = 0;
        *(__int128*)(&local_0) = *(__int128*)("PlantRestrictionSet");
        std::string sso_18 = "PlantRestrictionSet";
        auto call_6_2 = sub_161b22c(arg0, &sso_18);
        arg0->vfunc_13(arg1, &local_30, 40, call_6_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_10_1 = operator_new@plt(32);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        local_18 = 0;
        local_20 = 0;
        local_40 = (int64_t)(call_10_1);
        *(uint8_t*)((char*)(call_10_1) + 0x1b) = 0;
        *(__int128*)((char*)(call_10_1) + 0xb) = *(__int128*)((char*)("StationaryPlantfoodedPlants") + 0xb);
        local_18 = 38;
        local_28 = 0;
        *(__int128*)(&local_19) = *(__int128*)(&local_0);
        *(__int128*)(call_10_1) = *(__int128*)("StationaryPlantfoodedPlants");
        local_29 = 0x746553;
        auto call_10_2 = sub_161b22c(arg0, &local_18);
        arg0->vfunc_13(arg1, &local_30, 80, call_10_2);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "StationaryGridItems";
        local_30 = 38;
        local_41 = 0x736d65;
        sso_18 = "GridItemRestrictionSet";
        auto call_14_1 = sub_161b22c(arg0, &sso_18);
        arg0->vfunc_13(arg1, &local_30, 120, call_14_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 38;
        local_30 = 0;
        local_38 = 0;
        local_30 = 30;
        local_38 = (int64_t)(*(int64_t*)((char*)("ImmovablePlants") + 0x7));
        local_40 = 0;
        local_28 = 0;
        sso_30 = "ImmovablePlants";
        *(__int128*)(&local_19) = *(__int128*)(&local_0);
        local_29 = 0x746553;
        auto call_18_1 = sub_161b22c(arg0, &local_18);
        auto vcall_18_2 = arg0->vfunc_13(arg1, &sso_30, 160, call_18_1);
        x0 = (int64_t)(vcall_18_2);
        if (((local_18) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0x1268a50..0x1268e7c: 267 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24b56d8) ---
    //   [0] 0x1268640  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1268a48  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1269494  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x126969c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
