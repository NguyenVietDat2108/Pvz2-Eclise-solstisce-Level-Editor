// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantTypePowerPlant | VTable: 0x2452ed8 (18 virtual slots) | type_info 0x2452f70 | sizeof: 0x118 (280 bytes)
// C++ name: PlantTypePowerPlant
// Inheritance (RTTI primary bases): PlantTypePowerPlant -> PlantType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: plants (RTTI root PlantType)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantTypePowerPlant : public PlantType {
public:
    // Member Fields (22 RtClass / accessed offsets):
    void* TypeName; // +0x8 (ObjectTypeDescriptor :: std::string, default="")
    void* PlantFramework; // +0x20 (PlantType :: std::string, default="")
    void* AnimRigClass; // +0x38 (PlantType :: std::string, default="")
    void* PopAnim; // +0x50 (PlantType :: std::string, default="")
    uint64_t Properties; // +0x68 (PlantType :: RtWeakPtr<PlantPropertySheet>)
    bool Enabled; // +0x70 (PlantType :: bool, default=true)
    bool Premium; // +0x71 (PlantType :: bool, default=false)
    int64_t Families; // +0x78 (PlantType :: std::vector<std::string>, default=[])
    int32_t MasteryType; // +0x90 (PlantType :: PlantMasteryFocusType)
    void* HomeWorld; // +0x98 (PlantType :: std::string, default="")
    void* AlmanacBackdropName; // +0xb0 (PlantType :: std::string, default="")
    float SeedChooserVerticalOffset; // +0xc8 (PlantType :: float, default=0.75)
    float SeedChooserBigVerticalOffset; // +0xcc (PlantType :: float, default=0.35)
    float SeedChooserBigHorizontalOffset; // +0xd0 (PlantType :: float, default=0)
    float SeedChooserBigScale; // +0xd4 (PlantType :: float, default=1.4)
    int32_t BundleVerticalOffset; // +0xdc (PlantType :: long, default=80)
    bool HideInPlantViewers; // +0xe0 (PlantType :: bool, default=false)
    bool DenyPlantfoodCooldownReset; // +0xe1 (PlantType :: bool, default=false)
    bool CannotBeImitated; // +0xe2 (PlantType :: bool, default=false)
    float SeasonsVerticalOffset; // +0xe4 (PlantType :: float, default=0)
    int64_t PlantResourceGroups; // +0xe8 (PlantType :: std::vector<std::string>, default=[])
    int64_t PlantPreviewResourceGroups; // +0x100 (PlantType :: std::vector<std::string>, default=[])

    // vtable[0] @ 0xe56284 (100 bytes, 25 instructions)
    // strings: ["PlantTypePowerPlant"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586650));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586650) = call_1_1;
            auto call_1_2 = PlantType_getRtClass_0xc6bb70();
            call_1_1->vfunc_8("PlantTypePowerPlant", call_1_2, &PlantTypePowerPlant_construct_0xe562e8);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586650));
        }
        return x0;
        // 0xe56284..0xe562e8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe56338 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe56338..0xe56340: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10153b8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantType_vfunc_2_0xc6f760(this);
        return operator_delete@plt(this);
        // 0x10153b8..0x10153dc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xe56340 (1652 bytes, 413 instructions)
    // strings: [" ;\\"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        auto call_0_1 = PlantType_vfunc_8_0xc6e274(this);
        auto call_0_2 = sub_ce4d8c();
        x19 = (int64_t)(((int32_t)(call_0_1)));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (call_0_2 != 0) {
            auto call_1_1 = sub_c6cd8c(this, ((int32_t)x21), -1, 0);
            auto call_1_2 = sub_ce4d8c();
            auto call_1_3 = PowerTileSubsystem_getRtClass_0x110c458();
            auto call_1_4 = sub_aab864(call_1_2, call_1_3);
            auto call_1_5 = sub_110ec0c(call_1_4, 4);
            x21 = (int64_t)(call_1_1);
            x22 = (int64_t)(((int32_t)(call_1_5)));
            x23 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            x24 = -1;
            if (x23 == 0) {
                auto call_2_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_2_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((call_2_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x26) + 0x18) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_2_1) + 0x38) = 0;
                *(int64_t*)(call_2_1) = &vtable_ObjectTypeDirectory_PlantType;
                *(int64_t*)((char*)(call_2_1) + 0x8) = (call_2_1 + 0x10);
                *(int32_t*)((char*)(call_2_1) + 0x3c) = ((int32_t)x24);
                x23 = (int64_t)(call_2_1);
            }
            local_28 = 0;
            local_38 = 0;
            local_28 = 16;
            auto call_3_1 = sub_5badac((x23 + 8), &local_28);
            x24 = (int64_t)(call_3_1);
            if ((x23 + 16) != x24) {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x24 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
            }
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            x23 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x23 == 0) {
                auto call_9_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x24) + 0xd8) = call_9_1;
                *(int32_t*)((char*)(call_9_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_9_1) + 0x88) = 0;
                *(int64_t*)(call_9_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_9_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_9_1 + 0x80)) = 0;
                memset@plt((call_9_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_9_1) + 0x78) = (call_9_1 + 0x80);
                *(int64_t*)((call_9_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_9_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_9_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_9_1) + 0x90) = (call_9_1 + 0x98);
                *(int32_t*)((char*)(call_9_1) + 0xa8) = 141;
                x23 = (int64_t)(call_9_1);
            }
            sub_11beef0(x23, 70, /* sret_x8= */ &local_28);
            x24 = 0;
            loc_e5650c: // loop header
            auto call_11_1 = sub_14ea3cc(&local_28);
            if (((call_11_1) & 1) != 0) {
                RtObjectIdMgr_GetInstance_0x14ea364(&local_28, /* sret_x8= */ &local_20);
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_20);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                x23 = (int64_t)RtWeakPtr_Resolve(&local_10);
                x23 = (int64_t)RtWeakPtr_Resolve((x23 + 272));
                if (this != x23) {
                    x23 = (int64_t)RtWeakPtr_Resolve(&local_10);
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, (x23 + 272));
                    auto call_25_4 = sub_5ab660(sp, &local_18);
                    RtWeakPtr_Reset_0x14d9154(sp);
                    if ((((int32_t)(((int32_t)(call_25_4)))) & 1) == 0) goto loc_e567e0;
                    auto call_26_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_26_1, &local_10, /* sret_x8= */ &local_20);
                    auto call_26_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                    x23 = (int64_t)(call_26_1);
                    if (((call_26_3) & 1) != 0) goto loc_e56754;
                    auto call_27_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                    auto call_27_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_27_1)));
                    x0 = (int64_t)(call_27_2);
                    if (x0 == 0) goto loc_e56754;
                    auto call_28_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                    x23 = (int64_t)(call_28_1);
                    goto loc_e56758;
                }
                x23 = (int64_t)RtWeakPtr_Resolve(&local_10);
                x8 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x23) + 0x80)) + 0x10))) ^ 1));
                loc_e5674c: // loop header
                x24 = (int64_t)((((int32_t)x24) + ((uint8_t)(((int32_t)x8)))));
                loc_e567e0:
                RtWeakPtr_Reset_0x14d9154(&local_10);
                sub_14ea3b0(&local_28);
                goto loc_e5650c;
            }
            sub_14ea1fc(&local_28);
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x1c4));
            x9 = (int64_t)((((int32_t)x24) + ((int32_t)x22)));
            if (((int32_t)(x9)) >= ((int32_t)(x8))) {
                s0 = (float)(simd_scvtf(*(float*)((char*)(x21) + 0x1c8))); // 0xe56824
                if (((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))) {
                    s1 = (float)(*(float*)((char*)(x21) + 0x1cc));
                    do {
                        x9 = (int64_t)((((int32_t)x9) - 1));
                        s0 = (float)((s0 * s1));
                    } while (((int32_t)(x9)) > ((int32_t)x8));
                }
                auto v48_1 = (((int32_t)(((int64_t)(((int64_t)(int32_t)(((int32_t)(((int32_t)(s0))))) * (int64_t)(int32_t)(0x66666667))) >> 33))) + ((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)(((int32_t)(s0))))) * (int64_t)(int32_t)(0x66666667))) >> 63))));
                auto v48_2 = (((int32_t)((((int32_t)x19) + ((int32_t)(((int32_t)(s0))))))) - ((int32_t)((((int32_t)(((int32_t)(s0)))) - ((int32_t)((((int32_t)(v48_1)) + (((int32_t)(v48_1)) << 2))))))));
                x19 = (int64_t)(v48_2);
            }
            RtWeakPtr_Reset_0x14d9154(&local_18);
        }
        return ((int32_t)x19);
        loc_e56754:
        x23 = 0;
        loc_e56758:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (*(int64_t*)((char*)(x23) + 0x80) + 16));
        auto call_36_4 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_36_4, &local_8, /* sret_x8= */ &local_20);
        auto call_36_6 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        int64_t prev_x23_36 = x23;
        x23 = (int64_t)(call_36_4);
        x26 = (int64_t)(*(int64_t*)((char*)(prev_x23_36) + 0x80));
        if (((call_36_6) & 1) == 0) {
            auto call_37_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_37_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_37_1)));
            x0 = (int64_t)(call_37_2);
            if (x0 != 0) {
                auto call_38_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x23 = (int64_t)(call_38_1);
                goto loc_e567c8;
            }
        }
        x23 = 0;
        loc_e567c8:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (this != x23) {
            RtWeakPtr_Reset_0x14d9154(&local_8);
            goto loc_e567e0;
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x8 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x26) + 0x18))) ^ 1));
        goto loc_e5674c;
        // 0xe56340..0xe569b4: 413 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 89 basic blocks (23 unwind)
    }

    // vtable[12] @ 0xe569b4 (1068 bytes, 267 instructions)
    // strings: ["powerplant"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_aa3074(arg1, arg2);
        x20 = (int64_t)(arg2);
        if (((call_0_1) & 1) != 0) {
            local_20 = 33;
            x8 = 33;
            x9 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
            if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(arg3) + 0x10))) {
                *(int32_t*)(x9) = ((int32_t)x8);
                *(int64_t*)((char*)(arg3) + 0x8) = (x9 + 0x4);
            } else {
                sub_80e174(arg3, &local_20);
            }
        }
        auto call_4_1 = sub_a6ca78(*(int32_t*)(arg2), *(int32_t*)((char*)(arg2) + 0x4));
        if (call_4_1 == 0) {
            auto call_5_1 = sub_e56de0(*(int32_t*)(arg2), *(int32_t*)((char*)(arg2) + 0x4));
            if (call_5_1 == 0) {
                auto call_6_1 = sub_e56ed8(*(int32_t*)(arg2), *(int32_t*)((char*)(arg2) + 0x4));
                if (call_6_1 == 0) goto loc_e56a6c;
            }
        }
        local_20 = 2;
        x8 = 2;
        x9 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
        if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(arg3) + 0x10))) {
            *(int32_t*)(x9) = ((int32_t)x8);
            *(int64_t*)((char*)(arg3) + 0x8) = (x9 + 0x4);
        } else {
            sub_80e174(arg3, &local_20);
        }
        loc_e56a6c:
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        if (x0 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd20));
        }
        auto call_12_1 = sub_9ba0b4(x0, arg2, 1);
        x0 = (int64_t)(call_12_1);
        x20 = (int64_t)(call_12_1);
        if (x0 != 0) {
            x21 = (int64_t)(call_13_3);
            x20 = (int64_t)RtWeakPtr_Resolve((x20 + 272));
            auto v17_2 = (((((int32_t)(*(uint8_t*)((x21 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x8))) >> 1) : *(int64_t*)((char*)((x21 + 0x8)) + 0x8));
            x8 = (int64_t)((x21 + 0x8));
            x9 = (int64_t)(*(uint8_t*)((x21 + 0x8)));
            if (v17_2 == 10) {
                auto call_18_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x18) : (x8 + 1)), "powerplant", 10);
                if (((int32_t)(call_18_1)) == 0) goto loc_e56cf8;
            }
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto v23_2 = (((((int32_t)(*(uint8_t*)((x21 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x8))) >> 1) : *(int64_t*)((char*)((x21 + 0x8)) + 0x8));
            x8 = (int64_t)((x21 + 0x8));
            x9 = (int64_t)(*(uint8_t*)((x21 + 0x8)));
            if (v23_2 == 8) {
                if (*(int64_t*)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x18) : (x8 + 1))) == 0x6661656c646c6f67) goto loc_e56cf0;
            }
            x20 = (int64_t)RtWeakPtr_Resolve(x20);
            auto v29_2 = (((((int32_t)(*(uint8_t*)((x20 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x8))) >> 1) : *(int64_t*)((char*)((x20 + 0x8)) + 0x8));
            x8 = (int64_t)((x20 + 0x8));
            x9 = (int64_t)(*(uint8_t*)((x20 + 0x8)));
            if (v29_2 == 8) {
                auto call_30_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
                x0 = (int64_t)(call_30_3);
                if (*(int64_t*)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : (x8 + 1))) != 0x7265746174696d69) goto loc_e56d2c;
                goto loc_e56d00;
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_32_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
            x0 = (int64_t)(call_32_3);
        }
        loc_e56d2c:
        return x0;
        loc_e56cf0:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        loc_e56cf8:
        auto call_34_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_34_1);
        loc_e56d00:
        local_20 = 50;
        x8 = 50;
        x9 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
        if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(arg3) + 0x10))) {
            *(int32_t*)(x9) = ((int32_t)x8);
            *(int64_t*)((char*)(arg3) + 0x8) = (x9 + 0x4);
        } else {
            auto call_37_1 = sub_80e174(arg3, &local_20);
            x0 = (int64_t)(call_37_1);
        }
        goto loc_e56d2c;
        // 0xe569b4..0xe56de0: 267 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 57 basic blocks (6 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa6ca78 (248 bytes, 62 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6ca78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        sub_86f2ec(sp, 4, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        if (x19 != x22) {
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if (x20 != 0) {
                    auto call_2_1 = GridItemGoldTile_getRtClass_0x9f8970();
                    auto vcall_2_2 = x20->vfunc_4(call_2_1);
                    if (((vcall_2_2) & 1) != 0) goto loc_a6cb00;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
            x20 = 0;
            loc_a6cb00:
            if (x19 != 0) goto loc_a6cb14;
            goto loc_a6cb20;
        }
        x20 = 0;
        if (x19 != 0) {
            loc_a6cb14:
            operator_delete@plt(x19);
        }
        loc_a6cb20:
        return x20;
        // 0xa6ca78..0xa6cb70: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xc6d080 (304 bytes, 76 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6d080(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)(arg0) = &vtable_PlantType;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        memset@plt((arg0 + 32), 0, 72);
        auto call_0_3 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 104));
        *(uint16_t*)((char*)(arg0) + 0x70) = 1;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0x503ecccccd;
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        *(uint16_t*)((char*)(arg0) + 0xe0) = 0;
        *(uint8_t*)((char*)(arg0) + 0xe2) = 0;
        *(int32_t*)((char*)(arg0) + 0x114) = 0;
        *(__int128*)((char*)(arg0) + 0x80) = 0.0;
        *(__int128*)((char*)(arg0) + 0xb8) = 0.0;
        *(__int128*)((char*)(arg0) + 0xa8) = 0.0;
        *(__int128*)((char*)(arg0) + 0x98) = 0.0;
        *(__int128*)((char*)(arg0) + 0xf4) = 0.0;
        *(__int128*)((char*)(arg0) + 0xe4) = 0.0;
        *(__int128*)((char*)(arg0) + 0xc8) = *(__int128*)(&g_data_0x1be2f00) /* rodata 0x1be2f00: f32x4={0.75f, 0.35f, 0.0f, 1.4f} */;
        *(__int128*)((arg0 + 260)) = 0.0;
        return call_0_3;
        // 0xc6d080..0xc6d1b0: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xc93648 (24 bytes, 6 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c93648(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemPowerTileProps* props_0_1 = Get_GridItemPowerTileProps_0xc93660();
        return props_0_1->TileClass;
        // 0xc93648..0xc93660: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc93660 (348 bytes, 87 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto Get_GridItemPowerTileProps_0xc93660(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 296));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<GridItemPowerTileProps>((void*)(x19));
        }
        return x19;
        // 0xc93660..0xc937bc: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xe56220 (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto PlantTypePowerPlant_getRtClass_0xe56220(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586650));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586650) = call_1_1;
            auto call_1_2 = PlantType_getRtClass_0xc6bb70();
            call_1_1->vfunc_8("PlantTypePowerPlant", call_1_2, &PlantTypePowerPlant_construct_0xe562e8);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586650));
        }
        return x0;
        // 0xe56220..0xe56284: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe562e8 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto PlantTypePowerPlant_construct_0xe562e8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(280);
        sub_c6d080();
        *(int64_t*)(call_0_1) = &vtable_PlantTypePowerPlant;
        return call_0_1;
        // 0xe562e8..0xe56338: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe56de0 (248 bytes, 62 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e56de0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        sub_86f2ec(sp, 4, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        if (x19 != x22) {
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if (x20 != 0) {
                    auto call_2_1 = GridItemPowerTile_getRtClass_0xc92530();
                    auto vcall_2_2 = x20->vfunc_4(call_2_1);
                    if (((vcall_2_2) & 1) != 0) goto loc_e56e68;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
            x20 = 0;
            loc_e56e68:
            if (x19 != 0) goto loc_e56e7c;
            goto loc_e56e88;
        }
        x20 = 0;
        if (x19 != 0) {
            loc_e56e7c:
            operator_delete@plt(x19);
        }
        loc_e56e88:
        return x20;
        // 0xe56de0..0xe56ed8: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xe56ed8 (248 bytes, 62 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e56ed8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        sub_86f2ec(sp, 4, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        if (x19 != x22) {
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if (x20 != 0) {
                    auto call_2_1 = GridItemBoostTile_getRtClass_0x127ddcc();
                    auto vcall_2_2 = x20->vfunc_4(call_2_1);
                    if (((vcall_2_2) & 1) != 0) goto loc_e56f60;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
            x20 = 0;
            loc_e56f60:
            if (x19 != 0) goto loc_e56f74;
            goto loc_e56f80;
        }
        x20 = 0;
        if (x19 != 0) {
            loc_e56f74:
            operator_delete@plt(x19);
        }
        loc_e56f80:
        return x20;
        // 0xe56ed8..0xe56fd0: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x110ec0c (296 bytes, 74 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_110ec0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(arg0) + 0x18) == x26) {
            x21 = 0;
        } else {
            x21 = 0;
            x24 = 0;
            x25 = 0;
            do {
                if (((int32_t)x20) != -1) {
                    x22 = (int64_t)RtWeakPtr_Resolve((x26 + x24));
                    auto call_8_2 = sub_c93648(x22);
                    if (((int32_t)(call_8_2)) != ((int32_t)x20)) goto loc_110eccc;
                }
                x21 = (int64_t)((((int32_t)x21) + 1));
                loc_110eccc:
                x24 = (int64_t)((x24 + 8));
                x25 = (int64_t)((x25 + 1));
                x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x26)) >> 3)) > (uint64_t)(x25));
        }
        return ((int32_t)x21);
        // 0x110ec0c..0x110ed34: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x2452ed8) ---
    //   [0] 0xe56284  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe56338  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc6f760  inherited, implemented by PlantType; introduced by Sexy::RtObject
    //   [3] 0x10153b8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xc6d2a8  inherited, implemented by PlantType; introduced by PlantType
    //   [8] 0xe56340  own implementation (rendered above); introduced by PlantType
    //   [9] 0xc6e410  inherited, implemented by PlantType; introduced by PlantType
    //   [10] 0xc6e360  inherited, implemented by PlantType; introduced by PlantType
    //   [11] 0xc6e430  inherited, implemented by PlantType; introduced by PlantType
    //   [12] 0xe569b4  own implementation (rendered above); introduced by PlantType
    //   [13] 0xc6e4d4  inherited, implemented by PlantType; introduced by PlantType
    //   [14] 0xc6f214  inherited, implemented by PlantType; introduced by PlantType
    //   [15] 0xc6e520  inherited, implemented by PlantType; introduced by PlantType
    //   [16] 0xc6f938  inherited, implemented by PlantType; introduced by PlantType
    //   [17] 0xc6d690  inherited, implemented by PlantType; introduced by PlantType
};
