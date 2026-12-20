// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PopCap::ServicePlatform::JavaBase | VTable: 0x24dbdf8 (4 virtual slots) | type_info 0x24dbe28
// C++ name: PopCap::ServicePlatform::JavaBase
// Inheritance (RTTI primary bases): PopCap::ServicePlatform::JavaBase
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PopCap_ServicePlatform_JavaBase {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x14b565c (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PopCap_ServicePlatform_JavaBase;
        x0 = (int64_t)(this);
        if (x0->ptr_8 != 0) {
            auto call_1_1 = sub_14b59d0();
            auto vcall_1_2 = call_1_1->vfunc_22(this->ptr_8);
            x0 = (int64_t)(vcall_1_2);
        }
        return x0;
        // 0x14b565c..0x14b56a8: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x14b56a8 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PopCap_ServicePlatform_JavaBase;
        if (this->ptr_8 != 0) {
            auto call_1_1 = sub_14b59d0();
            call_1_1->vfunc_22(this->ptr_8);
        }
        return operator_delete@plt(this);
        // 0x14b56a8..0x14b56f8: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[2] @ 0x14b5780 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14b5780..0x14b5784: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x14b5784 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14b5784..0x14b5788: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x14b59d0 (112 bytes, 28 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14b59d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0;
        local_0 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(&g_data_0x2598038)))->vfunc_6(sp, 65542);
        x0 = (int64_t)(((((int32_t)(vcall_0_1)) == 0) ? local_0 : 0));
        return x0;
        // 0x14b59d0..0x14b5a40: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24dbdf8) ---
    //   [0] 0x14b565c  own implementation (rendered above); introduced by PopCap::ServicePlatform::JavaBase
    //   [1] 0x14b56a8  own implementation (rendered above); introduced by PopCap::ServicePlatform::JavaBase; deleting destructor (calls operator delete)
    //   [2] 0x14b5780  own implementation (rendered above); introduced by PopCap::ServicePlatform::JavaBase
    //   [3] 0x14b5784  own implementation (rendered above); introduced by PopCap::ServicePlatform::JavaBase
};
