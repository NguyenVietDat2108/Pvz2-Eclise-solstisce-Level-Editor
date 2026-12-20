// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CoreLoopSeasonCrownRewardChooser | VTable: 0x24370c8 (3 virtual slots) | type_info 0x24370e0
// C++ name: CoreLoopSeasonCrownRewardChooser
// Inheritance (RTTI primary bases): CoreLoopSeasonCrownRewardChooser -> CoreLoopCurrencyRewardChooser
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CoreLoopSeasonCrownRewardChooser : public CoreLoopCurrencyRewardChooser {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18

    // vtable[1] @ 0xdd0a60 (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_CoreLoopCurrencyRewardChooser;
        x20 = (int64_t)(this->ptr_10);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_18);
            if (x8 != x20) {
                do {
                    x21 = (int64_t)((x8 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_10);
                goto loc_dd0ac4;
            }
            x0 = (int64_t)(x20);
            loc_dd0ac4:
            this->ptr_18 = x20;
            operator_delete@plt(x0);
        }
        return operator_delete@plt(this);
        // 0xdd0a60..0xdd0ae0: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24370c8) ---
    //   [0] 0x82cdf4  inherited, implemented by CoreLoopCurrencyRewardChooser; introduced by CoreLoopCurrencyRewardChooser
    //   [1] 0xdd0a60  own implementation (rendered above); introduced by CoreLoopCurrencyRewardChooser; deleting destructor (calls operator delete)
    //   [2] 0x82cb40  inherited, implemented by CoreLoopCurrencyRewardChooser; introduced by CoreLoopCurrencyRewardChooser
};
