// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::SingleDataElement | VTable: 0x24e9728 (3 virtual slots) | type_info 0x24e9800
// C++ name: Sexy::SingleDataElement
// Inheritance (RTTI primary bases): Sexy::SingleDataElement -> Sexy::DataElement
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_SingleDataElement : public Sexy_DataElement {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    uint8_t u8_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28

    // vtable[0] @ 0x174d230 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_Sexy_SingleDataElement;
        x0 = (int64_t)(this->ptr_28);
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_1();
            x0 = (int64_t)(vcall_1_1);
        }
        if (((this->u8_10) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ptr_20);
        // 0x174d230..0x174d288: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x174d288 (84 bytes, 21 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_Sexy_SingleDataElement;
        x0 = (int64_t)(this->ptr_28);
        if (x0 != 0) {
            x0->vfunc_1();
        }
        if (((this->u8_10) & 1) != 0) {
            operator_delete@plt(this->ptr_20);
        }
        return operator_delete@plt(this);
        // 0x174d288..0x174d2dc: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x174d2dc (164 bytes, 41 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        auto call_0_1 = operator_new@plt(48);
        *(int64_t*)(call_0_1) = &vtable_Sexy_SingleDataElement;
        *(uint8_t*)((char*)(call_0_1) + 0x8) = ((int32_t)(this->u8_8));
        *(int64_t*)((call_0_1 + 0x10)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        x0 = (int64_t)((call_0_1 + 0x10));
        x8 = (int64_t)((this + 0x10));
        x19 = (int64_t)(call_0_1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x0, this->ptr_20, this->ptr_18);
        }
        *(int64_t*)((char*)(x19) + 0x28) = this->ptr_28;
        x0 = (int64_t)(this->ptr_28);
        if (x0 != 0) {
            auto vcall_4_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x28) = vcall_4_1;
        }
        return x19;
        // 0x174d2dc..0x174d380: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24e9728) ---
    //   [0] 0x174d230  own implementation (rendered above); introduced by Sexy::DataElement; deleting destructor (calls operator delete)
    //   [1] 0x174d288  own implementation (rendered above); introduced by Sexy::DataElement; deleting destructor (calls operator delete)
    //   [2] 0x174d2dc  own implementation (rendered above); introduced by Sexy::DataElement; deleting destructor (calls operator delete)
};
