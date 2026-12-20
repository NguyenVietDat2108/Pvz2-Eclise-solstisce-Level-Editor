// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ArcadeLevelProgress | VTable: 0x24b3778 (4 virtual slots) | type_info 0x24b37a0
// C++ name: ArcadeLevelProgress
// Inheritance (RTTI primary bases): ArcadeLevelProgress -> 19IArcadeProgressDataI19ArcadeLevelProgressE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ArcadeLevelProgress : public IArcadeProgressData_ArcadeLevelProgress {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int32_t i32_8; // +0x8

    // vtable[0] @ 0x124e1f0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x124e1f0..0x124e1f4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x124d188 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x124d188..0x124d18c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x124b6b8 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x1) + 0x8))) == ((int32_t)(x0->i32_8))) {
            if (((int32_t)(*(int32_t*)((char*)(x1) + 0xc))) != ((int32_t)(*(int32_t*)((char*)(x0) + 0xc)))) {
                return 0;
            }
            return (((int32_t)(*(int32_t*)((char*)(x1) + 0x10))) == ((int32_t)(*(int32_t*)((char*)(x0) + 0x10))));
        }
        return 0;
        // 0x124b6b8..0x124b6fc: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x124b6fc (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
        *(int64_t*)(sret_x8) = &vtable_ArcadeLevelProgress;
        *(int64_t*)((char*)(sret_x8) + 0xc) = *(int64_t*)((char*)(arg1) + 0xc);
        return;
        // 0x124b6fc..0x124b720: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24b3778) ---
    //   [0] 0x124e1f0  own implementation (rendered above); introduced by ArcadeLevelProgress
    //   [1] 0x124d188  own implementation (rendered above); introduced by ArcadeLevelProgress; deleting destructor (calls operator delete)
    //   [2] 0x124b6b8  own implementation (rendered above); introduced by ArcadeLevelProgress
    //   [3] 0x124b6fc  own implementation (rendered above); introduced by ArcadeLevelProgress
};
