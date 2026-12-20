// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PowerUpProgress | VTable: 0x24b3818 (4 virtual slots) | type_info 0x24b3840
// C++ name: PowerUpProgress
// Inheritance (RTTI primary bases): PowerUpProgress -> 19IArcadeProgressDataI15PowerUpProgressE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PowerUpProgress : public IArcadeProgressData_PowerUpProgress {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int32_t i32_8; // +0x8

    // vtable[0] @ 0x124d204 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x124d204..0x124d208: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x124d208 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x124d208..0x124d20c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x124baac (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x1) + 0x8))) == ((int32_t)(x0->i32_8))) {
            return (((int32_t)(*(int32_t*)((char*)(x1) + 0xc))) == ((int32_t)(*(int32_t*)((char*)(x0) + 0xc))));
        }
        return 0;
        // 0x124baac..0x124bad8: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x124bad8 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = &vtable_PowerUpProgress;
        *(int64_t*)((char*)(sret_x8) + 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
        return;
        // 0x124bad8..0x124baf4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24b3818) ---
    //   [0] 0x124d204  own implementation (rendered above); introduced by PowerUpProgress
    //   [1] 0x124d208  own implementation (rendered above); introduced by PowerUpProgress; deleting destructor (calls operator delete)
    //   [2] 0x124baac  own implementation (rendered above); introduced by PowerUpProgress
    //   [3] 0x124bad8  own implementation (rendered above); introduced by PowerUpProgress
};
