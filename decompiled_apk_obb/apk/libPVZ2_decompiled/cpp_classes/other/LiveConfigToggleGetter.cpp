// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LiveConfigToggleGetter | VTable: 0x2395858 (3 virtual slots) | type_info 0x2395870
// C++ name: LiveConfigToggleGetter
// Inheritance (RTTI primary bases): LiveConfigToggleGetter
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class LiveConfigToggleGetter {
public:
    // vtable[0] @ 0x75c288 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x75c288..0x75c28c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x75c92c (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x75c92c..0x75c930: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x75c28c (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_87d38c();
        return (call_0_1 + 144);
        // 0x75c28c..0x75c2a4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x2395858) ---
    //   [0] 0x75c288  own implementation (rendered above); introduced by LiveConfigToggleGetter
    //   [1] 0x75c92c  own implementation (rendered above); introduced by LiveConfigToggleGetter; deleting destructor (calls operator delete)
    //   [2] 0x75c28c  own implementation (rendered above); introduced by LiveConfigToggleGetter
};
