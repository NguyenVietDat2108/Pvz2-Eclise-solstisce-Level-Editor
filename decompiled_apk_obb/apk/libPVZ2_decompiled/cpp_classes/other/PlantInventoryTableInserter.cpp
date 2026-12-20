// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantInventoryTableInserter | VTable: 0x23a4728 (2 virtual slots) | type_info 0x23a4a30
// C++ name: PlantInventoryTableInserter
// Inheritance (RTTI primary bases): PlantInventoryTableInserter -> MetricsRecordInserter
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PlantInventoryTableInserter : public MetricsRecordInserter {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[1] @ 0x866c20 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_MetricsRecordInserter;
        sub_154c6f4(this->ptr_8);
        return operator_delete@plt(this);
        // 0x866c20..0x866c5c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x23a4728) ---
    //   [0] 0x8578a8  inherited, implemented by MetricsRecordInserter; introduced by MetricsRecordInserter
    //   [1] 0x866c20  own implementation (rendered above); introduced by MetricsRecordInserter; deleting destructor (calls operator delete)
};
