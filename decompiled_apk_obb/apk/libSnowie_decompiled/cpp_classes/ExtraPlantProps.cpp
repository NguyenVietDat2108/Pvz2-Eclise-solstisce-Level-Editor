// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: ExtraPlantProps | VTable: 0x0cfff0 (13 virtual slots) | type_info 0x0d0058 | sizeof: 0xa0 (160 bytes)
// C++ name: ExtraPlantProps
// Inheritance (RTTI primary bases): ExtraPlantProps -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../arm64_intrinsics.h"

class ExtraPlantProps : public GameObject {
public:
    // Member Fields (14 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    void* Type; // +0x18 (ExtraPlantProps :: std::string, default="")
    void* SpawnAnim; // +0x30 (ExtraPlantProps :: std::string, default="")
    void* DieAnim; // +0x48 (ExtraPlantProps :: std::string, default="")
    bool CanSink; // +0x60 (ExtraPlantProps :: bool, default=false)
    bool CountsToPlantLoss; // +0x61 (ExtraPlantProps :: bool, default=false)
    bool CanShovel; // +0x62 (ExtraPlantProps :: bool, default=true)
    bool IsVisible; // +0x63 (ExtraPlantProps :: bool, default=true)
    bool CanPlantfood; // +0x64 (ExtraPlantProps :: bool, default=true)
    bool HasShadow; // +0x65 (ExtraPlantProps :: bool, default=true)
    bool CanBob; // +0x66 (ExtraPlantProps :: bool, default=true)
    float SinkDistance; // +0x68 (ExtraPlantProps :: float, default=0)
    int64_t ConditionImmunities; // +0x70 (ExtraPlantProps :: std::vector<PlantConditionImmunity>, default=[])
    int64_t Events; // +0x88 (ExtraPlantProps :: std::vector<ActionEventProps>, default=[])



    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x051254 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto ExtraPlantProps_getRtClass_0x51254(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xd7120));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xd7120) = call_2_1;
        auto call_2_4 = sub_addc0(0x8add74);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        call_2_1->vfunc_8("ExtraPlantProps", vcall_2_5, &ExtraPlantProps_construct_0x51328);
        PlantConditionImmunity_registerClass_0x51418();
        return *(int64_t*)(&g_data_0xd7120);
        // 0x51254..0x51304: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x051328 (240 bytes, 60 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    auto ExtraPlantProps_construct_0x51328(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(160);
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(__int128*)((call_0_1 + 0x30)) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_ExtraPlantProps;
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x40) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x50) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x60) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x70) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x28) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x38) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x58) = 0;
        *(__int128*)((call_0_1 + 0x48)) = 0.0;
        *(__int128*)((call_0_1 + 0x18)) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x80) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x90) = 0.0;
        auto call_0_2 = sub_addc0(0x1639f68);
        ((auto(*)(...))(call_0_2))(call_0_1);
        sub_adf48(call_0_1, *(int64_t*)(&g_data_0xd7118));
        *(uint8_t*)((char*)(call_0_1) + 0x66) = 1;
        *(int32_t*)((char*)(call_0_1) + 0x68) = 0;
        std_string_assign@plt((call_0_1 + 0x18), g_data_0x22cc1);
        *(uint16_t*)((char*)(call_0_1) + 0x61) = 256;
        *(uint8_t*)((char*)(call_0_1) + 0x64) = 1;
        std_string_assign@plt((call_0_1 + 0x48), g_data_0x22cc1);
        std_string_assign@plt((call_0_1 + 0x30), g_data_0x22cc1);
        *(uint8_t*)((char*)(call_0_1) + 0x63) = 1;
        *(uint8_t*)((char*)(call_0_1) + 0x65) = 1;
        return call_0_1;
        // 0x51328..0x51418: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x051418 (292 bytes, 73 instructions, role=register, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto PlantConditionImmunity_registerClass_0x51418(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = 0x1624024;
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                std::string sso_8 = "PlantConditionImmunity";
                x0->vfunc_5(&sso_8, &PlantConditionImmunity_buildSymbols_0x5153c, 8, 0);
                x19 = (int64_t)(x0);
                sso_8 = "ExtraPlantProps";
                auto vcall_4_1 = x19->vfunc_5(&sso_8, &ExtraPlantProps_buildSymbols_0x51688, 160, 0);
                x0 = (int64_t)(vcall_4_1);
            }
        }
        return x0;
        // 0x51418..0x5153c: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x05153c (332 bytes, 83 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto PlantConditionImmunity_buildSymbols_0x5153c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_18 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_7(8, 4);
        local_8 = 14;
        arg0->vfunc_13(arg1, &local_8, 0, vcall_0_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std::string sso_8 = "PlantConditions";
        auto vcall_2_1 = arg0->vfunc_11(&sso_8);
        x21 = (int64_t)(vcall_2_1);
        sso_8 = "Condition";
        auto vcall_4_1 = arg0->vfunc_13(arg1, &sso_8, 4, x21);
        x0 = (int64_t)(vcall_4_1);
        return x0;
        // 0x5153c..0x51688: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x051688 (2060 bytes, 515 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto ExtraPlantProps_buildSymbols_0x51688(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0, local_9 = 0, local_c = 0, local_d = 0, local_f = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xd7120));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)((char*)(x22) + 0x120) = call_1_1;
            auto call_1_4 = sub_addc0(0x8add74);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            call_1_1->vfunc_8("ExtraPlantProps", vcall_1_5, &ExtraPlantProps_construct_0x51328);
            PlantConditionImmunity_registerClass_0x51418();
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x120));
        }
        sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        std::string sso_8 = "GameObject";
        auto vcall_2_2 = arg0->vfunc_11(&sso_8);
        x21 = (int64_t)(vcall_2_2);
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_7(4, 1);
        auto vcall_4_3 = arg0->vfunc_10(0, vcall_4_2, 0);
        local_8 = 8;
        local_9 = 0x65707954;
        local_d = 0;
        arg0->vfunc_13(arg1, &local_8, 24, vcall_4_3);
        x21 = (int64_t)(vcall_4_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto vcall_6_1 = arg0->vfunc_7(4, 1);
        auto vcall_6_2 = arg0->vfunc_10(0, vcall_6_1, 0);
        sso_8 = "SpawnAnim";
        arg0->vfunc_13(arg1, &sso_8, 48, vcall_6_2);
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        local_8 = 14;
        local_9 = (int64_t)(((int32_t)(0x41656944 /* 14.3382f */)));
        local_c = 0x6d696e41;
        local_10 = 0;
        arg0->vfunc_13(arg1, &local_8, 72, vcall_8_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto vcall_10_1 = arg0->vfunc_7(3, 1);
        local_8 = 14;
        local_9 = 0x536e6143;
        local_c = 0x6b6e6953;
        local_10 = 0;
        arg0->vfunc_13(arg1, &local_8, 96, vcall_10_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto vcall_12_1 = arg0->vfunc_7(3, 1);
        sso_8 = "CountsToPlantLoss";
        arg0->vfunc_13(arg1, &sso_8, 97, vcall_12_1);
        auto vcall_14_1 = arg0->vfunc_7(3, 1);
        sso_8 = "CanShovel";
        arg0->vfunc_13(arg1, &sso_8, 98, vcall_14_1);
        auto vcall_16_1 = arg0->vfunc_7(3, 1);
        sso_8 = "IsVisible";
        arg0->vfunc_13(arg1, &sso_8, 99, vcall_16_1);
        auto vcall_18_1 = arg0->vfunc_7(3, 1);
        sso_8 = "CanPlantfood";
        arg0->vfunc_13(arg1, &sso_8, 100, vcall_18_1);
        auto vcall_20_1 = arg0->vfunc_7(3, 1);
        sso_8 = "HasShadow";
        arg0->vfunc_13(arg1, &sso_8, 101, vcall_20_1);
        auto vcall_22_1 = arg0->vfunc_7(3, 1);
        local_8 = 12;
        local_9 = (int64_t)(((int32_t)(0x426e6143 /* 59.594982f */)));
        local_d = 25199;
        local_f = 0;
        arg0->vfunc_13(arg1, &local_8, 102, vcall_22_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto vcall_24_1 = arg0->vfunc_7(8, 4);
        sso_8 = "SinkDistance";
        arg0->vfunc_13(arg1, &sso_8, 104, vcall_24_1);
        sso_8 = "PlantConditionImmunity";
        auto vcall_26_1 = arg0->vfunc_11(&sso_8);
        x22 = (int64_t)(vcall_26_1);
        auto call_28_1 = operator_new@plt(8);
        *(int64_t*)(call_28_1) = &vtable_TStdVectorManipulator_PlantConditionImmunity;
        auto vcall_28_2 = arg0->vfunc_10(2, x22, call_28_1);
        sso_8 = "ConditionImmunities";
        arg0->vfunc_13(arg1, &sso_8, 112, vcall_28_2);
        sso_8 = "ActionEventProps";
        auto vcall_30_1 = arg0->vfunc_11(&sso_8);
        x22 = (int64_t)(vcall_30_1);
        auto call_32_1 = operator_new@plt(8);
        *(int64_t*)(call_32_1) = &vtable_TStdVectorManipulator_ActionEventProps;
        auto vcall_32_2 = arg0->vfunc_10(2, x22, call_32_1);
        local_8 = 12;
        local_9 = 0x6e657645;
        local_d = 29556;
        local_f = 0;
        arg0->vfunc_13(arg1, &local_8, 136, vcall_32_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto vcall_34_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_34_1;
        // 0x51688..0x51e94: 515 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 55 basic blocks (16 unwind)
    }

    // --- Complete Virtual Slot Table (13 slots of 0x0cfff0) ---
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
