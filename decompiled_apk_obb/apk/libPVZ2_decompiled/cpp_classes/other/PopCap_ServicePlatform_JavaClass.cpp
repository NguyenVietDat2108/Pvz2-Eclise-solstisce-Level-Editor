// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PopCap::ServicePlatform::JavaClass | VTable: 0x24dbdd8 (2 virtual slots) | type_info 0x24dbe18
// C++ name: PopCap::ServicePlatform::JavaClass
// Inheritance (RTTI primary bases): PopCap::ServicePlatform::JavaClass
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PopCap_ServicePlatform_JavaClass {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    uint8_t u8_18; // +0x18
    int64_t ptr_28; // +0x28

    // vtable[0] @ 0x14b517c (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PopCap_ServicePlatform_JavaClass;
        x0 = (int64_t)(this->ptr_8);
        if (x0 != 0) {
            if (this->ptr_10 != 0) {
                auto vcall_2_1 = x0->vfunc_22();
                x0 = (int64_t)(vcall_2_1);
            }
        }
        if (((this->u8_18) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ptr_28);
        // 0x14b517c..0x14b51f0: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x14b51f0 (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PopCap_ServicePlatform_JavaClass;
        x0 = (int64_t)(this->ptr_8);
        if (x0 != 0) {
            if (this->ptr_10 != 0) {
                x0->vfunc_22();
            }
        }
        if (((this->u8_18) & 1) != 0) {
            operator_delete@plt(this->ptr_28);
        }
        return operator_delete@plt(this);
        // 0x14b51f0..0x14b5260: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x24dbdd8) ---
    //   [0] 0x14b517c  own implementation (rendered above); introduced by PopCap::ServicePlatform::JavaClass; deleting destructor (calls operator delete)
    //   [1] 0x14b51f0  own implementation (rendered above); introduced by PopCap::ServicePlatform::JavaClass; deleting destructor (calls operator delete)
};
