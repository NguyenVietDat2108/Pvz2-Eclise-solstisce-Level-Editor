// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PopCap::ServicePlatform::NoAdImpl | VTable: 0x24db178 (7 virtual slots) | type_info 0x24db1b0
// C++ name: PopCap::ServicePlatform::NoAdImpl
// Inheritance (RTTI primary bases): PopCap::ServicePlatform::NoAdImpl -> PopCap::ServicePlatform::IAd
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PopCap_ServicePlatform_NoAdImpl : public PopCap_ServicePlatform_IAd {
public:
    // vtable[0] @ 0x14a79c0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14a79c0..0x14a79c4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14a79c4 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x14a79c4..0x14a79c8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x14a79c8 (136 bytes, 34 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_4 = 0;
        local_4 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_6(&local_4);
            x0 = (int64_t)(vcall_1_1);
            return x0;
        }
        auto call_3_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_3_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_3_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x14a79c8..0x14a7a50: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x14a7a50 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) {
            x0->vfunc_6();
            return 0;
        }
        auto call_2_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_2_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_2_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x14a7a50..0x14a7aa4: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x14a7aa4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x14a7aa4..0x14a7aac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x14a7aac (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 16;
        *(int64_t*)((char*)(sret_x8) + 0x1) = 0x6c706d4964416f4e;
        *(uint8_t*)((char*)(sret_x8) + 0x9) = 0;
        return;
        // 0x14a7aac..0x14a7ad8: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x14a7ad8 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return;
        // 0x14a7ad8..0x14a7ae4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24db178) ---
    //   [0] 0x14a79c0  own implementation (rendered above); introduced by PopCap::ServicePlatform::NoAdImpl
    //   [1] 0x14a79c4  own implementation (rendered above); introduced by PopCap::ServicePlatform::NoAdImpl; deleting destructor (calls operator delete)
    //   [2] 0x14a79c8  own implementation (rendered above); introduced by PopCap::ServicePlatform::NoAdImpl
    //   [3] 0x14a7a50  own implementation (rendered above); introduced by PopCap::ServicePlatform::NoAdImpl
    //   [4] 0x14a7aa4  own implementation (rendered above); introduced by PopCap::ServicePlatform::NoAdImpl
    //   [5] 0x14a7aac  own implementation (rendered above); introduced by PopCap::ServicePlatform::NoAdImpl
    //   [6] 0x14a7ad8  own implementation (rendered above); introduced by PopCap::ServicePlatform::NoAdImpl
};
