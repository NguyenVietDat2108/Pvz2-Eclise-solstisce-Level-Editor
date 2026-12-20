// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::IO::SharedPointer | VTable: 0x24e6048 (2 virtual slots) | type_info 0x24e6090
// C++ name: EA::IO::SharedPointer
// Inheritance (RTTI primary bases): EA::IO::SharedPointer -> EA::Allocator::EAIOZoneObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_IO_SharedPointer : public EA_Allocator_EAIOZoneObject {
public:
    // vtable[0] @ 0x16cd5c0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x16cd5c0..0x16cd5c4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x16cd5bc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_16cd770(this);
        // 0x16cd5bc..0x16cd5c0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x16cd770 (52 bytes, 13 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    auto sub_16cd770(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this);
        if (x0 != 0) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)((x8 - 0x10))))->vfunc_4((x8 - 0x10), 0);
            x0 = (int64_t)(vcall_1_1);
        }
        return x0;
        // 0x16cd770..0x16cd7a4: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x24e6048) ---
    //   [0] 0x16cd5c0  own implementation (rendered above); introduced by EA::IO::SharedPointer
    //   [1] 0x16cd5bc  own implementation (rendered above); introduced by EA::IO::SharedPointer
};
