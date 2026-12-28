// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: EntityArmorSpawnInfo | VTable: 0x0cfde8 (13 virtual slots) | type_info 0x0cfe50 | sizeof: 0x68 (104 bytes)
// C++ name: EntityArmorSpawnInfo
// Inheritance (RTTI primary bases): EntityArmorSpawnInfo -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../arm64_intrinsics.h"

class EntityArmorSpawnInfo : public GameObject {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    void* ActionType; // +0x18 (EntityArmorSpawnInfo :: std::string, default="")
    void* ActionArgs; // +0x30 (EntityArmorSpawnInfo :: std::string, default="")
    void* ActivateOn; // +0x48 (EntityArmorSpawnInfo :: std::string, default="")
    float HealthPercentage; // +0x60 (EntityArmorSpawnInfo :: float, default=0)



    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x05053c (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto EntityArmorSpawnInfo_getRtClass_0x5053c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xd7100));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xd7100) = call_2_1;
        auto call_2_4 = sub_addc0(0x8add74);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        call_2_1->vfunc_8("EntityArmorSpawnInfo", vcall_2_5, &EntityArmorSpawnInfo_construct_0x50664);
        EntityArmorSpawnInfo_registerClass_0x506d8();
        return *(int64_t*)(&g_data_0xd7100);
        // 0x5053c..0x505ec: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x050664 (116 bytes, 29 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    auto EntityArmorSpawnInfo_construct_0x50664(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(104);
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x30) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x40) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x50) = 0.0;
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_EntityArmorSpawnInfo;
        *(__int128*)((char*)(call_0_1) + 0x28) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x38) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x48) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x60) = 0;
        *(__int128*)((char*)(call_0_1) + 0x18) = 0.0;
        auto call_0_2 = sub_addc0(0x1639f68);
        ((auto(*)(...))(call_0_2))(call_0_1);
        sub_adf48(call_0_1, *(int64_t*)(&g_data_0xd70f8));
        return call_0_1;
        // 0x50664..0x506d8: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x0506d8 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto EntityArmorSpawnInfo_registerClass_0x506d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                std::string sso_8 = "EntityArmorSpawnInfo";
                auto vcall_2_1 = x0->vfunc_5(&sso_8, &EntityArmorSpawnInfo_buildSymbols_0x507a0, 104, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x506d8..0x507a0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x0507a0 (872 bytes, 218 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto EntityArmorSpawnInfo_buildSymbols_0x507a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xd7100));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)(&g_data_0xd7100) = call_1_1;
            auto call_1_4 = sub_addc0(0x8add74);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            call_1_1->vfunc_8("EntityArmorSpawnInfo", vcall_1_5, &EntityArmorSpawnInfo_construct_0x50664);
            EntityArmorSpawnInfo_registerClass_0x506d8();
            x21 = (int64_t)(*(int64_t*)(&g_data_0xd7100));
        }
        sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        std::string sso_8 = "GameObject";
        auto vcall_2_2 = arg0->vfunc_11(&sso_8);
        x21 = (int64_t)(vcall_2_2);
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_7(4, 1);
        auto vcall_4_3 = arg0->vfunc_10(0, vcall_4_2, 0);
        sso_8 = "ActionType";
        arg0->vfunc_13(arg1, &sso_8, 24, vcall_4_3);
        x21 = (int64_t)(vcall_4_1);
        auto vcall_6_1 = arg0->vfunc_7(4, 1);
        auto vcall_6_2 = arg0->vfunc_10(0, vcall_6_1, 0);
        sso_8 = "ActionArgs";
        arg0->vfunc_13(arg1, &sso_8, 48, vcall_6_2);
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        sso_8 = "ActivateOn";
        arg0->vfunc_13(arg1, &sso_8, 72, vcall_8_2);
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        sso_8 = "HealthPercentage";
        arg0->vfunc_13(arg1, &sso_8, 96, vcall_10_1);
        auto vcall_12_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_12_1;
        // 0x507a0..0x50b08: 218 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 22 basic blocks (5 unwind)
    }

    // --- Complete Virtual Slot Table (13 slots of 0x0cfde8) ---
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
