// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PopCap::ServicePlatform::MarketingNullAd | VTable: 0x24dbf38 (7 virtual slots) | type_info 0x24dbf70
// C++ name: PopCap::ServicePlatform::MarketingNullAd
// Inheritance (RTTI primary bases): PopCap::ServicePlatform::MarketingNullAd -> PopCap::ServicePlatform::IAd
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PopCap_ServicePlatform_MarketingNullAd : public PopCap_ServicePlatform_IAd {
public:
    // vtable[0] @ 0x14a79c0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14a79c0..0x14a79c4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14b6080 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x14b6080..0x14b6084: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x14b6084 (136 bytes, 34 instructions)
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
        // 0x14b6084..0x14b610c: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x14b610c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x14b610c..0x14b6114: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x14b6114 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x14b6114..0x14b611c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x14b611c (44 bytes, 11 instructions)
    // strings: ["MarketingNullAd"]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(uint8_t*)(sret_x8) = 30;
        *(int64_t*)((char*)(sret_x8) + 0x8) = *(int64_t*)((char*)("MarketingNullAd") + 0x7);
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("MarketingNullAd");
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        return;
        // 0x14b611c..0x14b6148: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x14b6148 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return;
        // 0x14b6148..0x14b6154: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24dbf38) ---
    //   [0] 0x14a79c0  own implementation (rendered above); introduced by PopCap::ServicePlatform::MarketingNullAd
    //   [1] 0x14b6080  own implementation (rendered above); introduced by PopCap::ServicePlatform::MarketingNullAd; deleting destructor (calls operator delete)
    //   [2] 0x14b6084  own implementation (rendered above); introduced by PopCap::ServicePlatform::MarketingNullAd
    //   [3] 0x14b610c  own implementation (rendered above); introduced by PopCap::ServicePlatform::MarketingNullAd
    //   [4] 0x14b6114  own implementation (rendered above); introduced by PopCap::ServicePlatform::MarketingNullAd
    //   [5] 0x14b611c  own implementation (rendered above); introduced by PopCap::ServicePlatform::MarketingNullAd
    //   [6] 0x14b6148  own implementation (rendered above); introduced by PopCap::ServicePlatform::MarketingNullAd
};
