// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: EntityPlacementProperties | VTable: 0x0cff60 (13 virtual slots) | type_info 0x0cffc8 | sizeof: 0x40 (64 bytes)
// C++ name: EntityPlacementProperties
// Inheritance (RTTI primary bases): EntityPlacementProperties -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../arm64_intrinsics.h"

class EntityPlacementProperties : public GameObject {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int32_t GridX; // +0x18 (EntityPlacementProperties :: long, default=0)
    int32_t GridY; // +0x1c (EntityPlacementProperties :: long, default=0)
    uint64_t TypeToSpawn; // +0x20 (EntityPlacementProperties :: RtWeakPtr<ObjectTypeDescriptor>)
    void* SpawnOn; // +0x28 (EntityPlacementProperties :: std::string, default="")



    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x050be4 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto EntityPlacementProperties_getRtClass_0x50be4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xd7110));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xd7110) = call_2_1;
        auto call_2_4 = sub_addc0(0x8add74);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        call_2_1->vfunc_8("EntityPlacementProperties", vcall_2_5, &EntityPlacementProperties_construct_0x50c94);
        EntityPlacementProperties_registerClass_0x50cf0();
        return *(int64_t*)(&g_data_0xd7110);
        // 0x50be4..0x50c94: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x050c94 (92 bytes, 23 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    auto EntityPlacementProperties_construct_0x50c94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(64);
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_EntityPlacementProperties;
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x30) = 0.0;
        auto call_0_2 = sub_addc0(0x1639f68);
        ((auto(*)(...))(call_0_2))(call_0_1);
        sub_adf48(call_0_1, *(int64_t*)(&g_data_0xd7108));
        return call_0_1;
        // 0x50c94..0x50cf0: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x050cf0 (220 bytes, 55 instructions, role=register, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto EntityPlacementProperties_registerClass_0x50cf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("EntityPlacementProperties") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("EntityPlacementProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x0->vfunc_5(sp, &EntityPlacementProperties_buildSymbols_0x50dcc, 64, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x50cf0..0x50dcc: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x050dcc (900 bytes, 225 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto EntityPlacementProperties_buildSymbols_0x50dcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_8 = 0, local_9 = 0, local_d = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xd7110));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)((char*)(x22) + 0x110) = call_1_1;
            auto call_1_4 = sub_addc0(0x8add74);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            call_1_1->vfunc_8("EntityPlacementProperties", vcall_1_5, &EntityPlacementProperties_construct_0x50c94);
            EntityPlacementProperties_registerClass_0x50cf0();
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x110));
        }
        sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        std::string sso_8 = "GameObject";
        auto vcall_2_2 = arg0->vfunc_11(&sso_8);
        x21 = (int64_t)(vcall_2_2);
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_7(6, 4);
        local_8 = 10;
        local_9 = 0x64697247;
        local_d = 88;
        arg0->vfunc_13(arg1, &local_8, 24, vcall_4_2);
        x21 = (int64_t)(vcall_4_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto vcall_6_1 = arg0->vfunc_7(6, 4);
        local_8 = 10;
        local_9 = 0x64697247;
        local_d = 89;
        arg0->vfunc_13(arg1, &local_8, 28, vcall_6_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sso_8 = "ObjectTypeDescriptor";
        auto vcall_8_1 = arg0->vfunc_11(&sso_8);
        x22 = (int64_t)(vcall_8_1);
        auto vcall_10_1 = arg0->vfunc_10(3, x22, 0);
        sso_8 = "TypeToSpawn";
        arg0->vfunc_13(arg1, &sso_8, 32, vcall_10_1);
        auto vcall_12_1 = arg0->vfunc_7(4, 1);
        auto vcall_12_2 = arg0->vfunc_10(0, vcall_12_1, 0);
        local_8 = 14;
        local_9 = 0x77617053;
        arg0->vfunc_13(arg1, &local_8, 40, vcall_12_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto vcall_14_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_14_1;
        // 0x50dcc..0x51150: 225 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 25 basic blocks (6 unwind)
    }

    // --- Complete Virtual Slot Table (13 slots of 0x0cff60) ---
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
