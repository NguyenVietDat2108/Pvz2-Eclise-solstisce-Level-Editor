// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::RtSerial::JsonParser::FeastClient | VTable: 0x24dd678 (4 virtual slots) | type_info 0x24dd6b0
// C++ name: Sexy::RtSerial::JsonParser::FeastClient
// Inheritance (RTTI primary bases): Sexy::RtSerial::JsonParser::FeastClient -> FEAST::ILibClient
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_RtSerial_JsonParser_FeastClient : public FEAST_ILibClient {
public:
    // vtable[0] @ 0x15058f4 (72 bytes, 18 instructions)
    // strings: ["Out of memory"]
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = malloc@plt(arg1);
        x19 = (int64_t)(call_0_1);
        if (x19 == 0) {
            this->vfunc_3("Out of memory") /* Sexy::RtSerial::JsonParser::FeastClient::vfunc_3 */;
        }
        return x19;
        // 0x15058f4..0x150593c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x150593c (76 bytes, 19 instructions)
    // strings: ["Out of memory"]
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        auto call_0_1 = realloc@plt(arg1, arg2);
        x20 = (int64_t)(call_0_1);
        if (x20 == 0) {
            this->vfunc_3("Out of memory") /* Sexy::RtSerial::JsonParser::FeastClient::vfunc_3 */;
        }
        return x20;
        // 0x150593c..0x1505988: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1505988 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            return free@plt(x1);
        }
        return x0;
        // 0x1505988..0x1505998: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1505998 (12 bytes, 3 instructions)
    // strings: ["FEAST Error: %s\n"]
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14d5a1c("FEAST Error: %s\n");
        // 0x1505998..0x15059a4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24dd678) ---
    //   [0] 0x15058f4  own implementation (rendered above); introduced by Sexy::RtSerial::JsonParser::FeastClient
    //   [1] 0x150593c  own implementation (rendered above); introduced by Sexy::RtSerial::JsonParser::FeastClient
    //   [2] 0x1505988  own implementation (rendered above); introduced by Sexy::RtSerial::JsonParser::FeastClient
    //   [3] 0x1505998  own implementation (rendered above); introduced by Sexy::RtSerial::JsonParser::FeastClient
};
