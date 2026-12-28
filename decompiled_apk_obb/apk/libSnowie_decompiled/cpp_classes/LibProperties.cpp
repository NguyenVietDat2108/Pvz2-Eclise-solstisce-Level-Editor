// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: LibProperties | VTable: 0x0d1c70 (13 virtual slots) | type_info 0x0d1cd8 | sizeof: 0x118 (280 bytes)
// C++ name: LibProperties
// Inheritance (RTTI primary bases): LibProperties -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../arm64_intrinsics.h"

class LibProperties : public GameObject {
public:
    // Member Fields (19 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    bool VerticalScrollingEnabled; // +0x18 (LibProperties :: bool, default=false)
    bool RemoveMagicianImmunities; // +0x19 (LibProperties :: bool, default=false)
    bool RemoveHealerImmunities; // +0x1a (LibProperties :: bool, default=false)
    bool PVineEffects; // +0x1b (LibProperties :: bool, default=false)
    bool SpearmintUsesActionFrame; // +0x1c (LibProperties :: bool, default=false)
    float LawnZoom; // +0x20 (LibProperties :: float, default=0)
    float LawnOffsetX; // +0x24 (LibProperties :: float, default=0)
    float LawnOffsetY; // +0x28 (LibProperties :: float, default=0)
    int64_t PlantTypeMap; // +0x30 (LibProperties :: std::vector<TypeWithID>, default=[])
    int64_t ZombieTypeMap; // +0x48 (LibProperties :: std::vector<TypeWithID>, default=[])
    int64_t GameFeatureMap; // +0x60 (LibProperties :: std::vector<TypeWithID>, default=[])
    int64_t ZombieVariantList; // +0x78 (LibProperties :: std::vector<VariantList>, default=[])
    int64_t PlantVariantList; // +0x90 (LibProperties :: std::vector<VariantList>, default=[])
    int64_t GridVariantList; // +0xa8 (LibProperties :: std::vector<VariantList>, default=[])
    int64_t DinoVariantList; // +0xc0 (LibProperties :: std::vector<VariantList>, default=[])
    int64_t PianoList; // +0xd8 (LibProperties :: std::vector<std::string>, default=[])
    int64_t EntityConditionLayers; // +0xf0 (LibProperties :: std::vector<EntityConditionLayerProps>, default=[])
    float DillEffectPosition; // +0x108 (LibProperties :: SexyVector3, default={"x":0,"y":0,"z":0})



    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x0ab330 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    static auto LibProperties_getRtClass_0xab330(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe5870));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5870) = call_2_1;
        auto call_2_4 = sub_addc0(0x8add74);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        call_2_1->vfunc_8("LibProperties", vcall_2_5, &LibProperties_construct_0xab404);
        LibProperties_registerClass_0xab4b0();
        return *(int64_t*)(&g_data_0xe5870);
        // 0xab330..0xab3e0: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x0ab404 (172 bytes, 43 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    auto LibProperties_construct_0xab404(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(280);
        *(int64_t*)((char*)(call_0_1) + 0x110) = 0;
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x30) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_LibProperties;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x18) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x1c) = 0;
        *(__int128*)((char*)(call_0_1) + 0x30) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x40) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x40) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x50) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x50) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x60) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x60) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x70) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x70) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x80) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x80) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x90) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x90) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xa0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xa0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xb0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xb0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xc0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xc0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xd0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xd0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xe0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xe0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xf0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xf0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x100) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x100) = 0.0;
        *(int32_t*)((char*)(call_0_1) + 0x110) = 0;
        auto call_0_2 = sub_addc0(0x1639f68);
        ((auto(*)(...))(call_0_2))(call_0_1);
        sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe5868));
        return call_0_1;
        // 0xab404..0xab4b0: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x0ab4b0 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    static auto LibProperties_registerClass_0xab4b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                std::string sso_8 = "LibProperties";
                auto vcall_2_1 = x0->vfunc_5(&sso_8, &LibProperties_buildSymbols_0xab704, 280, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xab4b0..0xab574: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x0ab704 (3316 bytes, 829 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    static auto LibProperties_buildSymbols_0xab704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_19 = 0, local_1b = 0, local_1c = 0, local_20 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe5870));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)((char*)(x22) + 0x870) = call_1_1;
            auto call_1_4 = sub_addc0(0x8add74);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            call_1_1->vfunc_8("LibProperties", vcall_1_5, &LibProperties_construct_0xab404);
            LibProperties_registerClass_0xab4b0();
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x870));
        }
        sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        std::string sso_10 = "GameObject";
        auto vcall_2_2 = arg0->vfunc_11(&sso_10);
        x21 = (int64_t)(vcall_2_2);
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_7(3, 1);
        auto call_4_3 = operator_new@plt(32);
        local_20 = (int64_t)(call_4_3);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x24120: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x24120: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_4_3) + 0x10) = *(int64_t*)((char*)("VerticalScrollingEnabled") + 0x10);
        *(__int128*)(call_4_3) = *(__int128*)("VerticalScrollingEnabled");
        *(uint8_t*)((char*)(call_4_3) + 0x18) = 0;
        arg0->vfunc_13(arg1, &local_10, 24, vcall_4_2);
        x21 = (int64_t)(vcall_4_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto vcall_6_1 = arg0->vfunc_7(3, 1);
        auto call_6_2 = operator_new@plt(32);
        local_20 = (int64_t)(call_6_2);
        *(int64_t*)((char*)(call_6_2) + 0x10) = *(int64_t*)((char*)("RemoveMagicianImmunities") + 0x10);
        *(__int128*)(call_6_2) = *(__int128*)("RemoveMagicianImmunities");
        *(__int128*)(&local_10) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_6_2) + 0x18) = 0;
        arg0->vfunc_13(arg1, &local_10, 25, vcall_6_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto vcall_8_1 = arg0->vfunc_7(3, 1);
        sso_10 = "RemoveHealerImmunities";
        arg0->vfunc_13(arg1, &sso_10, 26, vcall_8_1);
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        local_10 = 16;
        local_19 = 0;
        arg0->vfunc_13(arg1, &local_10, 32, vcall_10_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        sso_10 = "LawnOffsetX";
        arg0->vfunc_13(arg1, &sso_10, 36, vcall_12_1);
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        sso_10 = "LawnOffsetY";
        arg0->vfunc_13(arg1, &sso_10, 40, vcall_14_1);
        auto vcall_16_1 = arg0->vfunc_7(3, 1);
        sso_10 = "PVineEffects";
        arg0->vfunc_13(arg1, &sso_10, 27, vcall_16_1);
        auto vcall_18_1 = arg0->vfunc_7(3, 1);
        auto call_18_2 = operator_new@plt(32);
        local_20 = (int64_t)(call_18_2);
        *(int64_t*)((char*)(call_18_2) + 0x10) = *(int64_t*)((char*)("SpearmintUsesActionFrame") + 0x10);
        *(__int128*)(call_18_2) = *(__int128*)("SpearmintUsesActionFrame");
        *(__int128*)(&local_10) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_18_2) + 0x18) = 0;
        arg0->vfunc_13(arg1, &local_10, 28, vcall_18_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_10 = 20;
        local_19 = 17481;
        local_1b = 0;
        auto vcall_20_1 = arg0->vfunc_11(&local_10);
        x22 = (int64_t)(vcall_20_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_22_1 = operator_new@plt(8);
        *(int64_t*)(call_22_1) = &vtable_TStdVectorManipulator_TypeWithID;
        auto vcall_22_2 = arg0->vfunc_10(2, x22, call_22_1);
        sso_10 = "PlantTypeMap";
        arg0->vfunc_13(arg1, &sso_10, 48, vcall_22_2);
        x24 = (int64_t)(&vtable_TStdVectorManipulator_TypeWithID);
        local_10 = 20;
        local_19 = 17481;
        local_1b = 0;
        auto vcall_24_1 = arg0->vfunc_11(&local_10);
        x22 = (int64_t)(vcall_24_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_26_1 = operator_new@plt(8);
        *(int64_t*)(call_26_1) = x24;
        auto vcall_26_2 = arg0->vfunc_10(2, x22, call_26_1);
        sso_10 = "ZombieTypeMap";
        arg0->vfunc_13(arg1, &sso_10, 72, vcall_26_2);
        local_10 = 20;
        local_19 = 17481;
        local_1b = 0;
        auto vcall_28_1 = arg0->vfunc_11(&local_10);
        x22 = (int64_t)(vcall_28_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_30_1 = operator_new@plt(8);
        *(int64_t*)(call_30_1) = x24;
        auto vcall_30_2 = arg0->vfunc_10(2, x22, call_30_1);
        sso_10 = "GameFeatureMap";
        arg0->vfunc_13(arg1, &sso_10, 96, vcall_30_2);
        local_10 = 22;
        local_18 = 0x7473694c;
        local_1c = 0;
        auto vcall_32_1 = arg0->vfunc_11(&local_10);
        x22 = (int64_t)(vcall_32_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_34_1 = operator_new@plt(8);
        *(int64_t*)(call_34_1) = &vtable_TStdVectorManipulator_VariantList;
        auto vcall_34_2 = arg0->vfunc_10(2, x22, call_34_1);
        sso_10 = "ZombieVariantList";
        arg0->vfunc_13(arg1, &sso_10, 120, vcall_34_2);
        x24 = (int64_t)(&vtable_TStdVectorManipulator_VariantList);
        local_10 = 22;
        local_18 = 0x7473694c;
        local_1c = 0;
        auto vcall_36_1 = arg0->vfunc_11(&local_10);
        x22 = (int64_t)(vcall_36_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_38_1 = operator_new@plt(8);
        *(int64_t*)(call_38_1) = x24;
        auto vcall_38_2 = arg0->vfunc_10(2, x22, call_38_1);
        sso_10 = "PlantVariantList";
        arg0->vfunc_13(arg1, &sso_10, 144, vcall_38_2);
        local_10 = 22;
        local_18 = 0x7473694c;
        local_1c = 0;
        auto vcall_40_1 = arg0->vfunc_11(&local_10);
        x22 = (int64_t)(vcall_40_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_42_1 = operator_new@plt(8);
        *(int64_t*)(call_42_1) = x24;
        auto vcall_42_2 = arg0->vfunc_10(2, x22, call_42_1);
        sso_10 = "GridVariantList";
        arg0->vfunc_13(arg1, &sso_10, 168, vcall_42_2);
        local_10 = 22;
        local_18 = 0x7473694c;
        local_1c = 0;
        auto vcall_44_1 = arg0->vfunc_11(&local_10);
        x22 = (int64_t)(vcall_44_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_46_1 = operator_new@plt(8);
        *(int64_t*)(call_46_1) = x24;
        auto vcall_46_2 = arg0->vfunc_10(2, x22, call_46_1);
        sso_10 = "DinoVariantList";
        arg0->vfunc_13(arg1, &sso_10, 192, vcall_46_2);
        auto call_48_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_48_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x240a0: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_48_1) + 0x9) = *(__int128*)((char*)("EntityConditionLayerProps") + 0x9);
        *(__int128*)(call_48_1) = *(__int128*)("EntityConditionLayerProps");
        *(uint8_t*)((char*)(call_48_1) + 0x19) = 0;
        auto vcall_48_2 = arg0->vfunc_11(&local_10);
        x22 = (int64_t)(vcall_48_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_50_1 = operator_new@plt(8);
        *(int64_t*)(call_50_1) = &vtable_TStdVectorManipulator_EntityConditionLayerProps;
        auto vcall_50_2 = arg0->vfunc_10(2, x22, call_50_1);
        sso_10 = "EntityConditionLayers";
        arg0->vfunc_13(arg1, &sso_10, 240, vcall_50_2);
        auto vcall_52_1 = arg0->vfunc_7(4, 1);
        auto vcall_52_2 = arg0->vfunc_10(0, vcall_52_1, 0);
        auto call_52_3 = sub_addc0(0x23778e8);
        auto vcall_52_4 = arg0->vfunc_10(2, vcall_52_2, call_52_3);
        sso_10 = "PianoList";
        arg0->vfunc_13(arg1, &sso_10, 216, vcall_52_4);
        sso_10 = "SexyVector3";
        auto vcall_54_1 = arg0->vfunc_11(&sso_10);
        x22 = (int64_t)(vcall_54_1);
        sso_10 = "DillEffectPosition";
        arg0->vfunc_13(arg1, &sso_10, 264, x22);
        auto vcall_58_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_58_1;
        // 0xab704..0xac3f8: 829 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 91 basic blocks (28 unwind)
    }

    // --- Complete Virtual Slot Table (13 slots of 0x0d1c70) ---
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
