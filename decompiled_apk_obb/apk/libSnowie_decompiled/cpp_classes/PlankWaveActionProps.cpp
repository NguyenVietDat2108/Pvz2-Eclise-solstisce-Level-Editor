// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: PlankWaveActionProps | VTable: 0x0d0f60 (7 virtual slots) | type_info 0x0d0f98 | sizeof: 0x58 (88 bytes)
// C++ name: PlankWaveActionProps
// Inheritance (RTTI primary bases): PlankWaveActionProps -> WaveActionProperties -> PropertySheetBase -> Sexy::RtObject
// Output group: levelModules (RTTI root WaveActionProperties)
#pragma once
#include "../arm64_intrinsics.h"

class PlankWaveActionProps : public WaveActionProperties {
public:
    // Member Fields (4 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (WaveActionProperties :: std::vector<std::string>, default=[])
    int64_t NotificationEvents; // +0x40 (WaveActionProperties :: std::vector<std::string>, default=[])



    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x065248 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto PlankWaveActionProps_getRtClass_0x65248(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xd7350));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xd7350) = call_2_1;
        auto call_2_4 = sub_addc0(0x8ccd78);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        call_2_1->vfunc_8("PlankWaveActionProps", vcall_2_5, &PlankWaveActionProps_construct_0x6535c);
        PlankWaveActionProps_registerClass_0x653d0();
        return *(int64_t*)(&g_data_0xd7350);
        // 0x65248..0x652f8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x06535c (116 bytes, 29 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    auto PlankWaveActionProps_construct_0x6535c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(88);
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x30) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x40) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_PlankWaveActionProps;
        auto call_0_2 = sub_addc0(0x8ae3a8);
        ((auto(*)(...))(call_0_2))(call_0_1);
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x30) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x40) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        sub_adf48(call_0_1, *(int64_t*)(&g_data_0xd7348));
        return call_0_1;
        // 0x6535c..0x653d0: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x0653d0 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto PlankWaveActionProps_registerClass_0x653d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                std::string sso_8 = "PlankWaveActionProps";
                auto vcall_2_1 = x0->vfunc_5(&sso_8, &PlankWaveActionProps_buildSymbols_0x65498, 88, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x653d0..0x65498: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x065498 (348 bytes, 87 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto PlankWaveActionProps_buildSymbols_0x65498(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xd7350));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)(&g_data_0xd7350) = call_1_1;
            auto call_1_4 = sub_addc0(0x8ccd78);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            call_1_1->vfunc_8("PlankWaveActionProps", vcall_1_5, &PlankWaveActionProps_construct_0x6535c);
            PlankWaveActionProps_registerClass_0x653d0();
            x21 = (int64_t)(*(int64_t*)(&g_data_0xd7350));
        }
        sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        std::string sso_8 = "WaveActionProperties";
        auto vcall_2_2 = arg0->vfunc_11(&sso_8);
        x21 = (int64_t)(vcall_2_2);
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_12(arg1, vcall_4_1, 0);
        return vcall_4_2;
        // 0x65498..0x655f4: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x0d0f60) ---
    //   [0] 0x048f08  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [1] 0x048f08  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [2] 0x048f08  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [3] 0x048f0c  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [4] 0x048f10  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [5] 0x048f10  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [6] 0x048f10  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
};
