// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: MutationProperties | VTable: 0x0d0ed0 (13 virtual slots) | type_info 0x0d0f38 | sizeof: 0x30 (48 bytes)
// C++ name: MutationProperties
// Inheritance (RTTI primary bases): MutationProperties -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../arm64_intrinsics.h"

class MutationProperties : public GameObject {
public:
    // Member Fields (2 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t Mutations; // +0x18 (MutationProperties :: std::map<std::string,std::string>, default={})



    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x0641b8 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto MutationProperties_getRtClass_0x641b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xd7328));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xd7328) = call_2_1;
        auto call_2_4 = sub_addc0(0x8add74);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        call_2_1->vfunc_8("MutationProperties", vcall_2_5, &MutationProperties_construct_0x6470c);
        MutationProperties_registerClass_0x64778();
        return *(int64_t*)(&g_data_0xd7328);
        // 0x641b8..0x64268: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x06470c (108 bytes, 27 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    auto MutationProperties_construct_0x6470c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        *(__int128*)((call_0_1 + 0x20)) = 0.0;
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_MutationProperties;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = (call_0_1 + 0x20);
        auto call_0_2 = sub_addc0(0x1639f68);
        ((auto(*)(...))(call_0_2))(call_0_1);
        sub_adf48(call_0_1, *(int64_t*)(&g_data_0xd7320));
        return call_0_1;
        // 0x6470c..0x64778: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x064778 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto MutationProperties_registerClass_0x64778(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                std::string sso_8 = "MutationProperties";
                auto vcall_2_1 = x0->vfunc_5(&sso_8, &MutationProperties_buildSymbols_0x6483c, 48, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x64778..0x6483c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x06483c (536 bytes, 134 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto MutationProperties_buildSymbols_0x6483c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xd7328));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)((char*)(x22) + 0x328) = call_1_1;
            auto call_1_4 = sub_addc0(0x8add74);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            call_1_1->vfunc_8("MutationProperties", vcall_1_5, &MutationProperties_construct_0x6470c);
            MutationProperties_registerClass_0x64778();
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x328));
        }
        sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        std::string sso_0 = "GameObject";
        auto vcall_2_2 = arg0->vfunc_11(sp);
        x21 = (int64_t)(vcall_2_2);
        auto vcall_4_1 = x21->vfunc_13();
        auto call_4_2 = sub_addc0(0xc79964);
        auto call_4_3 = operator_new@plt(48);
        local_10 = (int64_t)(call_4_3);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x24250: i32x4={49, 0, 42, 0} */;
        *(__int128*)(call_4_3) = *(__int128*)("std::map<std::string RT_COMMA std::string>");
        *(__int128*)((char*)(call_4_3) + 0x10) = *(__int128*)((char*)("std::map<std::string RT_COMMA std::string>") + 0x10);
        *(__int128*)((char*)(call_4_3) + 0x1a) = *(__int128*)((char*)("std::map<std::string RT_COMMA std::string>") + 0x1a);
        *(uint8_t*)((char*)(call_4_3) + 0x2a) = 0;
        auto vcall_4_4 = ((auto(*)(...))(call_4_2))(arg0, sp);
        x21 = (int64_t)(vcall_4_1);
        x22 = (int64_t)(vcall_4_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "Mutations";
        arg0->vfunc_13(arg1, sp, 24, x22);
        auto vcall_8_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_8_1;
        // 0x6483c..0x64a54: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (13 slots of 0x0d0ed0) ---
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
