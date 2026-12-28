// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantTypeIntensiveCarrot | VTable: 0x24503b8 (18 virtual slots) | type_info 0x2450450 | sizeof: 0x118 (280 bytes)
// C++ name: PlantTypeIntensiveCarrot
// Inheritance (RTTI primary bases): PlantTypeIntensiveCarrot -> PlantType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: plants (RTTI root PlantType)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantTypeIntensiveCarrot : public PlantType {
public:
    // Member Fields (23 RtClass / accessed offsets):
    void* TypeName; // +0x8 (ObjectTypeDescriptor :: std::string, default="")
    char* TypeName_data; // +0x18 (ObjectTypeDescriptor::TypeName.__data_ :: char*)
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

    // vtable[0] @ 0xe459e4 (100 bytes, 25 instructions)
    // strings: ["PlantTypeIntensiveCarrot"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586460));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586460) = call_1_1;
            auto call_1_2 = PlantType_getRtClass_0xc6bb70();
            call_1_1->vfunc_8("PlantTypeIntensiveCarrot", call_1_2, &PlantTypeIntensiveCarrot_construct_0xe45a48);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586460));
        }
        return x0;
        // 0xe459e4..0xe45a48: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe45a98 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe45a98..0xe45aa0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1014cac (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantType_vfunc_2_0xc6f760(this);
        return operator_delete@plt(this);
        // 0x1014cac..0x1014cd0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xe45d94 (128 bytes, 32 instructions)
    // strings: ["IntensiveCarrotRevivalSubsystem"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        PlantType_vfunc_7_0xc6d2a8();
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        if (*(int64_t*)(&g_data_0x2586448) == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586448) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("IntensiveCarrotRevivalSubsystem", call_1_2, &IntensiveCarrotRevivalSubsystem_construct_0xe42084);
            IntensiveCarrotRevivalSubsystem_registerClass_0xe420c4();
        }
        return sub_aab864(x19);
        // 0xe45d94..0xe45e14: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[12] @ 0xe45aa0 (756 bytes, 189 instructions)
    // strings: ["IntensiveCarrotRevivalSubsystem"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x22 = (int64_t)(this);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        if (*(int64_t*)(&g_data_0x2586448) == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586448) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("IntensiveCarrotRevivalSubsystem", call_1_2, &IntensiveCarrotRevivalSubsystem_construct_0xe42084);
            IntensiveCarrotRevivalSubsystem_registerClass_0xe420c4();
        }
        auto call_2_1 = sub_aab864(x23);
        x0 = (int64_t)(call_2_1);
        x8 = (int64_t)(*(int32_t*)(arg2));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(8)) {
            x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x4));
            if ((uint64_t)(((int32_t)(x9))) < (uint64_t)(5)) {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x10)) + (x8 * 24)) + (((int32_t)(x9)) << 3)));
                goto loc_e45b88;
            }
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        loc_e45b88:
        auto call_6_1 = sub_5d8abc(&local_8);
        if (((call_6_1) & 1) != 0) {
            x23 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto v11_2 = (((((int32_t)(*(uint8_t*)((x23 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x8))) >> 1) : *(int64_t*)((char*)((x23 + 0x8)) + 0x8));
            auto v11_3 = (((((int32_t)(*(uint8_t*)((this + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((this + 0x8))) >> 1) : *(int64_t*)((char*)((this + 0x8)) + 0x8));
            x2 = (int64_t)(v11_2);
            x8 = (int64_t)((x23 + 0x8));
            x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x23 + 0x8))) >> 1));
            x10 = (int64_t)(*(uint8_t*)((x23 + 0x8)));
            x11 = (int64_t)((this + 0x8));
            x12 = (int64_t)(*(uint8_t*)((this + 0x8)));
            if (x2 == v11_3) {
                x1 = (int64_t)((((((int32_t)x12) & 1) != 0) ? this->TypeName_data : (x11 + 1)));
                if ((((int32_t)x10) & 1) == 0) {
                    if (x2 == 0) goto loc_e45cc8;
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((-x9));
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_e45c7c;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x9 != 0);
                    goto loc_e45cc8;
                }
                if (x2 == 0) goto loc_e45cc8;
                auto call_19_1 = memcmp@plt();
                if (((int32_t)(call_19_1)) == 0) goto loc_e45cc8;
            }
            loc_e45c7c:
            auto call_20_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_20_1, &local_8, /* sret_x8= */ &local_10);
            auto call_20_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x22 = (int64_t)(call_20_1);
            if (((call_20_3) & 1) != 0) goto loc_e45cf8;
            auto call_21_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_21_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_21_1)));
            x0 = (int64_t)(call_21_2);
            if (x0 == 0) goto loc_e45cf8;
            auto call_22_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x22 = (int64_t)(call_22_1);
            goto loc_e45cfc;
        }
        loc_e45cc8:
        local_10 = 52;
        x8 = 52;
        x9 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
        if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(arg3) + 0x10))) {
            *(int32_t*)(x9) = ((int32_t)x8);
            *(int64_t*)((char*)(arg3) + 0x8) = (x9 + 0x4);
        } else {
            sub_80e174(arg3, &local_10);
        }
        loc_e45d20:
        auto call_28_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_28_1);
        return x0;
        loc_e45cf8:
        x22 = 0;
        loc_e45cfc:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x22->vfunc_12(arg1, arg2, arg3);
        goto loc_e45d20;
        // 0xe45aa0..0xe45d94: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 38 basic blocks (4 unwind)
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

    // helper @ 0xe45980 (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto PlantTypeIntensiveCarrot_getRtClass_0xe45980(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586460));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586460) = call_1_1;
            auto call_1_2 = PlantType_getRtClass_0xc6bb70();
            call_1_1->vfunc_8("PlantTypeIntensiveCarrot", call_1_2, &PlantTypeIntensiveCarrot_construct_0xe45a48);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586460));
        }
        return x0;
        // 0xe45980..0xe459e4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe45a48 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto PlantTypeIntensiveCarrot_construct_0xe45a48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(280);
        sub_c6d080();
        *(int64_t*)(call_0_1) = &vtable_PlantTypeIntensiveCarrot;
        return call_0_1;
        // 0xe45a48..0xe45a98: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x24503b8) ---
    //   [0] 0xe459e4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe45a98  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc6f760  inherited, implemented by PlantType; introduced by Sexy::RtObject
    //   [3] 0x1014cac  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xe45d94  own implementation (rendered above); introduced by PlantType
    //   [8] 0xc6e274  inherited, implemented by PlantType; introduced by PlantType
    //   [9] 0xc6e410  inherited, implemented by PlantType; introduced by PlantType
    //   [10] 0xc6e360  inherited, implemented by PlantType; introduced by PlantType
    //   [11] 0xc6e430  inherited, implemented by PlantType; introduced by PlantType
    //   [12] 0xe45aa0  own implementation (rendered above); introduced by PlantType
    //   [13] 0xc6e4d4  inherited, implemented by PlantType; introduced by PlantType
    //   [14] 0xc6f214  inherited, implemented by PlantType; introduced by PlantType
    //   [15] 0xc6e520  inherited, implemented by PlantType; introduced by PlantType
    //   [16] 0xc6f938  inherited, implemented by PlantType; introduced by PlantType
    //   [17] 0xc6d690  inherited, implemented by PlantType; introduced by PlantType
};
