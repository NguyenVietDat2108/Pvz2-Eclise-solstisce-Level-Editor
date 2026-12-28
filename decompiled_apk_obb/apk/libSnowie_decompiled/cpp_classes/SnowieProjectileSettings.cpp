// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: SnowieProjectileSettings | VTable: 0x0d3060 (13 virtual slots) | type_info 0x0d30c8 | sizeof: 0x60 (96 bytes)
// C++ name: SnowieProjectileSettings
// Inheritance (RTTI primary bases): SnowieProjectileSettings -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../arm64_intrinsics.h"

class SnowieProjectileSettings : public GameObject {
public:
    // Member Fields (10 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    bool FriendlyFire; // +0x18 (SnowieProjectileSettings :: bool, default=false)
    bool Bounces; // +0x19 (SnowieProjectileSettings :: bool, default=false)
    bool FriendlyFireCanHitOwner; // +0x1a (SnowieProjectileSettings :: bool, default=false)
    int32_t MaxRow; // +0x1c (SnowieProjectileSettings :: long, default=0)
    int32_t MaxColumn; // +0x20 (SnowieProjectileSettings :: long, default=0)
    int32_t PierceChanceReductionPerHit; // +0x24 (SnowieProjectileSettings :: long, default=0)
    float LifeTime; // +0x28 (SnowieProjectileSettings :: float, default=0)
    int64_t EntitiesToSpawn; // +0x30 (SnowieProjectileSettings :: std::vector<SnowieSpawnInfo>, default=[])
    int64_t ExtraEffects; // +0x48 (SnowieProjectileSettings :: std::vector<SnowieExtraEffects>, default=[])



    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x0b3dcc (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    static auto SnowieProjectileSettings_getRtClass_0xb3dcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe58f0));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe58f0) = call_2_1;
        auto call_2_4 = sub_addc0(0x8add74);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        call_2_1->vfunc_8("SnowieProjectileSettings", vcall_2_5, &SnowieProjectileSettings_construct_0xb3e7c);
        SnowieProjectileSettings_registerClass_0xb3edc();
        return *(int64_t*)(&g_data_0xe58f0);
        // 0xb3dcc..0xb3e7c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x0b3e7c (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    auto SnowieProjectileSettings_construct_0xb3e7c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(96);
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_SnowieProjectileSettings;
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x30) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x40) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x50) = 0.0;
        auto call_0_2 = sub_addc0(0x1639f68);
        ((auto(*)(...))(call_0_2))(call_0_1);
        sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe58e8));
        return call_0_1;
        // 0xb3e7c..0xb3edc: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x0b3edc (220 bytes, 55 instructions, role=register, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    static auto SnowieProjectileSettings_registerClass_0xb3edc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = 0x1624024;
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x24120: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("SnowieProjectileSettings") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("SnowieProjectileSettings");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x0->vfunc_5(sp, &SnowieProjectileSettings_buildSymbols_0xb3fb8, 96, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb3edc..0xb3fb8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x0b3fb8 (1600 bytes, 400 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    static auto SnowieProjectileSettings_buildSymbols_0xb3fb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe58f0));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)((char*)(x22) + 0x8f0) = call_1_1;
            auto call_1_4 = sub_addc0(0x8add74);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            call_1_1->vfunc_8("SnowieProjectileSettings", vcall_1_5, &SnowieProjectileSettings_construct_0xb3e7c);
            SnowieProjectileSettings_registerClass_0xb3edc();
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8f0));
        }
        sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        std::string sso_0 = "GameObject";
        auto vcall_2_2 = arg0->vfunc_11(sp);
        x21 = (int64_t)(vcall_2_2);
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_7(3, 1);
        sso_0 = "FriendlyFire";
        arg0->vfunc_13(arg1, sp, 24, vcall_4_2);
        x21 = (int64_t)(vcall_4_1);
        auto vcall_6_1 = arg0->vfunc_7(3, 1);
        local_0 = 14;
        local_1 = 0x6e756f42;
        arg0->vfunc_13(arg1, sp, 25, vcall_6_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_8_1 = arg0->vfunc_7(3, 1);
        auto call_8_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_8_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x24290: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_8_2) + 0xf) = *(int64_t*)((char*)("FriendlyFireCanHitOwner") + 0xf);
        *(__int128*)(call_8_2) = *(__int128*)("FriendlyFireCanHitOwner");
        *(uint8_t*)((char*)(call_8_2) + 0x17) = 0;
        arg0->vfunc_13(arg1, sp, 26, vcall_8_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        local_0 = 12;
        local_1 = 0x5278614d;
        arg0->vfunc_13(arg1, sp, 28, vcall_10_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        sso_0 = "MaxColumn";
        arg0->vfunc_13(arg1, sp, 32, vcall_12_1);
        auto vcall_14_1 = arg0->vfunc_7(6, 4);
        auto call_14_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_14_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x240d0: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_14_2) + 0xb) = *(__int128*)((char*)("PierceChanceReductionPerHit") + 0xb);
        *(__int128*)(call_14_2) = *(__int128*)("PierceChanceReductionPerHit");
        *(uint8_t*)((char*)(call_14_2) + 0x1b) = 0;
        arg0->vfunc_13(arg1, sp, 36, vcall_14_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        local_0 = 16;
        local_1 = 0x656d69546566694c;
        arg0->vfunc_13(arg1, sp, 40, vcall_16_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "SnowieSpawnInfo";
        auto vcall_18_1 = arg0->vfunc_11(sp);
        x22 = (int64_t)(vcall_18_1);
        auto call_20_1 = operator_new@plt(8);
        *(int64_t*)(call_20_1) = &vtable_TStdVectorManipulator_SnowieSpawnInfo;
        auto vcall_20_2 = arg0->vfunc_10(2, x22, call_20_1);
        sso_0 = "EntitiesToSpawn";
        arg0->vfunc_13(arg1, sp, 48, vcall_20_2);
        sso_0 = "SnowieExtraEffects";
        auto vcall_22_1 = arg0->vfunc_11(sp);
        x22 = (int64_t)(vcall_22_1);
        auto call_24_1 = operator_new@plt(8);
        *(int64_t*)(call_24_1) = &vtable_TStdVectorManipulator_SnowieExtraEffects;
        auto vcall_24_2 = arg0->vfunc_10(2, x22, call_24_1);
        sso_0 = "ExtraEffects";
        arg0->vfunc_13(arg1, sp, 72, vcall_24_2);
        auto vcall_26_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_26_1;
        // 0xb3fb8..0xb45f8: 400 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 43 basic blocks (12 unwind)
    }

    // --- Complete Virtual Slot Table (13 slots of 0x0d3060) ---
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
