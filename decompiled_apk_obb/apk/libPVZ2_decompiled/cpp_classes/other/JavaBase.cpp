// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: JavaBase | VTable: 0x24e9918 (4 virtual slots) | type_info 0x24e9948
// C++ name: JavaBase
// Inheritance (RTTI primary bases): JavaBase
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class JavaBase {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x17544c0 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_JavaBase;
        x0 = (int64_t)(this);
        if (x0->ptr_8 != 0) {
            auto call_1_1 = sub_1664e60();
            auto vcall_1_2 = call_1_1->vfunc_22(this->ptr_8);
            x0 = (int64_t)(vcall_1_2);
        }
        return x0;
        // 0x17544c0..0x175450c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x175450c (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_JavaBase;
        if (this->ptr_8 != 0) {
            auto call_1_1 = sub_1664e60();
            call_1_1->vfunc_22(this->ptr_8);
        }
        return operator_delete@plt(this);
        // 0x175450c..0x175455c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[2] @ 0x1754684 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1754684..0x1754688: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1754688 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1754688..0x175468c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24e9918) ---
    //   [0] 0x17544c0  own implementation (rendered above); introduced by JavaBase
    //   [1] 0x175450c  own implementation (rendered above); introduced by JavaBase; deleting destructor (calls operator delete)
    //   [2] 0x1754684  own implementation (rendered above); introduced by JavaBase
    //   [3] 0x1754688  own implementation (rendered above); introduced by JavaBase
};
