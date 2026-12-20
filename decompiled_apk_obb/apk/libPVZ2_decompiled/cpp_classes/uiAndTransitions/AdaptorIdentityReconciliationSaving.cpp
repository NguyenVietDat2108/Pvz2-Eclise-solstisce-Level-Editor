// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorIdentityReconciliationSaving | VTable: 0x2494d60 (101 virtual slots) | type_info 0x2495160
// C++ name: AdaptorIdentityReconciliationSaving
// Inheritance (RTTI primary bases): AdaptorIdentityReconciliationSaving -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// All direct bases: HotUIAdaptor@+0x0, Sexy::EditListener@+0x110
// Secondary vtable 0x2495098 (offset_to_top -184, 9 slots): 0x10e8c28, 0x10e8e3c, 0x5afa00, 0x5afa04, 0x10e9690, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x24950f0 (offset_to_top -192, 4 slots): 0x10e8cac, 0x10e8e44, 0x5afa20, 0x5afa24
// Secondary vtable 0x2495120 (offset_to_top -272, 8 slots): 0x10e8d30, 0x10e8e4c, 0x8f754c, 0x69ba38, 0x8f7550, 0x69ba40, 0x8b65dc, 0x8b65e0
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorIdentityReconciliationSaving : public HotUIAdaptor {
public:
    // Member Fields (3 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_110; // +0x110

    // vtable[0] @ 0x10e8854 (104 bytes, 26 instructions)
    // strings: ["AdaptorIdentityReconciliationSaving"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258af90));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258af90) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("AdaptorIdentityReconciliationSaving", call_1_2, g_data_0x10e88bc);
            sub_10e8928();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258af90));
        }
        return x0;
        // 0x10e8854..0x10e88bc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10e8a10 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10e8a10..0x10e8a18: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10e8ba8 (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorIdentityReconciliationSaving + 840)), 1, (&vtable_AdaptorIdentityReconciliationSaving + 928));
        this->vtable = &vtable_AdaptorIdentityReconciliationSaving;
        this->u8_b8 = fv0_1;
        this->ptr_110 = (&vtable_AdaptorIdentityReconciliationSaving + 976);
        Sexy_WidgetContainer_vfunc_16_0x163e40c(this, 0, 0);
        sub_96cad4(*(int64_t*)(0x2513070), this);
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x10e8ba8..0x10e8c28: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x10e8db4 (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorIdentityReconciliationSaving + 840)), 1, (&vtable_AdaptorIdentityReconciliationSaving + 928));
        this->vtable = &vtable_AdaptorIdentityReconciliationSaving;
        this->u8_b8 = fv0_1;
        this->ptr_110 = (&vtable_AdaptorIdentityReconciliationSaving + 976);
        Sexy_WidgetContainer_vfunc_16_0x163e40c(this, 0, 0);
        sub_96cad4(*(int64_t*)(0x2513070), this);
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0x10e8db4..0x10e8e3c: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[94] @ 0x10e95bc (212 bytes, 53 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(this);
        if (((int32_t)(x1)) != 1) {
            if (((int32_t)x1) != 0) {
                return x0;
            }
            this->vfunc_44() /* HotUIAdaptor::vfunc_44 */;
            sub_81c54c(this);
            if (*(int64_t*)(&g_data_0x2574818) == 0) {
                operator_new@plt(136);
                sub_106136c();
            }
            return sub_106345c();
        }
        if (*(int64_t*)(&g_data_0x2574818) == 0) {
            operator_new@plt(136);
            sub_106136c();
        }
        sub_1062970();
        return sub_10e901c(this);
        // 0x10e95bc..0x10e9690: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // vtable[98] @ 0x10e8e54 (456 bytes, 114 instructions)
    // strings: ["IdentityReconciliationSaving"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x10e901c);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x76e778, &local_18);
        local_20 = 0;
        local_18 = (int64_t)(((char*)(&local_18) + 8));
        x19 = (int64_t)(this);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(40);
            sub_d1b8a0(call_1_1);
            x20 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        }
        local_0 = 0;
        local_10 = 0;
        auto call_2_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("IdentityReconciliationSaving") + 0xc);
        *(__int128*)(call_2_1) = *(__int128*)("IdentityReconciliationSaving");
        *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
        auto call_2_2 = sub_d1c45c(x20, sp, &local_18);
        x20 = (int64_t)(call_2_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_81c5cc(x19, x20);
        if (*(int64_t*)(&g_data_0x2574818) == 0) {
            auto call_5_1 = operator_new@plt(136);
            sub_106136c(call_5_1);
        }
        sub_1062970();
        auto call_6_2 = sub_5afb78(&local_18, local_20);
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0x10e8e54..0x10e901c: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (4 unwind)
    }

    // vtable[99] @ 0x10e947c (320 bytes, 80 instructions)
    // strings: ["AcceptButton","RetryButton"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        std::string sso_0 = "AcceptButton";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, sp);
        x20 = (int64_t)(this->ptr_e8);
        x22 = (int64_t)(call_0_1);
        sub_a3b324(x22, 0, (this + 184));
        sso_0 = "RetryButton";
        auto call_2_2 = sub_125bf1c(x20, sp);
        x20 = (int64_t)(call_2_2);
        x21 = (int64_t)((this + 184));
        sub_a3b324(x20, 1, x21);
        auto call_4_2 = sub_10e901c(this);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x10e947c..0x10e95bc: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9ec288 (200 bytes, 50 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9ec288(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_11beda0(x20, 84);
        sub_14eb07c(call_2_1, 1);
        auto call_2_3 = sub_12b0ae4(*(int64_t*)((char*)(arg0) + 0x10));
        return call_2_3->vfunc_7();
        // 0x9ec288..0x9ec350: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd7f154 (84 bytes, 21 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7f154(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(&g_data_0x2574820) = arg0;
        *(int64_t*)(arg0) = &vtable_SaveGameMgr;
        auto call_0_1 = sub_d7e5c8((arg0 + 0x10));
        *(uint8_t*)((char*)(arg0) + 0x8) = 0;
        return call_0_1;
        // 0xd7f154..0xd7f1a8: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xd81280 (456 bytes, 114 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d81280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_d80850(arg0, arg1, g_data_0x2584ee0, /* sret_x8= */ &local_20);
        sub_14e4d50(*(int64_t*)(0x2593760), &local_20);
        x21 = 0x2593760;
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sub_d80850(arg0, arg1, g_data_0x2584ef8, /* sret_x8= */ &local_20);
        sub_14e4d50(*(int64_t*)(x21), &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_5_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x23) + 0xd8) = call_5_1;
            *(int32_t*)((char*)(call_5_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_5_1) + 0x88) = 0;
            *(int64_t*)(call_5_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_5_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_5_1 + 0x80)) = 0;
            memset@plt((call_5_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_5_1) + 0x78) = (call_5_1 + 0x80);
            *(int64_t*)((call_5_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_5_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x90) = (call_5_1 + 0x98);
            *(int32_t*)((char*)(call_5_1) + 0xa8) = 141;
            x21 = (int64_t)(call_5_1);
        }
        local_20 = 0;
        local_30 = 0;
        sub_d80850(arg0, arg1, &local_20, /* sret_x8= */ &local_8);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_8_1 = sub_11c01c8(x21, &local_8);
        x0 = (int64_t)(call_8_1);
        if (((local_8) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_9_1);
        }
        *(uint8_t*)((char*)(arg0) + 0x8) = 0;
        return x0;
        // 0xd81280..0xd81448: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0xd8b3cc (140 bytes, 35 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d8b3cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        auto vcall_0_1 = arg0->vfunc_2(g_data_0x25851f8, sp);
        x0 = (int64_t)(vcall_0_1);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xd8b3cc..0xd8b458: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x106136c (524 bytes, 131 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106136c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        *(int64_t*)(&g_data_0x2574818) = arg0;
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        *(int32_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(uint16_t*)((char*)(arg0) + 0x58) = 0;
        *(uint8_t*)((char*)(arg0) + 0x5a) = 0;
        *(int32_t*)((char*)(arg0) + 0x84) = 0;
        *(int64_t*)((char*)(arg0) + 0x5c) = 0;
        *(int64_t*)((char*)(arg0) + 0x7c) = 0;
        *(int64_t*)((char*)(arg0) + 0x74) = 0;
        *(int64_t*)((char*)(arg0) + 0x6c) = 0;
        *(int64_t*)((char*)(arg0) + 0x64) = 0;
        *(int64_t*)(arg0) = &vtable_IdentityReconciliationService;
        *(int64_t*)((char*)(arg0) + 0x8) = (arg0 + 0x10);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1061578);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x1191890, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1061e54);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x1191894, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1061fd0);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_0_3 = sub_96c4d8(*(int64_t*)(0x2513070), 0x76e774, &local_8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x106136c..0x1061578: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x1061578 (2268 bytes, 567 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1061578(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0;
        local_d0 = 0;
        local_d8 = 0;
        local_e0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        local_c8 = 0;
        local_a0 = 0;
        local_b0 = 0;
        local_88 = 0;
        local_98 = 0;
        if (&local_88 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(&local_88, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
        if (x22 != x23) {
            x24 = (int64_t)(&local_a0);
            x25 = (int64_t)(&local_b8);
            x27 = (int64_t)(&local_d0);
            do {
                auto call_4_1 = sub_143a824(*(int64_t*)(x22));
                x21 = (int64_t)(((int32_t)(call_4_1)));
                if (((x21) & 1) != 0) {
                    auto call_5_1 = sub_143a82c(*(int64_t*)(x22));
                    x0 = (int64_t)(call_5_1);
                    if (x27 != x0) {
                        auto v6_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
                        sub_5afa28(&local_d0, (((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), v6_1);
                    }
                }
                if ((((int32_t)x21) & (1ULL << 1)) != 0) {
                    auto call_8_1 = sub_143a82c(*(int64_t*)(x22));
                    x0 = (int64_t)(call_8_1);
                    if (x25 != x0) {
                        auto v9_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
                        sub_5afa28(&local_b8, (((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), v9_1);
                    }
                }
                if ((((int32_t)x21) & (1ULL << 2)) != 0) {
                    auto call_11_1 = sub_143a82c(*(int64_t*)(x22));
                    x0 = (int64_t)(call_11_1);
                    if (x24 != x0) {
                        auto v12_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
                        sub_5afa28(&local_a0, (((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), v12_1);
                    }
                }
                x22 = (int64_t)((x22 + 8));
            } while (x23 != x22);
        }
        local_80 = 0;
        local_70 = 0;
        x21 = (int64_t)(*(int64_t*)(0x2513070));
        x27 = 0x2513070;
        if (((local_88) & 1) == 0) {
            local_80 = (int64_t)(local_98);
            *(__int128*)(&local_70) = *(__int128*)(&local_88);
        } else {
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1061cb8;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_70 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_70 | 1));
                if (x22 != 0) goto loc_1061744;
                goto loc_1061754;
            }
            auto call_20_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_70 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_20_1);
            loc_1061744:
            memcpy@plt(x24, x23, x22);
            loc_1061754:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        local_50 = 0;
        local_60 = 0;
        if (((local_d0) & 1) == 0) {
            local_60 = (int64_t)(local_e0);
            *(__int128*)(&local_50) = *(__int128*)(&local_d0);
        } else {
            x22 = (int64_t)(local_d8);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1061cc0;
            x23 = (int64_t)(local_e0);
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_50 | 1));
                if (x22 != 0) goto loc_10617cc;
                goto loc_10617dc;
            }
            auto call_29_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_29_1);
            loc_10617cc:
            memcpy@plt(x24, x23, x22);
            loc_10617dc:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        local_30 = 0;
        local_40 = 0;
        x28 = (int64_t)(&local_b8);
        if (((local_b8) & 1) == 0) {
            local_40 = (int64_t)(local_c8);
            *(__int128*)(&local_30) = *(__int128*)(x28);
        } else {
            x22 = (int64_t)(local_c0);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1061cc8;
            x23 = (int64_t)(local_c8);
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_30 | 1));
                if (x22 != 0) goto loc_1061858;
                goto loc_1061868;
            }
            auto call_38_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_38_1);
            loc_1061858:
            memcpy@plt(x24, x23, x22);
            loc_1061868:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        local_10 = 0;
        local_20 = 0;
        if (((local_a0) & 1) == 0) {
            local_20 = (int64_t)(local_b0);
            *(__int128*)(&local_10) = *(__int128*)(&local_a0);
        } else {
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1061cd0;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_10 | 1));
                if (x22 != 0) goto loc_10618e0;
                goto loc_10618f0;
            }
            auto call_47_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_47_1);
            loc_10618e0:
            memcpy@plt(x24, x23, x22);
            loc_10618f0:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        sub_1063044(x21, 0x76e770, &local_70, &local_50, &local_30, &local_10);
        if (((local_10) & 1) == 0) {
            if (((local_30) & 1) != 0) goto loc_1061a30;
            loc_1061924: // loop header
            if (((local_50) & 1) != 0) goto loc_1061a40;
            loc_106192c: // loop header
            if (((local_70) & 1) != 0) goto loc_1061a50;
            loc_1061934: // loop header
            if (((local_88) & 1) != 0) goto loc_1061a60;
            loc_106193c: // loop header
            if (((local_a0) & 1) != 0) goto loc_1061a70;
            loc_1061944: // loop header
            if (((local_b8) & 1) != 0) goto loc_1061a80;
            loc_106194c: // loop header
            if (((local_d0) & 1) != 0) {
                loc_1061954: // loop header
                operator_delete@plt(local_e0);
            }
            loc_106195c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2577118), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_1061c04;
            loc_106196c: // loop header
            auto call_60_1 = sub_d8b3cc(&vtable_UserPrefsWrapper, /* sret_x8= */ &local_d0);
            auto v60_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x0 = (int64_t)(call_60_1);
            x2 = (int64_t)(((((local_d0) & 1) == 0) ? ((uint64_t)(local_d0) >> 1) : local_d8));
            x8 = (int64_t)(local_d0);
            x10 = (int64_t)(((uint64_t)(local_d0) >> 1));
            x11 = (int64_t)(*(uint8_t*)(arg1));
            x22 = (int64_t)(&local_d0);
            if (x2 == v60_2) {
                x0 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (x22 | 1) : local_e0));
                x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                x9 = (int64_t)((x22 | 1));
                x21 = (int64_t)(local_e0);
                if ((((int32_t)x8) & 1) != 0) goto loc_1061a94;
                if (x2 == 0) goto loc_1061b3c;
                x10 = (int64_t)((-x10));
                loc_10619d8: // loop header
                if (((int32_t)(*(uint8_t*)(x9))) == ((int32_t)(*(uint8_t*)(x1)))) {
                    x1 = (int64_t)((x1 + 1));
                    x9 = (int64_t)((x9 + 1));
                    x10 = (int64_t)((x10 + 1));
                    if (x10 != 0) goto loc_10619d8;
                    x21 = 0;
                    if ((((int32_t)x8) & 1) == 0) goto loc_1061a18;
                    loc_1061a00: // loop header
                    auto call_67_1 = operator_delete@plt(local_e0);
                    x0 = (int64_t)(call_67_1);
                    if ((((int32_t)x21) & 1) != 0) goto loc_1061aac;
                    goto loc_1061b3c;
                }
            }
            x21 = 1;
            if ((((int32_t)x8) & 1) != 0) goto loc_1061a00;
            loc_1061a18:
            if (((int32_t)x21) != 0) goto loc_1061aac;
            goto loc_1061b3c;
        }
        operator_delete@plt(local_20);
        if (((local_30) & 1) == 0) goto loc_1061924;
        loc_1061a30:
        operator_delete@plt(local_40);
        if (((local_50) & 1) == 0) goto loc_106192c;
        loc_1061a40:
        operator_delete@plt(local_60);
        if (((local_70) & 1) == 0) goto loc_1061934;
        loc_1061a50:
        operator_delete@plt(local_80);
        if (((local_88) & 1) == 0) goto loc_106193c;
        loc_1061a60:
        operator_delete@plt(local_98);
        if (((local_a0) & 1) == 0) goto loc_1061944;
        loc_1061a70:
        operator_delete@plt(local_b0);
        if (((local_b8) & 1) == 0) goto loc_106194c;
        loc_1061a80:
        operator_delete@plt(local_c8);
        if (((local_d0) & 1) != 0) goto loc_1061954;
        goto loc_106195c;
        loc_1061a94:
        if (x2 != 0) {
            auto call_81_1 = memcmp@plt();
            auto call_81_2 = operator_delete@plt(x21);
            x0 = (int64_t)(call_81_2);
            if (((int32_t)(((int32_t)(call_81_1)))) == 0) goto loc_1061b3c;
            loc_1061aac:
            if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                operator_new@plt(232);
                sub_9ea554();
            }
            sub_9ec288();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574820));
            if (x0 == 0) {
                operator_new@plt(280);
                sub_d7f154();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x820));
            }
            local_d0 = 0;
            local_d8 = 0;
            local_d0 = 22;
            local_e0 = 0;
            *(int32_t*)((char*)(x28) + 0x21) = 0x737365;
            *(int64_t*)((char*)(x28) + 0x19) = *(int64_t*)("_inprogress");
            auto call_86_1 = sub_d81280(x0, &local_d0);
            x0 = (int64_t)(call_86_1);
            if (((local_d0) & 1) == 0) goto loc_1061b3c;
            x0 = (int64_t)(local_e0);
            goto loc_1061b38;
        }
        x0 = (int64_t)(x21);
        loc_1061b38:
        auto call_89_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_89_1);
        loc_1061b3c:
        sub_106271c(x0, arg1);
        x22 = (int64_t)(g_data_0x2582d48);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(x22), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_1061b54: // loop header
            g_data_0x2582d38->vfunc_6(/* sret_x8= */ &local_d0);
            x21 = (int64_t)(g_data_0x2582d38);
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x20))) & (1ULL << 1)) == 0) {
                if (((((local_d0) & 1) == 0) ? ((uint64_t)(local_d0) >> 1) : local_d8) != 0) goto loc_1061bac;
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(x22), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_1061c6c;
            loc_1061b98: // loop header
            x21->vfunc_5(arg1);
            loc_1061bac:
            *(uint8_t*)((char*)(arg0) + 0x5a) = 1;
            auto call_95_1 = sub_96c79c(*(int64_t*)(x27), 0x76e778);
            x0 = (int64_t)(call_95_1);
            if (((local_d0) & 1) != 0) {
                auto call_96_1 = operator_delete@plt(local_e0);
                x0 = (int64_t)(call_96_1);
            }
            return x0;
        }
        auto call_101_1 = __cxa_guard_acquire@plt(g_data_0x2582d48);
        if (((int32_t)(call_101_1)) == 0) goto loc_1061b54;
        CloudWrapperImpl_InitVtable_0x169f618(g_data_0x2582d38);
        __cxa_atexit@plt(0x169f62c, g_data_0x2582d38, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2582d48);
        goto loc_1061b54;
        loc_1061c04:
        auto call_99_1 = __cxa_guard_acquire@plt(g_data_0x2577118);
        if (((int32_t)(call_99_1)) == 0) goto loc_106196c;
        __cxa_guard_release@plt(g_data_0x2577118);
        goto loc_106196c;
        loc_1061c6c:
        auto call_103_1 = __cxa_guard_acquire@plt(g_data_0x2582d48);
        if (((int32_t)(call_103_1)) == 0) goto loc_1061b98;
        CloudWrapperImpl_InitVtable_0x169f618(g_data_0x2582d38);
        __cxa_atexit@plt(0x169f62c, g_data_0x2582d38, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2582d48);
        goto loc_1061b98;
        loc_1061cb8:
        throw_length_error_0x5ac64c(&local_70);
        loc_1061cc0:
        throw_length_error_0x5ac64c(&local_50);
        loc_1061cc8:
        throw_length_error_0x5ac64c(&local_30);
        loc_1061cd0:
        throw_length_error_0x5ac64c(&local_10);
        // 0x1061578..0x1061e54: 567 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 142 basic blocks (8 unwind)
    }

    // helper @ 0x106271c (368 bytes, 92 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106271c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x21 = (int64_t)(arg1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2577118), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_1062754: // loop header
            sub_d8b458(&vtable_UserPrefsWrapper, arg1);
            local_10 = 0;
            local_0 = 0;
            x19 = (int64_t)(*(int64_t*)(0x2513070));
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(arg1);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1062868;
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)((sp | 1));
                    if (x20 != 0) goto loc_10627e4;
                    goto loc_10627f4;
                }
                auto call_7_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_7_1);
                loc_10627e4:
                memcpy@plt(x22, x21, x20);
                loc_10627f4:
                *(uint8_t*)((char*)(x22) + x20) = 0;
            }
            auto call_10_1 = sub_6aa9dc(x19, 0x76e76c, sp);
            x0 = (int64_t)(call_10_1);
            if (((local_0) & 1) != 0) {
                auto call_11_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_11_1);
            }
            return x0;
        }
        auto call_14_1 = __cxa_guard_acquire@plt(g_data_0x2577118);
        if (((int32_t)(call_14_1)) == 0) goto loc_1062754;
        __cxa_guard_release@plt(g_data_0x2577118);
        goto loc_1062754;
        loc_1062868:
        throw_length_error_0x5ac64c(sp);
        // 0x106271c..0x106288c: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x1062970 (280 bytes, 70 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1062970(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
        if (x21 != x22) {
            x23 = 1;
            x24 = (int64_t)(g_data_0x1062a88);
            do {
                auto call_2_1 = sub_143a830(*(int64_t*)(x21));
                if (((int32_t)(call_2_1)) != 4) {
                    *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, x24);
                    sub_143a73c(*(int64_t*)(x21), &local_8);
                }
                x21 = (int64_t)((x21 + 8));
            } while (x22 != x21);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
            if (x21 != x22) {
                do {
                    auto call_6_1 = sub_143a830(*(int64_t*)(x21));
                    x0 = (int64_t)(call_6_1);
                    x21 = (int64_t)((x21 + 0x8));
                    if (((int32_t)(x0)) != 4) goto loc_1062a58;
                } while (x22 != x21);
            }
        }
        sub_143a82c(*(int64_t*)((char*)(arg0) + 0x60));
        *(int32_t*)((char*)(arg0) + 0x5c) = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x20))) & (1ULL << 2)) == 0) {
            auto call_9_1 = sub_1061578(arg0);
            x0 = (int64_t)(call_9_1);
        } else {
            auto call_10_1 = sub_1062ef4();
            x0 = (int64_t)(call_10_1);
        }
        loc_1062a58:
        return x0;
        // 0x1062970..0x1062a88: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1062ef4 (336 bytes, 84 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1062ef4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x21 = (int64_t)(arg1);
        if (*(int64_t*)(&g_data_0x256d228) == 0) {
            operator_new@plt(0x180);
            sub_105d5e8();
        }
        auto call_2_1 = sub_105d80c();
        local_10 = 0;
        local_0 = 0;
        x19 = (int64_t)(call_2_1);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1063014;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_1062fb8;
                goto loc_1062fc8;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_8_1);
            loc_1062fb8:
            memcpy@plt(x22, x21, x20);
            loc_1062fc8:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_11_1 = sub_115c4a0(x19, sp);
        x0 = (int64_t)(call_11_1);
        if (((local_0) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_1063014:
        throw_length_error_0x5ac64c(sp);
        // 0x1062ef4..0x1063044: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x1063044 (1048 bytes, 262 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1063044(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        local_70 = 0;
        local_60 = 0;
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(vcall_0_1);
        x21 = (int64_t)(arg5);
        x22 = (int64_t)(arg4);
        x23 = (int64_t)(arg3);
        x25 = (int64_t)(arg2);
        if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
            local_70 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_60) = *(__int128*)(arg2);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_106339c;
            x25 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_60 = (int64_t)(((int32_t)((x24 << 1))));
                x26 = (int64_t)((&local_60 | 1));
                if (x24 != 0) goto loc_1063108;
                goto loc_1063118;
            }
            auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_60 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_6_1);
            loc_1063108:
            auto call_7_1 = memcpy@plt(x26, x25, x24);
            x0 = (int64_t)(call_7_1);
            loc_1063118:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        local_50 = 0;
        local_40 = 0;
        if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
            local_50 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(arg3);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_10633a4;
            x23 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x24 << 1))));
                x25 = (int64_t)((&local_40 | 1));
                if (x24 != 0) goto loc_1063190;
                goto loc_10631a0;
            }
            auto call_15_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_15_1);
            loc_1063190:
            auto call_16_1 = memcpy@plt(x25, x23, x24);
            x0 = (int64_t)(call_16_1);
            loc_10631a0:
            *(uint8_t*)((char*)(x25) + x24) = 0;
        }
        local_30 = 0;
        local_20 = 0;
        if ((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(arg4);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_10633ac;
            x22 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)((&local_20 | 1));
                if (x23 != 0) goto loc_1063218;
                goto loc_1063228;
            }
            auto call_24_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_24_1);
            loc_1063218:
            auto call_25_1 = memcpy@plt(x24, x22, x23);
            x0 = (int64_t)(call_25_1);
            loc_1063228:
            *(uint8_t*)((char*)(x24) + x23) = 0;
        }
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(arg5))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg5);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_10633b4;
            x21 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_10632a0;
                goto loc_10632b0;
            }
            auto call_33_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_33_1);
            loc_10632a0:
            auto call_34_1 = memcpy@plt(x23, x21, x22);
            x0 = (int64_t)(call_34_1);
            loc_10632b0:
            *(uint8_t*)((char*)(x23) + x22) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        bool cond_36 = (*(int64_t*)(x20) == *(int64_t*)((char*)(x20) + 0x8));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        int64_t prev_x20_36 = x20;
        x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
        x21 = (int64_t)(*(int64_t*)(prev_x20_36));
        if (!cond_36) {
            do {
                auto vcall_37_1 = x21->vfunc_5(&local_60, &local_40, &local_20, sp);
                x0 = (int64_t)(vcall_37_1);
                x21 = (int64_t)((x21 + 48));
            } while (x20 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_40_1 = sub_96c98c(arg0);
            x0 = (int64_t)(call_40_1);
        }
        if (((local_0) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_1063374;
            loc_106331c: // loop header
            if (((local_40) & 1) != 0) goto loc_1063384;
            loc_1063324: // loop header
            if (((local_60) & 1) != 0) {
                loc_106332c: // loop header
                auto call_45_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_45_1);
            }
            loc_1063334: // loop header
            return x0;
        }
        auto call_48_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_48_1);
        if (((local_20) & 1) == 0) goto loc_106331c;
        loc_1063374:
        auto call_49_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_49_1);
        if (((local_40) & 1) == 0) goto loc_1063324;
        loc_1063384:
        auto call_50_1 = operator_delete@plt(local_50);
        x0 = (int64_t)(call_50_1);
        if (((local_60) & 1) != 0) goto loc_106332c;
        goto loc_1063334;
        loc_106339c:
        throw_length_error_0x5ac64c(&local_60);
        loc_10633a4:
        throw_length_error_0x5ac64c(&local_40);
        loc_10633ac:
        throw_length_error_0x5ac64c(&local_20);
        loc_10633b4:
        throw_length_error_0x5ac64c(sp);
        // 0x1063044..0x106345c: 262 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 72 basic blocks (4 unwind)
    }

    // helper @ 0x106345c (72 bytes, 18 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106345c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)((arg0 + 0x10)) + 0x49) = 1;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x68) = *(int64_t*)((char*)((arg0 + 0x10)) + 0x60);
        auto call_0_1 = sub_1063820(((arg0 + 0x10) - 8), *(int64_t*)((arg0 + 0x10)));
        *(int64_t*)((char*)((arg0 + 0x10)) - 0x8) = (arg0 + 0x10);
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x8) = 0;
        *(int32_t*)((char*)((arg0 + 0x10)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0x10)) + 0x4c) = 0;
        return call_0_1;
        // 0x106345c..0x10634a4: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x106360c (92 bytes, 23 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106360c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
        if (x20 != x21) {
            do {
                auto call_1_1 = sub_143a830(*(int64_t*)(x20));
                x20 = (int64_t)((x20 + 0x8));
                if (((int32_t)(call_1_1)) == 5) goto loc_1063654;
            } while (x21 != x20);
        }
        x0 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x5c))) > 2));
        loc_1063658:
        return x0;
        loc_1063654:
        x0 = 1;
        goto loc_1063658;
        // 0x106360c..0x1063668: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1063820 (160 bytes, 40 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1063820(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_1063820(arg0, *(int64_t*)(arg1));
            sub_1063820(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_3_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_3_1 - 1);
                    x9 = (int64_t)(excl_3_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_106389c;
            }
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                loc_1063878: // loop header
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            loc_1063880: // loop header
            return operator_delete@plt(arg1);
        }
        return x0;
        loc_106389c:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) goto loc_1063878;
        goto loc_1063880;
        // 0x1063820..0x10638c0: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x10c3fb8 (124 bytes, 31 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10c3fb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(arg0);
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x64));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x64))) != 5) {
            if (((int32_t)x9) != 2) {
                loc_10c4030:
                return x0;
            }
        }
        *(__int128*)((char*)(x8) + 0x7c) = *(__int128*)((char*)(x1) + 0x14);
        *(__int128*)((char*)(x8) + 0x70) = *(__int128*)((char*)(x1) + 0x8);
        *(int64_t*)((char*)(x8) + 0x90) = *(int64_t*)((char*)(x1) + 0x28);
        x2 = (int64_t)(*(int64_t*)((char*)(x1) + 0x28));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x60))) != -1) {
            *(int32_t*)((char*)(x8) + 0x5c) = 0;
            *(int32_t*)((char*)(x8) + 0x64) = 3;
            return sub_1092e28(x8, (x8 + 48));
        }
        *(int32_t*)((char*)(x8) + 0x64) = 5;
        if (*(int64_t*)((char*)(x8) + 0x80) == 0) {
            if (*(int64_t*)((char*)(x8) + 0x70) == 0) goto loc_10c4030;
        }
        return ((auto(*)(...))(x2))((x8 + 104), x8);
        // 0x10c3fb8..0x10c4034: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x10e8928 (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10e8928(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 103;
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 28265;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorIdentityReconciliationSaving");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("AdaptorIdentityReconciliationSaving") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x23) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x10e8a18, 280, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x10e8928..0x10e8a10: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10e901c (1120 bytes, 280 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto sub_10e901c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574818));
        x19 = (int64_t)(this->ptr_e8);
        if (x0 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x5a))) == 0) goto loc_10e9080;
            loc_10e905c: // loop header
            x21 = 0;
            goto loc_10e90a0;
        }
        operator_new@plt(136);
        sub_106136c();
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574818));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x5a))) != 0) goto loc_10e905c;
        loc_10e9080:
        if (x0 == 0) {
            operator_new@plt(136);
            sub_106136c();
        }
        auto call_6_1 = sub_106360c();
        x21 = (int64_t)((((int32_t)(call_6_1)) ^ 1));
        loc_10e90a0:
        std::string sso_30 = "LoadingFlower";
        auto call_7_1 = sub_125bf1c(x19, &sso_30);
        x20 = (int64_t)(call_7_1);
        x20->vfunc_44((((int32_t)x21) & 1));
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2574818));
        if (x8 == 0) {
            operator_new@plt(136);
            sub_106136c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2574818));
        }
        sso_30 = "AcceptButton";
        auto call_11_1 = sub_125bf1c(x19, &sso_30);
        x20 = (int64_t)(call_11_1);
        x21 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x8) + 0x5a))) == 0));
        x24 = (int64_t)(*(uint8_t*)((char*)(x8) + 0x5a));
        x20->vfunc_44((((int32_t)x24) != 0));
        x20->vfunc_50(((int32_t)x21));
        if (((int32_t)x24) != 0) {
            x21 = 1;
        } else {
            if (*(int64_t*)(&g_data_0x2574818) == 0) {
                operator_new@plt(136);
                sub_106136c();
            }
            auto call_17_1 = sub_106360c();
            x21 = (int64_t)((((int32_t)(call_17_1)) ^ 1));
        }
        sso_30 = "RetryButton";
        auto call_18_1 = sub_125bf1c(x19, &sso_30);
        x20 = (int64_t)(call_18_1);
        x20->vfunc_44((((int32_t)((~((int32_t)x21)))) & 1));
        x20->vfunc_50((((int32_t)x21) & 1));
        local_30 = 0;
        local_40 = 0;
        std::string sso_18 = "ActionText";
        auto call_20_3 = sub_125bf1c(x19, &sso_18);
        x19 = (int64_t)(call_20_3);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574818));
        if (x0 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x5a))) == 0) goto loc_10e92e8;
            loc_10e92b0: // loop header
            sub_5afa28(&local_30, "[IDENTITY_RECONCILIATION_SAVE_SUCCESSFUL]", 41);
            goto loc_10e9320;
        }
        auto call_25_1 = operator_new@plt(136);
        sub_106136c(call_25_1);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574818));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x5a))) != 0) goto loc_10e92b0;
        loc_10e92e8:
        if (x0 == 0) {
            auto call_27_1 = operator_new@plt(136);
            sub_106136c(call_27_1);
        }
        auto call_28_1 = sub_106360c();
        if (((call_28_1) & 1) != 0) {
            sub_5afa28(&local_30, "[IDENTITY_RECONCILIATION_SAVE_FAILURE]", 38);
        }
        loc_10e9320:
        sub_14cfd1c(&local_30, /* sret_x8= */ sp);
        sub_14a2e4c(sp, /* sret_x8= */ &local_18);
        auto vcall_30_3 = x19->vfunc_103(&local_18);
        x0 = (int64_t)(vcall_30_3);
        if (((local_18) & 1) == 0) {
            if (((local_0) & 1) != 0) goto loc_10e93a4;
            loc_10e935c: // loop header
            if (((local_30) & 1) != 0) {
                loc_10e9364: // loop header
                auto call_33_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_33_1);
            }
            loc_10e936c: // loop header
            return x0;
        }
        auto call_36_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_36_1);
        if (((local_0) & 1) == 0) goto loc_10e935c;
        loc_10e93a4:
        auto call_37_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_37_1);
        if (((local_30) & 1) != 0) goto loc_10e9364;
        goto loc_10e936c;
        // 0x10e901c..0x10e947c: 280 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 66 basic blocks (11 unwind)
    }

    // helper @ 0x115c4a0 (8 bytes, 2 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_115c4a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_119275c(*(int64_t*)((char*)(arg0) + 0x48));
        // 0x115c4a0..0x115c4a8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x143a73c (116 bytes, 29 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143a73c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        *(__int128*)(&local_1c) = *(__int128*)((char*)(arg1) + 0x14);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_PCPDataManager);
        *(__int128*)(&local_10) = *(__int128*)((char*)(arg1) + 0x8);
        auto call_0_1 = sub_10c3fb8(*(int64_t*)((char*)(arg0) + 0x20), &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x143a73c..0x143a7b0: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x143a824 (8 bytes, 2 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143a824(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x18);
        // 0x143a824..0x143a82c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x143a82c (4 bytes, 1 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143a82c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x143a82c..0x143a830: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x143a830 (12 bytes, 3 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143a830(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x64);
        // 0x143a830..0x143a83c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x2494d60) ---
    //   [0] 0x10e8854  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10e8a10  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10e8ba8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x10e8db4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x163e588  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [12] 0x163e78c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [13] 0x163e754  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [14] 0x163fb58  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [15] 0x163fb5c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [16] 0x163e40c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [17] 0x163f148  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [18] 0x163fbc8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [19] 0x163fb60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [20] 0x163ead0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [21] 0x163eb20  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [22] 0x163eb84  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [23] 0x163ec70  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [24] 0x163ed60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [25] 0x163ee94  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [26] 0x163efd8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [27] 0x163f19c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [28] 0x163f1c4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [29] 0x163f1ec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [30] 0x163f3d0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [31] 0x163f050  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [32] 0x163f0bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [33] 0x81c60c  inherited, implemented by HotUIAdaptor; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x5ba470  inherited, implemented by HotUIAdaptor; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x81c678  inherited, implemented by HotUIAdaptor; introduced by Sexy::Widget
    //   [45] 0x14cc084  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [46] 0x14cc13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [47] 0x14cc1f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [48] 0x14cc27c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [49] 0x14cc328  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [50] 0x14cc450  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [51] 0x14cc544  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [52] 0x14cc354  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [53] 0x14cc404  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [54] 0x14cc41c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [55] 0x14cc42c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [56] 0x14cc448  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [57] 0x14cc074  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [58] 0x14cc078  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [59] 0x14cc4e4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [60] 0x14cc4f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [61] 0x14cc500  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [62] 0x14cc504  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [63] 0x14cc53c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [64] 0x14cc540  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [65] 0x14cc568  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [66] 0x14cc56c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [67] 0x14cc570  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [68] 0x14cc574  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [69] 0x14cc5b8  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [70] 0x14cc5bc  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [71] 0x14cc5c0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [72] 0x14cc650  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [73] 0x14cc654  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x14cc008  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [76] 0x14cd124  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [77] 0x14cd13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [78] 0x14cd150  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [79] 0x14cd168  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [80] 0x14cd16c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [81] 0x14cd170  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [82] 0x5af9d4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [83] 0x14cc674  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [84] 0x14cc764  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [85] 0x14cc908  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [86] 0x14cca94  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [87] 0x14ccc28  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [88] 0x14ccd20  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [89] 0x14cccf0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [90] 0x14cce80  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [91] 0x14cced4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [92] 0x5af9dc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [93] 0x5af9f0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [94] 0x10e95bc  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x10e8e54  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x10e947c  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
};
