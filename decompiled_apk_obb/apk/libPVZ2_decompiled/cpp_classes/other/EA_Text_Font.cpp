// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Text::Font | VTable: 0x24e63b0 (26 virtual slots) | type_info 0x24e6480
// C++ name: EA::Text::Font
// Inheritance (RTTI primary bases): EA::Text::Font
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Text_Font {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int32_t i32_28; // +0x28

    // vtable[0] @ 0x16fbe28 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_EA_Text_Font;
        this->i32_28 = -1;
        return;
        // 0x16fbe28..0x16fbe44: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x16fbe44 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x16fbe44..0x16fbe48: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x16fbe48 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_8 = arg1;
        return;
        // 0x16fbe48..0x16fbe50: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x16fbe50 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x8 = (int64_t)((this + 48));
        do {
            uint32_t excl_1_1 = *(volatile uint32_t*)(x8);
            *(volatile uint32_t*)(x8) = ((int32_t)((((int32_t)(excl_1_1)) + 1)));
            x0 = (int64_t)((((int32_t)(excl_1_1)) + 1));
        } while (0 != 0);
        return x0;
        // 0x16fbe50..0x16fbe68: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x16fbe68 (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x8 = (int64_t)((this + 48));
        do {
            uint32_t excl_1_1 = *(volatile uint32_t*)(x8);
            *(volatile uint32_t*)(x8) = ((int32_t)((((int32_t)(excl_1_1)) - 1)));
            x0 = (int64_t)((((int32_t)(excl_1_1)) - 1));
        } while (0 != 0);
        if ((nzcv & 4u) != 0u) {
            x20 = (int64_t)(this->ptr_8);
            if (x20 != 0) {
                this->vfunc_0() /* EA::Text::Font::vfunc_0 */;
                x20->vfunc_4(this, 0);
            }
            x0 = 0;
        }
        return x0;
        // 0x16fbe68..0x16fbed0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x16fbed4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->ptr_10;
        // 0x16fbed4..0x16fbedc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x16fbedc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_10 = arg1;
        return;
        // 0x16fbedc..0x16fbee4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x16fbee4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->ptr_18;
        // 0x16fbee4..0x16fbeec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[9] @ 0x16fbed0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x16fbed0..0x16fbed4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[11] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[12] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[13] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[14] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[15] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[16] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[17] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[18] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[19] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[20] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[21] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[22] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[23] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[24] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[25] @ 0x16fc1fc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->i32_28;
        // 0x16fc1fc..0x16fc204: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (26 slots of 0x24e63b0) ---
    //   [0] 0x16fbe28  own implementation (rendered above); introduced by EA::Text::Font
    //   [1] 0x16fbe44  own implementation (rendered above); introduced by EA::Text::Font
    //   [2] 0x16fbe48  own implementation (rendered above); introduced by EA::Text::Font
    //   [3] 0x16fbe50  own implementation (rendered above); introduced by EA::Text::Font
    //   [4] 0x16fbe68  own implementation (rendered above); introduced by EA::Text::Font
    //   [5] 0x16fbed4  own implementation (rendered above); introduced by EA::Text::Font
    //   [6] 0x16fbedc  own implementation (rendered above); introduced by EA::Text::Font
    //   [7] 0x16fbee4  own implementation (rendered above); introduced by EA::Text::Font
    //   [8] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Text::Font
    //   [9] 0x16fbed0  own implementation (rendered above); introduced by EA::Text::Font
    //   [10] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Text::Font
    //   [11] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Text::Font
    //   [12] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Text::Font
    //   [13] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Text::Font
    //   [14] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Text::Font
    //   [15] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Text::Font
    //   [16] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Text::Font
    //   [17] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Text::Font
    //   [18] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Text::Font
    //   [19] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Text::Font
    //   [20] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Text::Font
    //   [21] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Text::Font
    //   [22] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Text::Font
    //   [23] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Text::Font
    //   [24] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Text::Font
    //   [25] 0x16fc1fc  own implementation (rendered above); introduced by EA::Text::Font
};
