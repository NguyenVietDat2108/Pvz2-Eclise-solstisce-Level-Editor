// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: TutorialWithArrows | VTable: 0x24a0690 (10 virtual slots) | type_info 0x24a0740 | sizeof: 0x48 (72 bytes)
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
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258ca20) = call_1_1;
            auto call_1_2 = ZenGardenTutorial_getRtClass_0x10828ac();
            call_1_1->vfunc_8("TutorialWithArrows", call_1_2, &TutorialWithArrows_construct_0x116ec48);
            TutorialWithArrows_registerClass_0x116ecb0();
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
    // helper @ 0x1082c70 (68 bytes, 17 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1082c70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_10c7854(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>(&vtable_ZenGardenTutorial), 1, (&vtable_ZenGardenTutorial + 112));
        *(__int128*)(arg0) = fv0_2;
        *(int64_t*)((char*)(arg0) + 0x38) = arg1;
        return call_0_1;
        // 0x1082c70..0x1082cb4: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10c7854 (92 bytes, 23 instructions, role=helper_d2, classCallers=6)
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

    // helper @ 0x116eb78 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto TutorialWithArrows_getRtClass_0x116eb78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258ca20));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258ca20) = call_1_1;
            auto call_1_2 = ZenGardenTutorial_getRtClass_0x10828ac();
            call_1_1->vfunc_8("TutorialWithArrows", call_1_2, &TutorialWithArrows_construct_0x116ec48);
            TutorialWithArrows_registerClass_0x116ecb0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258ca20));
        }
        return x0;
        // 0x116eb78..0x116ebe0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x116ec48 (104 bytes, 26 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto TutorialWithArrows_construct_0x116ec48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(72);
        sub_1082c70(call_0_1, 0);
        double fv0_3 = simd_insert_u64(std::bit_cast<double>(&vtable_TutorialWithArrows), 1, (&vtable_TutorialWithArrows + 112));
        *(__int128*)(call_0_1) = fv0_3;
        *(int32_t*)((char*)(call_0_1) + 0x40) = -1;
        return call_0_1;
        // 0x116ec48..0x116ecb0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x116ecb0 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto TutorialWithArrows_registerClass_0x116ecb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "TutorialWithArrows";
                auto vcall_2_1 = x0->vfunc_5(sp, &TutorialWithArrows_buildSymbols_0x116ed80, 72, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x116ecb0..0x116ed78: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x116ed80 (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto TutorialWithArrows_buildSymbols_0x116ed80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258ca20));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258ca20) = call_1_1;
            auto call_1_2 = ZenGardenTutorial_getRtClass_0x10828ac();
            call_1_1->vfunc_8("TutorialWithArrows", call_1_2, &TutorialWithArrows_construct_0x116ec48);
            TutorialWithArrows_registerClass_0x116ecb0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258ca20));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258ca20));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258ca20) = call_3_1;
            auto call_3_2 = ZenGardenTutorial_getRtClass_0x10828ac();
            call_3_1->vfunc_8("TutorialWithArrows", call_3_2, &TutorialWithArrows_construct_0x116ec48);
            TutorialWithArrows_registerClass_0x116ecb0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258ca20));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ZenGardenTutorial";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x116ed80..0x116ef08: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x116ef98 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto TutorialWithArrows_0x8_vfunc_0_0x116ef98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Tutorial_vfunc_2_0x10c78b0((this - 8));
        // 0x116ef98..0x116efa0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x116efc4 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto TutorialWithArrows_0x8_vfunc_1_0x116efc4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Tutorial_vfunc_2_0x10c78b0((this - 8));
        return operator_delete@plt((this - 8));
        // 0x116efc4..0x116efec: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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
