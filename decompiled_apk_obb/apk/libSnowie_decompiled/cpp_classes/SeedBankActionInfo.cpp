// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: SeedBankActionInfo | VTable: 0x0d1698 (13 virtual slots) | type_info 0x0d1700 | sizeof: 0x58 (88 bytes)
// C++ name: SeedBankActionInfo
// Inheritance (RTTI primary bases): SeedBankActionInfo -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../arm64_intrinsics.h"

class SeedBankActionInfo : public GameObject {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    void* Type; // +0x18 (SeedBankActionInfo :: std::string, default="")
    void* TypeToReplace; // +0x30 (SeedBankActionInfo :: std::string, default="")
    uint64_t NewType; // +0x48 (SeedBankActionInfo :: RtWeakPtr<PlantType>)
    int32_t ReplaceIndex; // +0x50 (SeedBankActionInfo :: long, default=0)



    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x06e1b0 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto SeedBankActionInfo_getRtClass_0x6e1b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xd7440));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xd7440) = call_2_1;
        auto call_2_4 = sub_addc0(0x8add74);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        call_2_1->vfunc_8("SeedBankActionInfo", vcall_2_5, &SeedBankActionInfo_construct_0x6e260);
        SeedBankActionInfo_registerClass_0x6e2d0();
        return *(int64_t*)(&g_data_0xd7440);
        // 0x6e1b0..0x6e260: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x06e260 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    auto SeedBankActionInfo_construct_0x6e260(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(88);
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x30) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x40) = 0.0;
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_SeedBankActionInfo;
        *(__int128*)((char*)(call_0_1) + 0x28) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x38) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(__int128*)((char*)(call_0_1) + 0x18) = 0.0;
        auto call_0_2 = sub_addc0(0x1639f68);
        ((auto(*)(...))(call_0_2))(call_0_1);
        sub_adf48(call_0_1, *(int64_t*)(&g_data_0xd7438));
        return call_0_1;
        // 0x6e260..0x6e2d0: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x06e2d0 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto SeedBankActionInfo_registerClass_0x6e2d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                std::string sso_8 = "SeedBankActionInfo";
                auto vcall_2_1 = x0->vfunc_5(&sso_8, &SeedBankActionInfo_buildSymbols_0x6e394, 88, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x6e2d0..0x6e394: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x06e394 (924 bytes, 231 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto SeedBankActionInfo_buildSymbols_0x6e394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_8 = 0, local_9 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xd7440));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)((char*)(x22) + 0x440) = call_1_1;
            auto call_1_4 = sub_addc0(0x8add74);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            call_1_1->vfunc_8("SeedBankActionInfo", vcall_1_5, &SeedBankActionInfo_construct_0x6e260);
            SeedBankActionInfo_registerClass_0x6e2d0();
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x440));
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
        arg0->vfunc_13(arg1, &local_8, 24, vcall_4_3);
        x21 = (int64_t)(vcall_4_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto vcall_6_1 = arg0->vfunc_7(4, 1);
        auto vcall_6_2 = arg0->vfunc_10(0, vcall_6_1, 0);
        sso_8 = "TypeToReplace";
        arg0->vfunc_13(arg1, &sso_8, 48, vcall_6_2);
        sso_8 = "PlantType";
        auto vcall_8_1 = arg0->vfunc_11(&sso_8);
        x22 = (int64_t)(vcall_8_1);
        auto vcall_10_1 = arg0->vfunc_10(3, x22, 0);
        local_8 = 14;
        local_9 = 0x5477654e;
        arg0->vfunc_13(arg1, &local_8, 72, vcall_10_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        sso_8 = "ReplaceIndex";
        arg0->vfunc_13(arg1, &sso_8, 80, vcall_12_1);
        auto vcall_14_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_14_1;
        // 0x6e394..0x6e730: 231 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 25 basic blocks (6 unwind)
    }

    // --- Complete Virtual Slot Table (13 slots of 0x0d1698) ---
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
