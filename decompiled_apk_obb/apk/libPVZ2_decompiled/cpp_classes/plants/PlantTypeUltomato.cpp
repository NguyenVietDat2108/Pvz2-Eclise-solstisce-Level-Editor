// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantTypeUltomato | VTable: 0x247b688 (18 virtual slots) | type_info 0x247b720 | sizeof: 0x118 (280 bytes)
// C++ name: PlantTypeUltomato
// Inheritance (RTTI primary bases): PlantTypeUltomato -> PlantType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: plants (RTTI root PlantType)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantTypeUltomato : public PlantType {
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

    // vtable[0] @ 0xf9fd0c (100 bytes, 25 instructions)
    // strings: ["PlantTypeUltomato"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587b00));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587b00) = call_1_1;
            auto call_1_2 = PlantType_getRtClass_0xc6bb70();
            call_1_1->vfunc_8("PlantTypeUltomato", call_1_2, &PlantTypeUltomato_construct_0xf9fd70);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587b00));
        }
        return x0;
        // 0xf9fd0c..0xf9fd70: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf9fdc0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf9fdc0..0xf9fdc8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1022de0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantType_vfunc_2_0xc6f760(this);
        return operator_delete@plt(this);
        // 0x1022de0..0x1022e04: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xf9ff70 (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_f9ffcc(this);
        auto call_0_2 = PlantType_vfunc_8_0xc6e274(this, ((int32_t)(((int32_t)(arg1)))));
        auto call_0_3 = sub_c6cd8c(this, ((int32_t)(((int32_t)(arg1)))), -1, 0);
        auto v0_4 = (((int32_t)(((int32_t)(call_0_2)))) + (((int32_t)(*(int32_t*)((char*)(call_0_3) + 0x1d8))) * ((int32_t)(((int32_t)(call_0_1))))));
        return v0_4;
        // 0xf9ff70..0xf9ffcc: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0xf9fdc8 (340 bytes, 85 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        x19 = (int64_t)(arg1);
        if (x19 != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve((arg1 + 272));
            if (this == x21) {
                x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
                if (((int32_t)(*(int32_t*)((char*)(x19) + 0x10))) <= 1) {
                    auto vcall_7_1 = x19->vfunc_39();
                    if (((vcall_7_1) & 1) == 0) goto loc_f9fed8;
                }
            }
            x19 = 0;
            loc_f9fe90: // loop header
                loc_f9feec:
            x0 = (int64_t)(((int32_t)x19));
            goto loc_f9fec4;
        }
            x0 = 0;
            loc_f9fec4:
            return x0;
        }
        goto loc_f9feec;
        loc_f9fed8:
        x19 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x9c))) != 10));
        goto loc_f9fe90;
        // 0xf9fdc8..0xf9ff1c: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0xf9fca8 (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto PlantTypeUltomato_getRtClass_0xf9fca8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587b00));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587b00) = call_1_1;
            auto call_1_2 = PlantType_getRtClass_0xc6bb70();
            call_1_1->vfunc_8("PlantTypeUltomato", call_1_2, &PlantTypeUltomato_construct_0xf9fd70);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587b00));
        }
        return x0;
        // 0xf9fca8..0xf9fd0c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf9fd70 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto PlantTypeUltomato_construct_0xf9fd70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(280);
        sub_c6d080();
        *(int64_t*)(call_0_1) = &vtable_PlantTypeUltomato;
        return call_0_1;
        // 0xf9fd70..0xf9fdc0: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xf9ffcc (1500 bytes, 375 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_f9ffcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        if (call_0_1 != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            if (x20 == 0) {
                auto call_2_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_2_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((call_2_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x18) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_2_1) + 0x38) = 0;
                *(int64_t*)(call_2_1) = &vtable_ObjectTypeDirectory_PlantType;
                *(int64_t*)((char*)(call_2_1) + 0x8) = (call_2_1 + 0x10);
                *(int32_t*)((char*)(call_2_1) + 0x3c) = -1;
                x20 = (int64_t)(call_2_1);
            }
            local_28 = 0;
            local_38 = 0;
            local_28 = 16;
            auto call_3_1 = sub_5badac((x20 + 8), &local_28);
            x21 = (int64_t)(call_3_1);
            if ((x20 + 16) == x21) goto loc_fa00d0;
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x21 + 56));
            goto loc_fa00d8;
        }
        x20 = 0;
        loc_fa00a4: // loop header
        return ((int32_t)x20);
        loc_fa00d0:
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        loc_fa00d8:
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_12_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_12_1;
            *(int32_t*)((char*)(call_12_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_12_1) + 0x88) = 0;
            *(int64_t*)(call_12_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_12_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_12_1 + 0x80)) = 0;
            memset@plt((call_12_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_12_1) + 0x78) = (call_12_1 + 0x80);
            *(int64_t*)((call_12_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_12_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_12_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x90) = (call_12_1 + 0x98);
            *(int32_t*)((char*)(call_12_1) + 0xa8) = 141;
            x20 = (int64_t)(call_12_1);
        }
        sub_11beef0(x20, 70, /* sret_x8= */ &local_28);
        x20 = 0;
        loc_fa017c: // loop header
        auto call_14_1 = sub_14ea3cc(&local_28);
        if (((call_14_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_28, /* sret_x8= */ &local_20);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            x21 = (int64_t)RtWeakPtr_Resolve((x21 + 272));
            if (arg0 != x21) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (x21 + 272));
                auto call_28_4 = sub_5ab660(sp, &local_18);
                RtWeakPtr_Reset_0x14d9154(sp);
                if ((((int32_t)(((int32_t)(call_28_4)))) & 1) == 0) goto loc_fa046c;
                auto call_29_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_29_1, &local_10, /* sret_x8= */ &local_20);
                auto call_29_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                x21 = (int64_t)(call_29_1);
                if (((call_29_3) & 1) != 0) goto loc_fa03c8;
                auto call_30_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_30_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_30_1)));
                x0 = (int64_t)(call_30_2);
                if (x0 == 0) goto loc_fa03c8;
                auto call_31_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x21 = (int64_t)(call_31_1);
                goto loc_fa03cc;
            }
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x80));
            if (x8 != 0) {
                x20 = (int64_t)((((int32_t)((((int32_t)x20) + ((int32_t)(*(int32_t*)((char*)(x8) + 0x10)))))) + 1));
            }
            loc_fa046c:
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_14ea3b0(&local_28);
            goto loc_fa017c;
        }
        sub_14ea1fc(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        goto loc_fa00a4;
        loc_fa03c8:
        x21 = 0;
        loc_fa03cc:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (*(int64_t*)((char*)(x21) + 0x80) + 16));
        auto call_39_4 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_39_4, &local_8, /* sret_x8= */ &local_20);
        auto call_39_6 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        int64_t prev_x21_39 = x21;
        x21 = (int64_t)(call_39_4);
        x23 = (int64_t)(*(int64_t*)((char*)(prev_x21_39) + 0x80));
        if (((call_39_6) & 1) == 0) {
            auto call_40_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_40_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_40_1)));
            x0 = (int64_t)(call_40_2);
            if (x0 != 0) {
                auto call_41_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x21 = (int64_t)(call_41_1);
                goto loc_fa043c;
            }
        }
        x21 = 0;
        loc_fa043c:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (arg0 != x21) {
            RtWeakPtr_Reset_0x14d9154(&local_8);
        } else {
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x20 = (int64_t)((((int32_t)x20) + ((uint8_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(x23) + 0x18))) ^ 1)))))));
        }
        goto loc_fa046c;
        // 0xf9ffcc..0xfa05a8: 375 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 86 basic blocks (24 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x247b688) ---
    //   [0] 0xf9fd0c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf9fdc0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc6f760  inherited, implemented by PlantType; introduced by Sexy::RtObject
    //   [3] 0x1022de0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xc6d2a8  inherited, implemented by PlantType; introduced by PlantType
    //   [8] 0xf9ff70  own implementation (rendered above); introduced by PlantType
    //   [9] 0xc6e410  inherited, implemented by PlantType; introduced by PlantType
    //   [10] 0xc6e360  inherited, implemented by PlantType; introduced by PlantType
    //   [11] 0xc6e430  inherited, implemented by PlantType; introduced by PlantType
    //   [12] 0xc6f934  inherited, implemented by PlantType; introduced by PlantType
    //   [13] 0xc6e4d4  inherited, implemented by PlantType; introduced by PlantType
    //   [14] 0xc6f214  inherited, implemented by PlantType; introduced by PlantType
    //   [15] 0xf9fdc8  own implementation (rendered above); introduced by PlantType
    //   [16] 0xc6f938  inherited, implemented by PlantType; introduced by PlantType
    //   [17] 0xc6d690  inherited, implemented by PlantType; introduced by PlantType
};
