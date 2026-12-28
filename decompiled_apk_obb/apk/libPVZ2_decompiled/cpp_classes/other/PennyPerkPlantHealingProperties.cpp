// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PennyPerkPlantHealingProperties | VTable: 0x238c470 (18 virtual slots) | type_info 0x238c500 | sizeof: 0x128 (296 bytes)
// C++ name: PennyPerkPlantHealingProperties
// Inheritance (RTTI primary bases): PennyPerkPlantHealingProperties -> PennyPerkProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PennyPerkPlantHealingProperties : public PennyPerkProperties {
public:
    // Member Fields (17 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    void* TypeName; // +0x28 (PennyPerkProperties :: std::string, default="")
    void* ClassName; // +0x40 (PennyPerkProperties :: std::string, default="")
    void* Description; // +0x58 (PennyPerkProperties :: std::string, default="")
    void* IconName; // +0x70 (PennyPerkProperties :: std::string, default="")
    int64_t LevelTypesWhereEnabled; // +0x88 (PennyPerkProperties :: std::vector<MapEventSubType>, default=[])
    int64_t LevelTypesWhereDisabled; // +0xa0 (PennyPerkProperties :: std::vector<MapEventSubType>, default=[])
    int64_t TimesBetweenApplications; // +0xb8 (PennyPerkPlantHealingProperties :: std::vector<float>, default=[])
    int64_t TimesBetweenApplications_end; // +0xc0 (PennyPerkPlantHealingProperties::TimesBetweenApplications.__end_ :: int64_t)
    int64_t PercentHealed; // +0xd0 (PennyPerkPlantHealingProperties :: std::vector<float>, default=[])
    int64_t PercentHealed_end; // +0xd8 (PennyPerkPlantHealingProperties::PercentHealed.__end_ :: int64_t)
    int64_t MaxPercentHealth; // +0xe8 (PennyPerkPlantHealingProperties :: std::vector<float>, default=[])
    int64_t MaxPercentHealth_end; // +0xf0 (PennyPerkPlantHealingProperties::MaxPercentHealth.__end_ :: int64_t)
    int64_t UnhealablePlants; // +0x100 (PennyPerkPlantHealingProperties :: PlantRestrictionSet, default={"ListType":"excludelist","List":[]})
    int64_t ptr_110; // +0x110
    int64_t ptr_118; // +0x118

    // vtable[0] @ 0x6cda94 (104 bytes, 26 instructions)
    // strings: ["PennyPerkPlantHealingProperties"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d6e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d6e0) = call_1_1;
            auto call_1_2 = PennyPerkProperties_getRtClass_0x1373a48();
            call_1_1->vfunc_8("PennyPerkPlantHealingProperties", call_1_2, &PennyPerkPlantHealingProperties_construct_0x6cdafc);
            PennyPerkPlantHealingProperties_registerClass_0x6cdbfc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d6e0));
        }
        return x0;
        // 0x6cda94..0x6cdafc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6cdcdc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6cdcdc..0x6cdce4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6cf114 (204 bytes, 51 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_PennyPerkPlantHealingProperties;
        this->UnhealablePlants = &vtable_StringRestrictionSet;
        x20 = (int64_t)(&this->UnhealablePlants);
        x21 = (int64_t)(this->ptr_110);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_118);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_110);
                goto loc_6cf18c;
            }
            x0 = (int64_t)(x21);
            loc_6cf18c:
            this->ptr_118 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        x0 = (int64_t)(this->MaxPercentHealth);
        if (x0 != 0) {
            this->MaxPercentHealth_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->PercentHealed);
        if (x0 != 0) {
            this->PercentHealed_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->TimesBetweenApplications);
        if (x0 != 0) {
            this->TimesBetweenApplications_end = x0;
            operator_delete@plt(x0);
        }
        return PennyPerkProperties_vfunc_2_0x5cfbc4(this);
        // 0x6cf114..0x6cf1e0: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6cf1e0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PennyPerkPlantHealingProperties_vfunc_2_0x6cf114(this);
        return operator_delete@plt(this);
        // 0x6cf1e0..0x6cf204: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x6ce118 (568 bytes, 142 instructions)
    // strings: ["%","{","%","{","%","{"]
    // floats: [100]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        float s8 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        auto v0_1 = ((((int32_t)((((int32_t)(arg1)) & (~((int32_t)(((int32_t)(arg1))) >> 31))))) < 9) ? ((int32_t)((((int32_t)(arg1)) & (~((int32_t)(((int32_t)(arg1))) >> 31))))) : 9);
        sub_14cfd1c(&this->Description, /* sret_x8= */ &local_18);
        float fv0_3 = *(float*)((char*)(this->TimesBetweenApplications) + (((uint64_t)(uint32_t)(((int32_t)(v0_1)))) << 2));
        sub_14d5980("%", ((int32_t)(fv0_3)), fv0_3, /* sret_x8= */ sp);
        sub_14a4c04(&local_18, "{", sp, /* sret_x8= */ &local_30);
        x22 = (int64_t)(v0_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sub_14d5980("%", ((int32_t)((((float*)(this->PercentHealed))[x22 ] * 100.0f))), (((float*)(this->PercentHealed))[x22 ] * 100.0f), /* sret_x8= */ sp);
        sub_14a4c04(&local_30, "{", sp, /* sret_x8= */ &local_18);
        s8 = (float)(100.0f);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_14d5980("%", ((int32_t)((((float*)(this->MaxPercentHealth))[x22 ] * s8))), (((float*)(this->MaxPercentHealth))[x22 ] * s8), /* sret_x8= */ sp);
        auto call_6_2 = sub_14a4c04(&local_18, "{", sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_6_2);
        if (((local_0) & 1) == 0) {
            if (((local_18) & 1) != 0) goto loc_6ce294;
            loc_6ce24c: // loop header
            if (((local_30) & 1) != 0) {
                loc_6ce254: // loop header
                auto call_9_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_9_1);
            }
            loc_6ce25c: // loop header
            return x0;
        }
        auto call_12_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_12_1);
        if (((local_18) & 1) == 0) goto loc_6ce24c;
        loc_6ce294:
        auto call_13_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_13_1);
        if (((local_30) & 1) != 0) goto loc_6ce254;
        goto loc_6ce25c;
        // 0x6ce118..0x6ce350: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 36 basic blocks (6 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6cda2c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto PennyPerkPlantHealingProperties_getRtClass_0x6cda2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d6e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d6e0) = call_1_1;
            auto call_1_2 = PennyPerkProperties_getRtClass_0x1373a48();
            call_1_1->vfunc_8("PennyPerkPlantHealingProperties", call_1_2, &PennyPerkPlantHealingProperties_construct_0x6cdafc);
            PennyPerkPlantHealingProperties_registerClass_0x6cdbfc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d6e0));
        }
        return x0;
        // 0x6cda2c..0x6cda94: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6cdafc (256 bytes, 64 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto PennyPerkPlantHealingProperties_construct_0x6cdafc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(296);
        sub_8ae3a8();
        memset@plt((call_0_1 + 16), 0, 168);
        *(int64_t*)(call_0_1) = &vtable_PennyPerkPlantHealingProperties;
        memset@plt((call_0_1 + 0xb8), 0, 72);
        Sexy_RtObject_InitVtable_0x1639f68((call_0_1 + 256));
        *(int32_t*)((char*)(call_0_1) + 0x108) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x118) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x120) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x110) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x100) = &vtable_PlantRestrictionSet;
        return call_0_1;
        // 0x6cdafc..0x6cdbfc: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x6cdbfc (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto PennyPerkPlantHealingProperties_registerClass_0x6cdbfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xf) = *(__int128*)((char*)("PennyPerkPlantHealingProperties") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("PennyPerkPlantHealingProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x1f) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &PennyPerkPlantHealingProperties_buildSymbols_0x6cdce4, 296, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x6cdbfc..0x6cdcdc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6cdce4 (1076 bytes, 269 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto PennyPerkPlantHealingProperties_buildSymbols_0x6cdce4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_29 = 0, local_2b = 0, local_30 = 0, local_40 = 0, local_41 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256d6e0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d6e0) = call_1_1;
            auto call_1_2 = PennyPerkProperties_getRtClass_0x1373a48();
            call_1_1->vfunc_8("PennyPerkPlantHealingProperties", call_1_2, &PennyPerkPlantHealingProperties_construct_0x6cdafc);
            PennyPerkPlantHealingProperties_registerClass_0x6cdbfc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256d6e0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256d6e0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d6e0) = call_3_1;
            auto call_3_2 = PennyPerkProperties_getRtClass_0x1373a48();
            call_3_1->vfunc_8("PennyPerkPlantHealingProperties", call_3_2, &PennyPerkPlantHealingProperties_construct_0x6cdafc);
            PennyPerkPlantHealingProperties_registerClass_0x6cdbfc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256d6e0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "PennyPerkProperties";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        local_18 = 0;
        local_20 = 0;
        local_18 = 36;
        *(__int128*)(call_6_2) = *(__int128*)("TimesBetweenApplications");
        local_40 = (int64_t)(call_6_2);
        *(uint8_t*)((char*)(call_6_2) + 0x18) = 0;
        local_28 = 0;
        local_29 = 15988;
        *(int64_t*)((char*)(call_6_2) + 0x10) = *(int64_t*)((char*)("TimesBetweenApplications") + 0x10);
        *(__int128*)(&local_0) = *(__int128*)("std::vector<float>");
        std::string sso_18 = "std::vector<float>";
        auto call_6_3 = sub_5fd9c4(arg0, &sso_18);
        arg0->vfunc_13(arg1, &local_30, 184, call_6_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 36;
        sso_30 = "PercentHealed";
        local_28 = 0;
        local_29 = 15988;
        *(__int128*)(&local_19) = *(__int128*)(&local_0);
        local_2b = 0;
        auto call_10_1 = sub_5fd9c4(arg0, &local_18);
        arg0->vfunc_13(arg1, &sso_30, 208, call_10_1);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sso_30 = "MaxPercentHealth";
        local_18 = 0;
        local_20 = 0;
        local_18 = 36;
        local_30 = 32;
        local_28 = 0;
        local_41 = 0;
        local_29 = 15988;
        *(__int128*)(&local_19) = *(__int128*)(&local_0);
        local_2b = 0;
        auto call_14_1 = sub_5fd9c4(arg0, &local_18);
        arg0->vfunc_13(arg1, &local_30, 232, call_14_1);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "UnhealablePlants";
        local_18 = 0;
        local_20 = 0;
        local_18 = 38;
        local_30 = 32;
        local_28 = 0;
        local_41 = 0;
        sso_18 = "PlantRestrictionSet";
        auto call_18_1 = sub_161b22c(arg0, &sso_18);
        auto vcall_18_2 = arg0->vfunc_13(arg1, &local_30, 0x100, call_18_1);
        x0 = (int64_t)(vcall_18_2);
        if (((local_30) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        // 0x6cdce4..0x6ce118: 269 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x238c470) ---
    //   [0] 0x6cda94  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6cdcdc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6cf114  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x6cf1e0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x6ce118  own implementation (rendered above); introduced by PennyPerkProperties
    //   [15] 0x1374220  inherited, implemented by PennyPerkProperties; introduced by PennyPerkProperties
    //   [16] 0x1374394  inherited, implemented by PennyPerkProperties; introduced by PennyPerkProperties
    //   [17] 0x5cfb98  inherited, implemented by PennyPerkProperties; introduced by PennyPerkProperties
};
