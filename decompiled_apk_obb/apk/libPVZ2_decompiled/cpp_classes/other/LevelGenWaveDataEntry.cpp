// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelGenWaveDataEntry | VTable: 0x237c6b8 (3 virtual slots) | type_info 0x237c6d0
// C++ name: LevelGenWaveDataEntry
// Inheritance (RTTI primary bases): LevelGenWaveDataEntry -> IWeightedOption
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class LevelGenWaveDataEntry : public IWeightedOption {
public:
    // Member Fields (8 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    float f32_20; // +0x20
    int64_t ptr_38; // +0x38
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58
    int64_t ptr_68; // +0x68
    int64_t ptr_70; // +0x70

    // vtable[0] @ 0x6068b4 (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_LevelGenWaveDataEntry;
        x0 = (int64_t)(this->ptr_68);
        if (x0 != 0) {
            this->ptr_70 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_50);
        if (x0 != 0) {
            this->ptr_58 = x0;
            operator_delete@plt(x0);
        }
        auto call_4_1 = sub_5ac5a0((this + 48), this->ptr_38);
        x0 = (int64_t)(call_4_1);
        if (((this->u8_8) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ptr_18);
        // 0x6068b4..0x606924: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x606924 (108 bytes, 27 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_LevelGenWaveDataEntry;
        x0 = (int64_t)(this->ptr_68);
        if (x0 != 0) {
            this->ptr_70 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_50);
        if (x0 != 0) {
            this->ptr_58 = x0;
            operator_delete@plt(x0);
        }
        sub_5ac5a0((this + 48), this->ptr_38);
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return operator_delete@plt(this);
        // 0x606924..0x606990: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x606990 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x606990..0x606998: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x237c6b8) ---
    //   [0] 0x6068b4  own implementation (rendered above); introduced by LevelGenWaveDataEntry; deleting destructor (calls operator delete)
    //   [1] 0x606924  own implementation (rendered above); introduced by LevelGenWaveDataEntry; deleting destructor (calls operator delete)
    //   [2] 0x606990  own implementation (rendered above); introduced by LevelGenWaveDataEntry
};
