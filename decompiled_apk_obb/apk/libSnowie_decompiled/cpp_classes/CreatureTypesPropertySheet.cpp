// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: CreatureTypesPropertySheet | VTable: 0x0d2488 (7 virtual slots) | type_info 0x0d24c0 | sizeof: 0x28 (40 bytes)
// C++ name: CreatureTypesPropertySheet
// Inheritance (RTTI primary bases): CreatureTypesPropertySheet -> PropertySheetBase -> Sexy::RtObject
// Output group: other
#pragma once
#include "../arm64_intrinsics.h"

class CreatureTypesPropertySheet : public PropertySheetBase {
public:
    // Member Fields (2 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])



    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x0a7d94 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    static auto CreatureTypesPropertySheet_getRtClass_0xa7d94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe5830));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5830) = call_2_1;
        auto call_2_4 = sub_addc0(0xd1faf8);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        call_2_1->vfunc_8("CreatureTypesPropertySheet", vcall_2_5, &CreatureTypesPropertySheet_construct_0xa7e44);
        CreatureTypesPropertySheet_registerClass_0xa7ea0();
        return *(int64_t*)(&g_data_0xe5830);
        // 0xa7d94..0xa7e44: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x0a7e44 (92 bytes, 23 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    auto CreatureTypesPropertySheet_construct_0xa7e44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_CreatureTypesPropertySheet;
        auto call_0_2 = sub_addc0(0x8ae3a8);
        ((auto(*)(...))(call_0_2))(call_0_1);
        sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe5828));
        return call_0_1;
        // 0xa7e44..0xa7ea0: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x0a7ea0 (220 bytes, 55 instructions, role=register, classCallers=1)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    static auto CreatureTypesPropertySheet_registerClass_0xa7ea0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x24210: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("CreatureTypesPropertySheet") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("CreatureTypesPropertySheet");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x0->vfunc_5(sp, &CreatureTypesPropertySheet_buildSymbols_0xa7f7c, 40, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xa7ea0..0xa7f7c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x0a7f7c (340 bytes, 85 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    static auto CreatureTypesPropertySheet_buildSymbols_0xa7f7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe5830));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)(&g_data_0xe5830) = call_1_1;
            auto call_1_4 = sub_addc0(0xd1faf8);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            call_1_1->vfunc_8("CreatureTypesPropertySheet", vcall_1_5, &CreatureTypesPropertySheet_construct_0xa7e44);
            CreatureTypesPropertySheet_registerClass_0xa7ea0();
            x21 = (int64_t)(*(int64_t*)(&g_data_0xe5830));
        }
        sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        std::string sso_8 = "PropertySheetBase";
        auto vcall_2_2 = arg0->vfunc_11(&sso_8);
        x21 = (int64_t)(vcall_2_2);
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_12(arg1, vcall_4_1, 0);
        return vcall_4_2;
        // 0xa7f7c..0xa80d0: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x0d2488) ---
    //   [0] 0x048f08  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [1] 0x048f08  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [2] 0x048f08  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [3] 0x048f0c  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [4] 0x048f10  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [5] 0x048f10  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [6] 0x048f10  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
};
