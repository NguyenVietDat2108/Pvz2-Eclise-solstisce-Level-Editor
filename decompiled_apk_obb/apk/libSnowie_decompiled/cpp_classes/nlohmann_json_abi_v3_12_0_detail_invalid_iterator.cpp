// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: nlohmann::json_abi_v3_12_0::detail::invalid_iterator | VTable: 0x0d1a70 (3 virtual slots) | type_info 0x0d1a48
// C++ name: nlohmann::json_abi_v3_12_0::detail::invalid_iterator
// Inheritance (RTTI primary bases): nlohmann::json_abi_v3_12_0::detail::invalid_iterator -> nlohmann::json_abi_v3_12_0::detail::exception -> St9exception
// Output group: other
#pragma once
#include "../arm64_intrinsics.h"

class nlohmann_json_abi_v3_12_0_detail_invalid_iterator : public nlohmann_detail_exception {
public:
    // vtable[1] @ 0x07a854 (44 bytes, 11 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_nlohmann_detail_exception;
        std_runtime_error_runtime_error_dtor@plt((this + 0x10));
        std_exception_exception_dtor@plt(this);
        return operator_delete@plt(this);
        // 0x7a854..0x7a880: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x0d1a70) ---
    //   [0] 0x0769ec  inherited, implemented by nlohmann::json_abi_v3_12_0::detail::exception; introduced by nlohmann::json_abi_v3_12_0::detail::exception
    //   [1] 0x07a854  own implementation (rendered above); introduced by nlohmann::json_abi_v3_12_0::detail::exception; deleting destructor (calls operator delete)
    //   [2] 0x073bb8  inherited, implemented by nlohmann::json_abi_v3_12_0::detail::exception; introduced by nlohmann::json_abi_v3_12_0::detail::exception
};
