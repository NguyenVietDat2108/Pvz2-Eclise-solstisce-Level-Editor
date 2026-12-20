// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: nlohmann::json_abi_v3_12_0::detail::exception | VTable: 0x0d19b0 (3 virtual slots) | type_info 0x0d1988
// C++ name: nlohmann::json_abi_v3_12_0::detail::exception
// Inheritance (RTTI primary bases): nlohmann::json_abi_v3_12_0::detail::exception -> St9exception
// Output group: other
#pragma once
#include "../arm64_intrinsics.h"

class nlohmann_json_abi_v3_12_0_detail_exception : public St9exception {
public:
    // vtable[0] @ 0x0769ec (36 bytes, 9 instructions)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_nlohmann_detail_exception;
        std_runtime_error_runtime_error_dtor@plt((this + 0x10));
        return std_exception_exception_dtor@plt(this);
        // 0x769ec..0x76a10: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x073bc0 (44 bytes, 11 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_nlohmann_detail_exception;
        std_runtime_error_runtime_error_dtor@plt((this + 0x10));
        std_exception_exception_dtor@plt(this);
        return operator_delete@plt(this);
        // 0x73bc0..0x73bec: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x073bb8 (8 bytes, 2 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return std_runtime_error_what@plt((this + 16));
        // 0x73bb8..0x73bc0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x0d19b0) ---
    //   [0] 0x0769ec  own or inherited (primary base outside this module); introduced by nlohmann::json_abi_v3_12_0::detail::exception
    //   [1] 0x073bc0  own or inherited (primary base outside this module); introduced by nlohmann::json_abi_v3_12_0::detail::exception; deleting destructor (calls operator delete)
    //   [2] 0x073bb8  own or inherited (primary base outside this module); introduced by nlohmann::json_abi_v3_12_0::detail::exception
};
