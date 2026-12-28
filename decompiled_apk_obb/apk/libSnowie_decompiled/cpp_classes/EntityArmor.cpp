// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: EntityArmor | VTable: 0x0cfc88 (13 virtual slots) | type_info 0x0cfd08 | sizeof: 0x58 (88 bytes)
// C++ name: EntityArmor
// Inheritance (RTTI primary bases): EntityArmor -> Armor -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../arm64_intrinsics.h"

class EntityArmor : public Armor {
public:
    // Member Fields (10 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x18 (Armor :: RtWeakPtr<ArmorPropertySheet>)
    uint64_t m_ownerZombiePtr; // +0x20 (Armor :: RtWeakPtr<Zombie>)
    float m_health; // +0x28 (Armor :: float, default=0)
    float m_maxHealth; // +0x2c (Armor :: float, default=0)
    int32_t m_damageState; // +0x30 (Armor :: long, default=-1)
    bool m_destroyed; // +0x34 (Armor :: bool, default=false)
    bool m_scored; // +0x35 (Armor :: bool, default=false)
    int32_t m_armorFlagsOverride; // +0x38 (Armor :: long, default=0)
    int64_t m_triggeredThresholds; // +0x40 (EntityArmor :: std::vector<float>, default=[])



    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x04e738 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto EntityArmor_getRtClass_0x4e738(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xd70e0));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xd70e0) = call_2_1;
        auto call_2_4 = sub_addc0(0x1150c94);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        call_2_1->vfunc_8("EntityArmor", vcall_2_5, &EntityArmor_construct_0x4eecc);
        EntityArmor_registerClass_0x4ef44();
        return *(int64_t*)(&g_data_0xd70e0);
        // 0x4e738..0x4e7e8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x04eecc (120 bytes, 30 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    auto EntityArmor_construct_0x4eecc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(88);
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x30) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_EntityArmor;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        auto call_0_2 = sub_addc0(0x1150cfc);
        ((auto(*)(...))(call_0_2))(call_0_1);
        sub_adf48(call_0_1, *(int64_t*)(&g_data_0xd70d8));
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x34) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x30) = -1;
        *(int32_t*)((char*)(call_0_1) + 0x38) = 0;
        return call_0_1;
        // 0x4eecc..0x4ef44: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x04ef44 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto EntityArmor_registerClass_0x4ef44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = 0x1624024;
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                std::string sso_8 = "EntityArmor";
                auto vcall_2_1 = x0->vfunc_5(&sso_8, &EntityArmor_buildSymbols_0x4f00c, 88, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x4ef44..0x4f00c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x04f00c (504 bytes, 126 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto EntityArmor_buildSymbols_0x4f00c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xd70e0));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)((char*)(x22) + 0xe0) = call_1_1;
            auto call_1_4 = sub_addc0(0x1150c94);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            call_1_1->vfunc_8("EntityArmor", vcall_1_5, &EntityArmor_construct_0x4eecc);
            EntityArmor_registerClass_0x4ef44();
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0xe0));
        }
        sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        local_8 = 10;
        auto vcall_2_2 = arg0->vfunc_11(&local_8);
        x21 = (int64_t)(vcall_2_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_7(8, 4);
        auto call_4_3 = operator_new@plt(8);
        *(int64_t*)(call_4_3) = &vtable_TStdVectorManipulator_float;
        auto vcall_4_4 = arg0->vfunc_10(2, vcall_4_2, call_4_3);
        std::string sso_8 = "m_triggeredThresholds";
        arg0->vfunc_13(arg1, &sso_8, 64, vcall_4_4);
        x21 = (int64_t)(vcall_4_1);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_6_1;
        // 0x4f00c..0x4f204: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (13 slots of 0x0cfc88) ---
    //   [0] 0x048f08  inherited, implemented by GameObject; introduced by GameObject
    //   [1] 0x048f08  inherited, implemented by GameObject; introduced by GameObject
    //   [2] 0x048f08  inherited, implemented by GameObject; introduced by GameObject
    //   [3] 0x048f0c  inherited, implemented by GameObject; introduced by GameObject
    //   [4] 0x048f10  inherited, implemented by GameObject; introduced by GameObject
    //   [5] 0x048f10  inherited, implemented by GameObject; introduced by GameObject
    //   [6] 0x048f10  inherited, implemented by GameObject; introduced by GameObject
    //   [7] 0x048f10  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x048f14  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x048f18  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x048f1c  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x048f20  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x048f24  inherited, implemented by GameObject; introduced by GameObject
};
