// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GameModeSelectionComponent | VTable: 0x23a69b8 (10 virtual slots) | type_info 0x23a6a08
// C++ name: GameModeSelectionComponent
// Inheritance (RTTI primary bases): GameModeSelectionComponent
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class GameModeSelectionComponent {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_30; // +0x30

    // vtable[0] @ 0x87a82c (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_GameModeSelectionComponent;
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0x87a82c..0x87a870: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x87a870 (92 bytes, 23 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        this->vtable = &vtable_GameModeSelectionComponent;
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_87a8bc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_87a8b8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_87a8b8:
        ((auto(*)(...))(x8))(x0);
        loc_87a8bc:
        return operator_delete@plt(this);
        // 0x87a870..0x87a8cc: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x87a8cc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x87a8cc..0x87a8d0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x87a8d0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x87a8d0..0x87a8d4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x87a8d4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x87a8d4..0x87a8d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x87a8d8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x87a8d8..0x87a8dc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x87a8dc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x87a8dc..0x87a8e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x87a8e4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x87a8e4..0x87a8e8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x87a8e8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x87a8e8..0x87a8ec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x87a8ec (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x87a8ec..0x87a8f0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (10 slots of 0x23a69b8) ---
    //   [0] 0x87a82c  own implementation (rendered above); introduced by GameModeSelectionComponent
    //   [1] 0x87a870  own implementation (rendered above); introduced by GameModeSelectionComponent; deleting destructor (calls operator delete)
    //   [2] 0x87a8cc  own implementation (rendered above); introduced by GameModeSelectionComponent
    //   [3] 0x87a8d0  own implementation (rendered above); introduced by GameModeSelectionComponent
    //   [4] 0x87a8d4  own implementation (rendered above); introduced by GameModeSelectionComponent
    //   [5] 0x87a8d8  own implementation (rendered above); introduced by GameModeSelectionComponent
    //   [6] 0x87a8dc  own implementation (rendered above); introduced by GameModeSelectionComponent
    //   [7] 0x87a8e4  own implementation (rendered above); introduced by GameModeSelectionComponent
    //   [8] 0x87a8e8  own implementation (rendered above); introduced by GameModeSelectionComponent
    //   [9] 0x87a8ec  own implementation (rendered above); introduced by GameModeSelectionComponent
};
