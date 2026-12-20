// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::BaseDiagDriver | VTable: 0x24eb510 (11 virtual slots) | type_info 0x24eb570
// C++ name: Sexy::BaseDiagDriver
// Inheritance (RTTI primary bases): Sexy::BaseDiagDriver -> Sexy::IDiagDriver
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_BaseDiagDriver : public Sexy_IDiagDriver {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10

    // vtable[0] @ 0x176ed50 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_Sexy_BaseDiagDriver;
        x0 = (int64_t)(this->ptr_8);
        if (x0 != 0) {
            return free@plt();
        }
        return x0;
        // 0x176ed50..0x176ed74: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x176ed74 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x176ed74..0x176ed78: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[3] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[4] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[5] @ 0x176edb8 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = this->vfunc_4() /* Sexy::BaseDiagDriver::vfunc_4 */;
        x0 = (int64_t)(vcall_0_1);
        if (x0 == 0) {
            x0 = (int64_t)(this->ptr_8);
            if (x0 != 0) {
                if (this->ptr_10 != 0) goto loc_176edfc;
            }
            this->ptr_10 = 1;
            auto call_3_1 = realloc@plt(x0, 2);
            this->ptr_8 = call_3_1;
            x0 = (int64_t)(call_3_1);
            loc_176edfc:
            *(uint8_t*)(x0) = 0;
            x0 = (int64_t)(this->ptr_8);
        }
        return x0;
        // 0x176edb8..0x176ee10: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x176ee10 (8 bytes, 2 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x176ee10..0x176ee18: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[8] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[9] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[10] -> __cxa_pure_virtual (imported function, no body in this module)

    // --- Complete Virtual Slot Table (11 slots of 0x24eb510) ---
    //   [0] 0x176ed50  own implementation (rendered above); introduced by Sexy::BaseDiagDriver
    //   [1] 0x176ed74  own implementation (rendered above); introduced by Sexy::BaseDiagDriver
    //   [2] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::BaseDiagDriver
    //   [3] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::BaseDiagDriver
    //   [4] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::BaseDiagDriver
    //   [5] 0x176edb8  own implementation (rendered above); introduced by Sexy::BaseDiagDriver
    //   [6] 0x176ee10  own implementation (rendered above); introduced by Sexy::BaseDiagDriver
    //   [7] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::BaseDiagDriver
    //   [8] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::BaseDiagDriver
    //   [9] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::BaseDiagDriver
    //   [10] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::BaseDiagDriver
};
