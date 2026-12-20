// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: MarketMultiPurchaseTracker | VTable: 0x24d8238 (7 virtual slots) | type_info 0x24d8270
// C++ name: MarketMultiPurchaseTracker
// Inheritance (RTTI primary bases): MarketMultiPurchaseTracker -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class MarketMultiPurchaseTracker : public Sexy_RtObject {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10

    // vtable[2] @ 0x145a370 (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_MarketMultiPurchaseTracker;
        x20 = (int64_t)(this->ptr_8);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_10);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_8);
                goto loc_145a3d4;
            }
            x0 = (int64_t)(x20);
            loc_145a3d4:
            this->ptr_10 = x20;
            operator_delete@plt(x0);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x145a370..0x145a3f0: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x145a3f0 (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_MarketMultiPurchaseTracker;
        x20 = (int64_t)(this->ptr_8);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_10);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_8);
                goto loc_145a454;
            }
            x0 = (int64_t)(x20);
            loc_145a454:
            this->ptr_10 = x20;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x145a3f0..0x145a478: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24d8238) ---
    //   [0] 0x1639ff4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [1] 0x163a0b0  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [2] 0x145a370  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x145a3f0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
