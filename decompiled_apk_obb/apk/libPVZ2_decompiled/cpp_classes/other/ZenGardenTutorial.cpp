// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZenGardenTutorial | VTable: 0x248d3a0 (10 virtual slots) | type_info 0x248d450 | sizeof: 0x40 (64 bytes)
// C++ name: ZenGardenTutorial
// Inheritance (RTTI primary bases): ZenGardenTutorial -> Tutorial -> Sexy::RtObject
// Output group: other
// Secondary vtable 0x248d400 (offset_to_top -8, 9 slots): 0x1082ce4, 0x1082cec, 0x76a474, 0x76a478, 0x10c7a78, 0x76a3e0, 0x76a608, 0x76a454, 0x76a464
#pragma once
#include "../../arm64_intrinsics.h"

class ZenGardenTutorial : public Tutorial {
public:
    // vtable[0] @ 0x1082914 (104 bytes, 26 instructions)
    // strings: ["ZenGardenTutorial"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589b10));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589b10) = call_1_1;
            auto call_1_2 = Tutorial_getRtClass_0x10c7584();
            call_1_1->vfunc_8("ZenGardenTutorial", call_1_2, &ZenGardenTutorial_construct_0x108297c);
            ZenGardenTutorial_registerClass_0x10829dc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589b10));
        }
        return x0;
        // 0x1082914..0x108297c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1082aa0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1082aa0..0x1082aa8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1082cb4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Tutorial_vfunc_2_0x10c78b0(this);
        return operator_delete@plt(this);
        // 0x1082cb4..0x1082cd8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x10828ac (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto ZenGardenTutorial_getRtClass_0x10828ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589b10));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589b10) = call_1_1;
            auto call_1_2 = Tutorial_getRtClass_0x10c7584();
            call_1_1->vfunc_8("ZenGardenTutorial", call_1_2, &ZenGardenTutorial_construct_0x108297c);
            ZenGardenTutorial_registerClass_0x10829dc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589b10));
        }
        return x0;
        // 0x10828ac..0x1082914: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x108297c (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto ZenGardenTutorial_construct_0x108297c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(64);
        sub_10c7854();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>(&vtable_ZenGardenTutorial), 1, (&vtable_ZenGardenTutorial + 112));
        *(__int128*)(call_0_1) = fv0_3;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        return call_0_1;
        // 0x108297c..0x10829dc: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x10829dc (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto ZenGardenTutorial_registerClass_0x10829dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZenGardenTutorial";
                auto vcall_2_1 = x0->vfunc_5(sp, &ZenGardenTutorial_buildSymbols_0x1082aa8, 64, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x10829dc..0x1082aa0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1082aa8 (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto ZenGardenTutorial_buildSymbols_0x1082aa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2589b10));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589b10) = call_1_1;
            auto call_1_2 = Tutorial_getRtClass_0x10c7584();
            call_1_1->vfunc_8("ZenGardenTutorial", call_1_2, &ZenGardenTutorial_construct_0x108297c);
            ZenGardenTutorial_registerClass_0x10829dc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2589b10));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2589b10));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589b10) = call_3_1;
            auto call_3_2 = Tutorial_getRtClass_0x10c7584();
            call_3_1->vfunc_8("ZenGardenTutorial", call_3_2, &ZenGardenTutorial_construct_0x108297c);
            ZenGardenTutorial_registerClass_0x10829dc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2589b10));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_0 = 0;
        local_0 = 16;
        local_10 = 0;
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x1082aa8..0x1082c30: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1082ce4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto ZenGardenTutorial_0x8_vfunc_0_0x1082ce4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Tutorial_vfunc_2_0x10c78b0((this - 8));
        // 0x1082ce4..0x1082cec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1082cec (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto ZenGardenTutorial_0x8_vfunc_1_0x1082cec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Tutorial_vfunc_2_0x10c78b0((this - 8));
        return operator_delete@plt((this - 8));
        // 0x1082cec..0x1082d14: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10c7854 (92 bytes, 23 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10c7854(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        auto call_0_2 = sub_76a384((arg0 + 8));
        *(__int128*)(arg0) = simd_insert_u64(std::bit_cast<double>(&vtable_Tutorial), 1, (&vtable_Tutorial + 112));
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        return call_0_2;
        // 0x10c7854..0x10c78b0: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x10c7a78 (104 bytes, 26 instructions, role=secondary_vtable, classCallers=5)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto ZenGardenBoostTutorial_0x8_vfunc_4_0x10c7a78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(this->ptr_28);
        x19 = (int64_t)((this - 8));
        if (x0 != 0) {
            *(int32_t*)((char*)(x0) + 0x8) = 1;
            x0->vfunc_2();
            ((RtObject*)(*(int64_t*)((char*)(x19) + 0x30)))->vfunc_3();
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x30));
            if (x0 != 0) {
                x0->vfunc_1();
            }
            *(int64_t*)((char*)(x19) + 0x30) = 0;
        }
        return SequentialActionRunner_vfunc_4_0x76a5fc((x19 + 8));
        // 0x10c7a78..0x10c7ae0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (10 slots of 0x248d3a0) ---
    //   [0] 0x1082914  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1082aa0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10c78b0  inherited, implemented by Tutorial; introduced by Sexy::RtObject
    //   [3] 0x1082cb4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x1082cd8  inherited, implemented by Tutorial; introduced by Tutorial
    //   [8] 0x1082ce0  inherited, implemented by Tutorial; introduced by Tutorial
    //   [9] 0x10c7a14  inherited, implemented by Tutorial; introduced by Tutorial
};
