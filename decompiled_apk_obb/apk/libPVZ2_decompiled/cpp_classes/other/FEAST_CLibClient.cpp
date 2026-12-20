// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: FEAST::CLibClient | VTable: 0x24e8df8 (4 virtual slots) | type_info 0x24e8e20
// C++ name: FEAST::CLibClient
// Inheritance (RTTI primary bases): FEAST::CLibClient -> FEAST::ILibClient
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class FEAST_CLibClient : public FEAST_ILibClient {
public:
    // vtable[0] @ 0x1730780 (72 bytes, 18 instructions)
    // strings: ["Out of memory"]
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = malloc@plt(arg1);
        x19 = (int64_t)(call_0_1);
        if (x19 == 0) {
            this->vfunc_3("Out of memory") /* FEAST::CLibClient::vfunc_3 */;
        }
        return x19;
        // 0x1730780..0x17307c8: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x17307c8 (76 bytes, 19 instructions)
    // strings: ["Out of memory"]
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        auto call_0_1 = realloc@plt(arg1, arg2);
        x20 = (int64_t)(call_0_1);
        if (x20 == 0) {
            this->vfunc_3("Out of memory") /* FEAST::CLibClient::vfunc_3 */;
        }
        return x20;
        // 0x17307c8..0x1730814: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1730814 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            return free@plt(x1);
        }
        return x0;
        // 0x1730814..0x1730824: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1730824 (28 bytes, 7 instructions)
    // strings: ["FEAST Error: %s"]
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        printf@plt("FEAST Error: %s");
        exit@plt(1);
        // 0x1730824..0x1730840: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24e8df8) ---
    //   [0] 0x1730780  own implementation (rendered above); introduced by FEAST::CLibClient
    //   [1] 0x17307c8  own implementation (rendered above); introduced by FEAST::CLibClient
    //   [2] 0x1730814  own implementation (rendered above); introduced by FEAST::CLibClient
    //   [3] 0x1730824  own implementation (rendered above); introduced by FEAST::CLibClient
};
