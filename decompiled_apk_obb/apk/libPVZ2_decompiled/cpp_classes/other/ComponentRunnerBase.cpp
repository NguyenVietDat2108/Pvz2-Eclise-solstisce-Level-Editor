// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ComponentRunnerBase | VTable: 0x2380968 (22 virtual slots) | type_info 0x2380a20 | sizeof: 0x40 (64 bytes)
// C++ name: ComponentRunnerBase
// Inheritance (RTTI primary bases): ComponentRunnerBase -> ComponentBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ComponentRunnerBase : public ComponentBase {
public:
    // Member Fields (4 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    void* m_name; // +0x10 (ComponentBase :: std::string)
    int32_t m_state; // +0x28 (ComponentBase :: long)
    uint64_t m_owner; // +0x30 (ComponentBase :: RtWeakPtr<RtObject>)

    // vtable[0] @ 0x63e590 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ComponentRunnerBase_getRtClass_0x63e4e0(this);
        // 0x63e590..0x63e594: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x63e664 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x63e664..0x63e66c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x63fcb8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x63fcb8..0x63fcbc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[18] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[19] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[20] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[21] -> __cxa_pure_virtual (imported function, no body in this module)

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x63e4e0 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto ComponentRunnerBase_getRtClass_0x63e4e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b628));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b628) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256b620));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x620) = call_2_1;
                auto call_2_2 = GameObject_getRtClass_0x8add74();
                call_2_1->vfunc_8("ComponentBase", call_2_2, &ComponentBase_construct_0x63dfd8);
                ComponentBase_registerClass_0x63e060();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x620));
            }
            ((auto(*)(...))(x22))(x19, "ComponentRunnerBase", x2, g_data_0x63e594);
            ComponentRunnerBase_registerClass_0x63e59c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b628));
        }
        return x0;
        // 0x63e4e0..0x63e590: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x63e594 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_63e594(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x63e594..0x63e59c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x63e59c (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto ComponentRunnerBase_registerClass_0x63e59c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ComponentRunnerBase";
                auto vcall_2_1 = x0->vfunc_5(sp, &ComponentRunnerBase_buildSymbols_0x63e66c, 64, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x63e59c..0x63e664: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x63e66c (252 bytes, 63 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto ComponentRunnerBase_buildSymbols_0x63e66c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = ComponentRunnerBase_getRtClass_0x63e4e0(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = ComponentRunnerBase_getRtClass_0x63e4e0();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_0 = "ComponentBase";
        auto vcall_0_4 = arg0->vfunc_11(sp);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        auto vcall_2_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_2_1);
        return x0;
        // 0x63e66c..0x63e768: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (22 slots of 0x2380968) ---
    //   [0] 0x63e590  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x63e664  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x63fc08  inherited, implemented by ComponentBase; introduced by Sexy::RtObject
    //   [3] 0x63fcb8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x63fca0  inherited, implemented by ComponentBase; introduced by GameObject
    //   [8] 0x63fca4  inherited, implemented by ComponentBase; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x63fca8  inherited, implemented by ComponentBase; introduced by ComponentBase
    //   [14] 0x63fcac  inherited, implemented by ComponentBase; introduced by ComponentBase
    //   [15] 0x63fcb0  inherited, implemented by ComponentBase; introduced by ComponentBase
    //   [16] 0x63fcb4  inherited, implemented by ComponentBase; introduced by ComponentBase
    //   [17] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by ComponentRunnerBase
    //   [18] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by ComponentRunnerBase
    //   [19] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by ComponentRunnerBase
    //   [20] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by ComponentRunnerBase
    //   [21] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by ComponentRunnerBase
};
