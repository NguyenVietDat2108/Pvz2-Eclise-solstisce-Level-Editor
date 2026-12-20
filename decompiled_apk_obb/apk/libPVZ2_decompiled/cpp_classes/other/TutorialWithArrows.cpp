// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: TutorialWithArrows | VTable: 0x24a0690 (10 virtual slots) | type_info 0x24a0740
// C++ name: TutorialWithArrows
// Inheritance (RTTI primary bases): TutorialWithArrows -> ZenGardenTutorial -> Tutorial -> Sexy::RtObject
// Output group: other
// Secondary vtable 0x24a06f0 (offset_to_top -8, 9 slots): 0x116ef98, 0x116efc4, 0x76a474, 0x76a478, 0x10c7a78, 0x76a3e0, 0x76a608, 0x76a454, 0x76a464
#pragma once
#include "../../arm64_intrinsics.h"

class TutorialWithArrows : public ZenGardenTutorial {
public:
    // vtable[0] @ 0x116ebe0 (104 bytes, 26 instructions)
    // strings: ["TutorialWithArrows"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258ca20));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258ca20) = call_1_1;
            auto call_1_2 = sub_10828ac();
            call_1_1->vfunc_8("TutorialWithArrows", call_1_2, g_data_0x116ec48);
            sub_116ecb0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258ca20));
        }
        return x0;
        // 0x116ebe0..0x116ec48: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x116ed78 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x116ed78..0x116ed80: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x116ef94 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Tutorial_vfunc_2_0x10c78b0(this);
        // 0x116ef94..0x116ef98: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x116efa0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Tutorial_vfunc_2_0x10c78b0(this);
        return operator_delete@plt(this);
        // 0x116efa0..0x116efc4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x10828ac (104 bytes, 26 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10828ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589b10));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2589b10) = call_1_1;
            auto call_1_2 = sub_10c7584();
            call_1_1->vfunc_8("ZenGardenTutorial", call_1_2, g_data_0x108297c);
            sub_10829dc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589b10));
        }
        return x0;
        // 0x10828ac..0x1082914: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10829dc (196 bytes, 49 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10829dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZenGardenTutorial";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x1082aa8, 64, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x10829dc..0x1082aa0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10c7584 (104 bytes, 26 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10c7584(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a548));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258a548) = call_1_1;
            auto call_1_2 = sub_1639f80();
            call_1_1->vfunc_8("Tutorial", call_1_2, g_data_0x10c7654);
            sub_10c76cc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a548));
        }
        return x0;
        // 0x10c7584..0x10c75ec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10c76cc (196 bytes, 49 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10c76cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                local_0 = 0;
                local_0 = 16;
                local_10 = 0;
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x10c7798, 56, 0);
                x0 = (int64_t)(vcall_2_1);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x10c76cc..0x10c7790: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x116ecb0 (200 bytes, 50 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_116ecb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "TutorialWithArrows";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x116ed80, 72, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x116ecb0..0x116ed78: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (10 slots of 0x24a0690) ---
    //   [0] 0x116ebe0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x116ed78  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x116ef94  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x116efa0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x1082cd8  inherited, implemented by Tutorial; introduced by Tutorial
    //   [8] 0x1082ce0  inherited, implemented by Tutorial; introduced by Tutorial
    //   [9] 0x10c7a14  inherited, implemented by Tutorial; introduced by Tutorial
};
