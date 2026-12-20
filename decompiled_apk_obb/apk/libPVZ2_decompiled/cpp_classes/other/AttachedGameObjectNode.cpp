// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AttachedGameObjectNode | VTable: 0x2382768 (4 virtual slots) | type_info 0x23826f8
// C++ name: AttachedGameObjectNode
// Inheritance (RTTI primary bases): AttachedGameObjectNode
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class AttachedGameObjectNode {
public:
    // Member Fields (2 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x66276c (76 bytes, 19 instructions) - deleting destructor (calls operator delete)
    // strings: ["l'f"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_AttachedGameObjectNode;
        auto call_0_1 = RtWeakPtr_Reset_0x14d9154((this + 32));
        x0 = (int64_t)(call_0_1);
        if (((this->u8_8) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ptr_18);
        // 0x66276c..0x6627b8: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x663e50 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // strings: ["l'f"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_AttachedGameObjectNode;
        RtWeakPtr_Reset_0x14d9154((this + 32));
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return operator_delete@plt(this);
        // 0x663e50..0x663e98: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x663e98 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x663e98..0x663e9c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x663e9c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x663e9c..0x663ea0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x2382768) ---
    //   [0] 0x66276c  own implementation (rendered above); introduced by AttachedGameObjectNode; deleting destructor (calls operator delete)
    //   [1] 0x663e50  own implementation (rendered above); introduced by AttachedGameObjectNode; deleting destructor (calls operator delete)
    //   [2] 0x663e98  own implementation (rendered above); introduced by AttachedGameObjectNode
    //   [3] 0x663e9c  own implementation (rendered above); introduced by AttachedGameObjectNode
};
