// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: ExtraZombieProps | VTable: 0x0d0290 (13 virtual slots) | type_info 0x0d02f8 | sizeof: 0x80 (128 bytes)
// C++ name: ExtraZombieProps
// Inheritance (RTTI primary bases): ExtraZombieProps -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../arm64_intrinsics.h"

class ExtraZombieProps : public GameObject {
public:
    // Member Fields (8 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    void* Type; // +0x18 (ExtraZombieProps :: std::string, default="")
    void* AshAnim; // +0x30 (ExtraZombieProps :: std::string, default="")
    void* ShockAnim; // +0x48 (ExtraZombieProps :: std::string, default="")
    bool CountsToZombiesKilled; // +0x60 (ExtraZombieProps :: bool, default=true)
    bool CanBeAshed; // +0x61 (ExtraZombieProps :: bool, default=true)
    bool CanBeShocked; // +0x62 (ExtraZombieProps :: bool, default=true)
    int64_t Events; // +0x68 (ExtraZombieProps :: std::vector<ActionEventProps>, default=[])



    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x058058 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto ExtraZombieProps_getRtClass_0x58058(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xd7148));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xd7148) = call_2_1;
        auto call_2_4 = sub_addc0(0x8add74);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        call_2_1->vfunc_8("ExtraZombieProps", vcall_2_5, &ExtraZombieProps_construct_0x581a4);
        ExtraZombieProps_registerClass_0x58230();
        return *(int64_t*)(&g_data_0xd7148);
        // 0x58058..0x58108: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x0581a4 (140 bytes, 35 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    auto ExtraZombieProps_construct_0x581a4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(128);
        *(__int128*)((char*)(call_0_1) + 0x60) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x70) = 0.0;
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x30) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x40) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x50) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_ExtraZombieProps;
        *(uint16_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x68) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x70) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x78) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(uint16_t*)((char*)(call_0_1) + 0x30) = 0;
        auto call_0_2 = sub_addc0(0x1639f68);
        ((auto(*)(...))(call_0_2))(call_0_1);
        sub_adf48(call_0_1, *(int64_t*)(&g_data_0xd7140));
        *(uint16_t*)((char*)(call_0_1) + 0x60) = 257;
        *(uint8_t*)((char*)(call_0_1) + 0x62) = 1;
        return call_0_1;
        // 0x581a4..0x58230: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x058230 (188 bytes, 47 instructions, role=register, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto ExtraZombieProps_registerClass_0x58230(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                std::string sso_8 = "ExtraZombieProps";
                auto vcall_2_1 = x0->vfunc_5(&sso_8, &ExtraZombieProps_buildSymbols_0x582ec, 128, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x58230..0x582ec: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x0582ec (1296 bytes, 324 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto ExtraZombieProps_buildSymbols_0x582ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_8 = 0, local_9 = 0, local_d = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xd7148));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)((char*)(x22) + 0x148) = call_1_1;
            auto call_1_4 = sub_addc0(0x8add74);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            call_1_1->vfunc_8("ExtraZombieProps", vcall_1_5, &ExtraZombieProps_construct_0x581a4);
            ExtraZombieProps_registerClass_0x58230();
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x148));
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
        local_8 = 14;
        local_9 = (int64_t)(((int32_t)(0x41687341 /* 14.528138f */)));
        arg0->vfunc_13(arg1, &local_8, 48, vcall_6_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        sso_8 = "ShockAnim";
        arg0->vfunc_13(arg1, &sso_8, 72, vcall_8_2);
        auto vcall_10_1 = arg0->vfunc_7(3, 1);
        sso_8 = "CountsToZombiesKilled";
        arg0->vfunc_13(arg1, &sso_8, 96, vcall_10_1);
        auto vcall_12_1 = arg0->vfunc_7(3, 1);
        sso_8 = "CanBeAshed";
        arg0->vfunc_13(arg1, &sso_8, 97, vcall_12_1);
        auto vcall_14_1 = arg0->vfunc_7(3, 1);
        sso_8 = "CanBeShocked";
        arg0->vfunc_13(arg1, &sso_8, 98, vcall_14_1);
        sso_8 = "ActionEventProps";
        auto vcall_16_1 = arg0->vfunc_11(&sso_8);
        x22 = (int64_t)(vcall_16_1);
        auto call_18_1 = operator_new@plt(8);
        *(int64_t*)(call_18_1) = &vtable_TStdVectorManipulator_ActionEventProps;
        auto vcall_18_2 = arg0->vfunc_10(2, x22, call_18_1);
        local_8 = 12;
        local_9 = 0x6e657645;
        local_d = 29556;
        arg0->vfunc_13(arg1, &local_8, 104, vcall_18_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto vcall_20_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_20_1;
        // 0x582ec..0x587fc: 324 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 34 basic blocks (9 unwind)
    }

    // --- Complete Virtual Slot Table (13 slots of 0x0d0290) ---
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
