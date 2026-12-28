// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: VariantList | VTable: 0x0d20c0 (13 virtual slots) | type_info 0x0d2128 | sizeof: 0x48 (72 bytes)
// C++ name: VariantList
// Inheritance (RTTI primary bases): VariantList -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../arm64_intrinsics.h"

class VariantList : public GameObject {
public:
    // Member Fields (3 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    void* TypeName; // +0x18 (VariantList :: std::string, default="")
    int64_t Variants; // +0x30 (VariantList :: std::vector<RandomTypeList>, default=[])



    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x0b981c (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    static auto VariantList_getRtClass_0xb981c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe5998));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5998) = call_2_1;
        auto call_2_4 = sub_addc0(0x8add74);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        call_2_1->vfunc_8("VariantList", vcall_2_5, &VariantList_construct_0xb9984);
        VariantList_registerClass_0xb99f0();
        return *(int64_t*)(&g_data_0xe5998);
        // 0xb981c..0xb98cc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x0b9984 (108 bytes, 27 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    auto VariantList_construct_0xb9984(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(72);
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x30) = 0.0;
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_VariantList;
        *(__int128*)((char*)(call_0_1) + 0x28) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x38) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x18) = 0.0;
        auto call_0_2 = sub_addc0(0x1639f68);
        ((auto(*)(...))(call_0_2))(call_0_1);
        sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe5990));
        return call_0_1;
        // 0xb9984..0xb99f0: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x0b99f0 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    static auto VariantList_registerClass_0xb99f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                std::string sso_8 = "VariantList";
                auto vcall_2_1 = x0->vfunc_5(&sso_8, &VariantList_buildSymbols_0xb9ab8, 72, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xb99f0..0xb9ab8: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x0b9ab8 (696 bytes, 174 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    static auto VariantList_buildSymbols_0xb9ab8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        int64_t local_11 = 0, local_18 = 0, local_8 = 0, local_9 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe5998));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)((char*)(x22) + 0x998) = call_1_1;
            auto call_1_4 = sub_addc0(0x8add74);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            call_1_1->vfunc_8("VariantList", vcall_1_5, &VariantList_construct_0xb9984);
            VariantList_registerClass_0xb99f0();
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x998));
        }
        sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        std::string sso_8 = "GameObject";
        auto vcall_2_2 = arg0->vfunc_11(&sso_8);
        x21 = (int64_t)(vcall_2_2);
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_7(4, 1);
        auto vcall_4_3 = arg0->vfunc_10(0, vcall_4_2, 0);
        local_8 = 16;
        local_9 = 0x656d614e65707954;
        local_11 = 0;
        arg0->vfunc_13(arg1, &local_8, 24, vcall_4_3);
        x21 = (int64_t)(vcall_4_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sso_8 = "RandomTypeList";
        auto vcall_6_1 = arg0->vfunc_11(&sso_8);
        x22 = (int64_t)(vcall_6_1);
        auto call_8_1 = operator_new@plt(8);
        *(int64_t*)(call_8_1) = &vtable_TStdVectorManipulator_RandomTypeList;
        auto vcall_8_2 = arg0->vfunc_10(2, x22, call_8_1);
        local_8 = 16;
        local_9 = 0x73746e6169726156;
        local_11 = 0;
        arg0->vfunc_13(arg1, &local_8, 48, vcall_8_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto vcall_10_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_10_1;
        // 0xb9ab8..0xb9d70: 174 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (13 slots of 0x0d20c0) ---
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
