// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::PropertiesParser | VTable: 0x24e8dc8 (2 virtual slots) | type_info 0x24e8dd8
// C++ name: Sexy::PropertiesParser
// Inheritance (RTTI primary bases): Sexy::PropertiesParser
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_PropertiesParser {
public:
    // Member Fields (2 RtClass / accessed offsets):
    uint8_t u8_18; // +0x18
    int64_t ptr_28; // +0x28

    // vtable[0] @ 0x172e1b4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_Sexy_PropertiesParser;
        x0 = (int64_t)(this);
        if (((x0->u8_18) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0x28));
        // 0x172e1b4..0x172e1d8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x172e1d8 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_PropertiesParser;
        if (((this->u8_18) & 1) != 0) {
            operator_delete@plt(this->ptr_28);
        }
        return operator_delete@plt(this);
        // 0x172e1d8..0x172e218: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x24e8dc8) ---
    //   [0] 0x172e1b4  own implementation (rendered above); introduced by Sexy::PropertiesParser; deleting destructor (calls operator delete)
    //   [1] 0x172e1d8  own implementation (rendered above); introduced by Sexy::PropertiesParser; deleting destructor (calls operator delete)
};
