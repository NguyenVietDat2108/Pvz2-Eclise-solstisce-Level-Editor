// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: SnowieExtraEffects | VTable: 0x0d2f40 (13 virtual slots) | type_info 0x0d2fa8 | sizeof: 0x160 (352 bytes)
// C++ name: SnowieExtraEffects
// Inheritance (RTTI primary bases): SnowieExtraEffects -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../arm64_intrinsics.h"

class SnowieExtraEffects : public GameObject {
public:
    // Member Fields (16 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    void* ActivateOn; // +0x18 (SnowieExtraEffects :: std::string, default="")
    void* EntityToEffect; // +0x30 (SnowieExtraEffects :: std::string, default="")
    void* EffectType; // +0x48 (SnowieExtraEffects :: std::string, default="")
    void* TypeToTransformTo; // +0x60 (SnowieExtraEffects :: std::string, default="")
    void* Typename; // +0x78 (SnowieExtraEffects :: std::string, default="")
    void* Team; // +0x90 (SnowieExtraEffects :: std::string, default="")
    void* Condition; // +0xa8 (SnowieExtraEffects :: std::string, default="")
    void* Anim; // +0xc0 (SnowieExtraEffects :: std::string, default="")
    bool KeepHP; // +0xd8 (SnowieExtraEffects :: bool, default=false)
    bool KeepConditions; // +0xd9 (SnowieExtraEffects :: bool, default=false)
    bool KeepArmor; // +0xda (SnowieExtraEffects :: bool, default=false)
    float Duration; // +0xdc (SnowieExtraEffects :: float, default=0)
    int32_t HitCountRequired; // +0xe0 (SnowieExtraEffects :: long, default=0)
    int64_t EffectRestrictions; // +0xe8 (SnowieExtraEffects :: SnowieRestrictionList)
    int64_t TeamsToAffect; // +0x148 (SnowieExtraEffects :: std::vector<std::string>, default=[])



    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x0b2c04 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    static auto SnowieExtraEffects_getRtClass_0xb2c04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe58d0));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe58d0) = call_2_1;
        auto call_2_4 = sub_addc0(0x8add74);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        call_2_1->vfunc_8("SnowieExtraEffects", vcall_2_5, &SnowieExtraEffects_construct_0xb2cb4);
        SnowieExtraEffects_registerClass_0xb2d70();
        return *(int64_t*)(&g_data_0xe58d0);
        // 0xb2c04..0xb2cb4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x0b2cb4 (188 bytes, 47 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    auto SnowieExtraEffects_construct_0xb2cb4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(352);
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_SnowieExtraEffects;
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x30) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x40) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x50) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x60) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x70) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x80) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x90) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xa0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xb0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xc0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xd0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xe0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xf0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x28) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x38) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x48) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x58) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x68) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x78) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x88) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x98) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xa8) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xb8) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xc8) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x18) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0xe8) = &vtable_SnowieRestrictionList;
        *(int64_t*)((char*)(call_0_1) + 0xf0) = 0;
        *(__int128*)((char*)(call_0_1) + 0x140) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x150) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x120) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x130) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x100) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x110) = 0.0;
        auto call_0_2 = sub_addc0(0x1639f68);
        ((auto(*)(...))(call_0_2))(call_0_1);
        sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe58c8));
        return call_0_1;
        // 0xb2cb4..0xb2d70: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x0b2d70 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    static auto SnowieExtraEffects_registerClass_0xb2d70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                std::string sso_8 = "SnowieExtraEffects";
                auto vcall_2_1 = x0->vfunc_5(&sso_8, &SnowieExtraEffects_buildSymbols_0xb2e34, 352, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xb2d70..0xb2e34: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x0b2e34 (2324 bytes, 581 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    static auto SnowieExtraEffects_buildSymbols_0xb2e34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        int64_t local_11 = 0, local_18 = 0, local_8 = 0, local_9 = 0, local_d = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe58d0));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)((char*)(x22) + 0x8d0) = call_1_1;
            auto call_1_4 = sub_addc0(0x8add74);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            call_1_1->vfunc_8("SnowieExtraEffects", vcall_1_5, &SnowieExtraEffects_construct_0xb2cb4);
            SnowieExtraEffects_registerClass_0xb2d70();
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8d0));
        }
        sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        std::string sso_8 = "GameObject";
        auto vcall_2_2 = arg0->vfunc_11(&sso_8);
        x21 = (int64_t)(vcall_2_2);
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_7(4, 1);
        auto vcall_4_3 = arg0->vfunc_10(0, vcall_4_2, 0);
        sso_8 = "ActivateOn";
        arg0->vfunc_13(arg1, &sso_8, 24, vcall_4_3);
        x21 = (int64_t)(vcall_4_1);
        auto vcall_6_1 = arg0->vfunc_7(4, 1);
        auto vcall_6_2 = arg0->vfunc_10(0, vcall_6_1, 0);
        sso_8 = "EntityToEffect";
        arg0->vfunc_13(arg1, &sso_8, 48, vcall_6_2);
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        sso_8 = "EffectType";
        arg0->vfunc_13(arg1, &sso_8, 72, vcall_8_2);
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        sso_8 = "TypeToTransformTo";
        arg0->vfunc_13(arg1, &sso_8, 96, vcall_10_2);
        auto vcall_12_1 = arg0->vfunc_7(4, 1);
        auto vcall_12_2 = arg0->vfunc_10(0, vcall_12_1, 0);
        local_8 = 16;
        local_9 = 0x656d616e65707954;
        local_11 = 0;
        arg0->vfunc_13(arg1, &local_8, 120, vcall_12_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto vcall_14_1 = arg0->vfunc_7(4, 1);
        auto vcall_14_2 = arg0->vfunc_10(0, vcall_14_1, 0);
        local_8 = 8;
        local_9 = 0x6d616554;
        local_d = 0;
        arg0->vfunc_13(arg1, &local_8, 144, vcall_14_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto vcall_16_1 = arg0->vfunc_7(4, 1);
        auto vcall_16_2 = arg0->vfunc_10(0, vcall_16_1, 0);
        sso_8 = "Condition";
        arg0->vfunc_13(arg1, &sso_8, 168, vcall_16_2);
        auto vcall_18_1 = arg0->vfunc_7(4, 1);
        auto vcall_18_2 = arg0->vfunc_10(0, vcall_18_1, 0);
        local_8 = 8;
        local_9 = 0x6d696e41;
        local_d = 0;
        arg0->vfunc_13(arg1, &local_8, 192, vcall_18_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto vcall_20_1 = arg0->vfunc_7(3, 1);
        local_8 = 12;
        local_9 = 0x7065654b;
        local_d = 20552;
        arg0->vfunc_13(arg1, &local_8, 216, vcall_20_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto vcall_22_1 = arg0->vfunc_7(3, 1);
        sso_8 = "KeepConditions";
        arg0->vfunc_13(arg1, &sso_8, 217, vcall_22_1);
        auto vcall_24_1 = arg0->vfunc_7(3, 1);
        sso_8 = "KeepArmor";
        arg0->vfunc_13(arg1, &sso_8, 218, vcall_24_1);
        auto vcall_26_1 = arg0->vfunc_7(8, 4);
        local_8 = 16;
        local_9 = 0x6e6f697461727544;
        local_11 = 0;
        arg0->vfunc_13(arg1, &local_8, 220, vcall_26_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto vcall_28_1 = arg0->vfunc_7(6, 4);
        sso_8 = "HitCountRequired";
        arg0->vfunc_13(arg1, &sso_8, 224, vcall_28_1);
        sso_8 = "SnowieRestrictionList";
        auto vcall_30_1 = arg0->vfunc_11(&sso_8);
        x22 = (int64_t)(vcall_30_1);
        sso_8 = "EffectRestrictions";
        arg0->vfunc_13(arg1, &sso_8, 232, x22);
        auto vcall_34_1 = arg0->vfunc_7(4, 1);
        auto vcall_34_2 = arg0->vfunc_10(0, vcall_34_1, 0);
        auto call_34_3 = sub_addc0(0x23778e8);
        auto vcall_34_4 = arg0->vfunc_10(2, vcall_34_2, call_34_3);
        sso_8 = "TeamsToAffect";
        arg0->vfunc_13(arg1, &sso_8, 328, vcall_34_4);
        auto vcall_36_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_36_1;
        // 0xb2e34..0xb3748: 581 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 58 basic blocks (17 unwind)
    }

    // --- Complete Virtual Slot Table (13 slots of 0x0d2f40) ---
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
