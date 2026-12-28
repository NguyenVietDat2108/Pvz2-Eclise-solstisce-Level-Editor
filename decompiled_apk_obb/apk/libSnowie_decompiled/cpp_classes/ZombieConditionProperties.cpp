// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: ZombieConditionProperties | VTable: 0x0d3578 (13 virtual slots) | type_info 0x0d35e0 | sizeof: 0x30 (48 bytes)
// C++ name: ZombieConditionProperties
// Inheritance (RTTI primary bases): ZombieConditionProperties -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../arm64_intrinsics.h"

class ZombieConditionProperties : public GameObject {
public:
    // Member Fields (2 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t Values; // +0x18 (ZombieConditionProperties :: std::vector<ZombieConditionValue>, default=[])



    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x0be6f4 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    static auto ZombieConditionProperties_getRtClass_0xbe6f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe5a38));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5a38) = call_2_1;
        auto call_2_4 = sub_addc0(0x8add74);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        call_2_1->vfunc_8("ZombieConditionProperties", vcall_2_5, &ZombieConditionProperties_construct_0xbeca4);
        ZombieConditionProperties_registerClass_0xbed08();
        return *(int64_t*)(&g_data_0xe5a38);
        // 0xbe6f4..0xbe7a4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x0beca4 (100 bytes, 25 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    auto ZombieConditionProperties_construct_0xbeca4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_ZombieConditionProperties;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        auto call_0_2 = sub_addc0(0x1639f68);
        ((auto(*)(...))(call_0_2))(call_0_1);
        sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe5a30));
        return call_0_1;
        // 0xbeca4..0xbed08: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x0bed08 (220 bytes, 55 instructions, role=register, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    static auto ZombieConditionProperties_registerClass_0xbed08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x240a0: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("ZombieConditionProperties") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieConditionProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x0->vfunc_5(sp, &ZombieConditionProperties_buildSymbols_0xbede4, 48, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xbed08..0xbede4: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x0bede4 (564 bytes, 141 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    static auto ZombieConditionProperties_buildSymbols_0xbede4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe5a38));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)((char*)(x22) + 0xa38) = call_1_1;
            auto call_1_4 = sub_addc0(0x8add74);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            call_1_1->vfunc_8("ZombieConditionProperties", vcall_1_5, &ZombieConditionProperties_construct_0xbeca4);
            ZombieConditionProperties_registerClass_0xbed08();
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0xa38));
        }
        sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        std::string sso_8 = "GameObject";
        auto vcall_2_2 = arg0->vfunc_11(&sso_8);
        x21 = (int64_t)(vcall_2_2);
        auto vcall_4_1 = x21->vfunc_13();
        sso_8 = "ZombieConditionValue";
        auto vcall_4_2 = arg0->vfunc_11(&sso_8);
        x21 = (int64_t)(vcall_4_1);
        x22 = (int64_t)(vcall_4_2);
        auto call_6_1 = operator_new@plt(8);
        *(int64_t*)(call_6_1) = &vtable_TStdVectorManipulator_ZombieConditionValue;
        auto vcall_6_2 = arg0->vfunc_10(2, x22, call_6_1);
        local_8 = 12;
        arg0->vfunc_13(arg1, &local_8, 24, vcall_6_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto vcall_8_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_8_1;
        // 0xbede4..0xbf018: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (13 slots of 0x0d3578) ---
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
