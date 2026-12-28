// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: LawnSwapWaveActionProps | VTable: 0x0d0d38 (7 virtual slots) | type_info 0x0d0da0 | sizeof: 0x60 (96 bytes)
// C++ name: LawnSwapWaveActionProps
// Inheritance (RTTI primary bases): LawnSwapWaveActionProps -> WaveActionProperties -> PropertySheetBase -> Sexy::RtObject
// Output group: levelModules (RTTI root WaveActionProperties)
#pragma once
#include "../arm64_intrinsics.h"

class LawnSwapWaveActionProps : public WaveActionProperties {
public:
    // Member Fields (4 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (WaveActionProperties :: std::vector<std::string>, default=[])
    int64_t NotificationEvents; // +0x40 (WaveActionProperties :: std::vector<std::string>, default=[])



    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x0603e4 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto LawnSwapWaveActionProps_getRtClass_0x603e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xd7258));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xd7258) = call_2_1;
        auto call_2_4 = sub_addc0(0x8ccd78);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        call_2_1->vfunc_8("LawnSwapWaveActionProps", vcall_2_5, &LawnSwapWaveActionProps_construct_0x60494);
        LawnSwapWaveActionProps_registerClass_0x604f8();
        return *(int64_t*)(&g_data_0xd7258);
        // 0x603e4..0x60494: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x060494 (100 bytes, 25 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    auto LawnSwapWaveActionProps_construct_0x60494(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(96);
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x30) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x40) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x50) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_LawnSwapWaveActionProps;
        *(int64_t*)((char*)(call_0_1) + 0x58) = 0;
        auto call_0_2 = sub_addc0(0x8ae3a8);
        ((auto(*)(...))(call_0_2))(call_0_1);
        sub_adf48(call_0_1, *(int64_t*)(&g_data_0xd7250));
        return call_0_1;
        // 0x60494..0x604f8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x0604f8 (220 bytes, 55 instructions, role=register, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto LawnSwapWaveActionProps_registerClass_0x604f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x24290: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("LawnSwapWaveActionProps") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("LawnSwapWaveActionProps");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x0->vfunc_5(sp, &LawnSwapWaveActionProps_buildSymbols_0x605d4, 96, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x604f8..0x605d4: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x0605d4 (360 bytes, 90 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto LawnSwapWaveActionProps_buildSymbols_0x605d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xd7258));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)(&g_data_0xd7258) = call_1_1;
            auto call_1_4 = sub_addc0(0x8ccd78);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            call_1_1->vfunc_8("LawnSwapWaveActionProps", vcall_1_5, &LawnSwapWaveActionProps_construct_0x60494);
            LawnSwapWaveActionProps_registerClass_0x604f8();
            x21 = (int64_t)(*(int64_t*)(&g_data_0xd7258));
        }
        sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        auto call_2_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x24290: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_2_2) + 0xf) = *(int64_t*)((char*)("LawnSwapWaveActionProps") + 0xf);
        *(__int128*)(call_2_2) = *(__int128*)("LawnSwapWaveActionProps");
        *(uint8_t*)((char*)(call_2_2) + 0x17) = 0;
        auto vcall_2_3 = arg0->vfunc_11(sp);
        x21 = (int64_t)(vcall_2_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_12(arg1, vcall_4_1, 0);
        return vcall_4_2;
        // 0x605d4..0x6073c: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x0d0d38) ---
    //   [0] 0x048f08  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [1] 0x048f08  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [2] 0x048f08  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [3] 0x048f0c  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [4] 0x048f10  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [5] 0x048f10  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [6] 0x048f10  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
};
