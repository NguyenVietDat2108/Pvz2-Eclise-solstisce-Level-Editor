// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SeedPacketPlantDrawer | VTable: 0x2425810 (3 virtual slots) | type_info 0x2425850
// C++ name: SeedPacketPlantDrawer
// Inheritance (RTTI primary bases): SeedPacketPlantDrawer
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class SeedPacketPlantDrawer {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int32_t i32_48; // +0x48
    int32_t i32_4c; // +0x4c
    uint8_t u8_c8; // +0xc8
    int64_t ptr_d8; // +0xd8
    int64_t ptr_e0; // +0xe0

    // vtable[0] @ 0xcf814c (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_SeedPacketPlantDrawer;
        if (((this->u8_c8) & 1) != 0) {
            operator_delete@plt(this->ptr_d8);
        }
        RtWeakPtr_Reset_0x14d9154((this + 48));
        RtWeakPtr_Reset_0x14d9154((this + 24));
        return RtWeakPtr_Reset_0x14d9154((this + 16));
        // 0xcf814c..0xcf819c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xcf819c (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_SeedPacketPlantDrawer;
        if (((this->u8_c8) & 1) != 0) {
            operator_delete@plt(this->ptr_d8);
        }
        RtWeakPtr_Reset_0x14d9154((this + 48));
        RtWeakPtr_Reset_0x14d9154((this + 24));
        RtWeakPtr_Reset_0x14d9154((this + 16));
        return operator_delete@plt(this);
        // 0xcf819c..0xcf81f4: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xcf7dd4 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1550050(arg1, this->ptr_e0, this->i32_48, this->i32_4c, (this + 56));
        // 0xcf7dd4..0xcf7dec: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x2425810) ---
    //   [0] 0xcf814c  own implementation (rendered above); introduced by SeedPacketPlantDrawer; deleting destructor (calls operator delete)
    //   [1] 0xcf819c  own implementation (rendered above); introduced by SeedPacketPlantDrawer; deleting destructor (calls operator delete)
    //   [2] 0xcf7dd4  own implementation (rendered above); introduced by SeedPacketPlantDrawer
};
