// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EnumContextAwardBroadcaster | VTable: 0x24c3890 (3 virtual slots) | type_info 0x24c3900
// C++ name: EnumContextAwardBroadcaster
// Inheritance (RTTI primary bases): EnumContextAwardBroadcaster -> AwardBroadcaster
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EnumContextAwardBroadcaster : public AwardBroadcaster {
public:
    // Member Fields (2 RtClass / accessed offsets):
    uint8_t u8_18; // +0x18
    int64_t ptr_28; // +0x28

    // vtable[0] @ 0x1324f6c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_EnumContextAwardBroadcaster;
        x0 = (int64_t)(this);
        if (((x0->u8_18) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0x28));
        // 0x1324f6c..0x1324f90: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1324f90 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_EnumContextAwardBroadcaster;
        if (((this->u8_18) & 1) != 0) {
            operator_delete@plt(this->ptr_28);
        }
        return operator_delete@plt(this);
        // 0x1324f90..0x1324fd0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1324844 (204 bytes, 51 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this + 0x18));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(*(int32_t*)((char*)((this + 0x18)) - 0x8));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x18)))) & 1) == 0) {
            x21 = (int64_t)((x8 + 1));
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
        }
        auto vcall_3_1 = x19->vfunc_3();
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x50))) + 1)));
        int64_t prev_x0_3 = x0;
        x0 = (int64_t)(vcall_3_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x50))) + 1));
        x22 = (int64_t)(*(int32_t*)((char*)(prev_x0_3) + 0x30));
        x23 = (int64_t)(*(int64_t*)(vcall_3_1));
        x24 = (int64_t)(*(int64_t*)((char*)(vcall_3_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_4_1 = x23->vfunc_5(((int32_t)x20), x21, ((int32_t)x22));
                x0 = (int64_t)(vcall_4_1);
                x23 = (int64_t)((x23 + 48));
            } while (x24 != x23);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) {
            return x0;
        }
        return sub_96c98c(x19);
        // 0x1324844..0x1324910: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24c3890) ---
    //   [0] 0x1324f6c  own implementation (rendered above); introduced by EnumContextAwardBroadcaster; deleting destructor (calls operator delete)
    //   [1] 0x1324f90  own implementation (rendered above); introduced by EnumContextAwardBroadcaster; deleting destructor (calls operator delete)
    //   [2] 0x1324844  own implementation (rendered above); introduced by EnumContextAwardBroadcaster
};
