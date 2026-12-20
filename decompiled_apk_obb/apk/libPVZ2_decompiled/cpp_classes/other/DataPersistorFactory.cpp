// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DataPersistorFactory | VTable: 0x24b9a08 (5 virtual slots) | type_info 0x24b9a30
// C++ name: DataPersistorFactory
// Inheritance (RTTI primary bases): DataPersistorFactory
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DataPersistorFactory {
public:
    // Member Fields (9 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    uint8_t u8_10; // +0x10
    int64_t ptr_20; // +0x20
    int64_t ptr_30; // +0x30
    uint8_t u8_38; // +0x38
    int64_t ptr_48; // +0x48
    int64_t ptr_60; // +0x60
    uint8_t u8_78; // +0x78
    int64_t ptr_88; // +0x88

    // vtable[0] @ 0x12b0c04 (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        this->vtable = &vtable_DataPersistorFactory;
        this->ptr_60 = &vtable_NetworkRequestor;
        x0 = (int64_t)(this);
        if (((x0->u8_78) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(this->ptr_88);
            x0 = (int64_t)(call_1_1);
        }
        this->ptr_30 = &vtable_OfflineDataPersistor;
        x20 = (int64_t)(&vtable_OfflineDataPersistor);
        if (((this->u8_38) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(this->ptr_48);
            x0 = (int64_t)(call_3_1);
        }
        this->ptr_8 = x20;
        if (((this->u8_10) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ptr_20);
        // 0x12b0c04..0x12b0c8c: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12b0c8c (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        this->vtable = &vtable_DataPersistorFactory;
        this->ptr_60 = &vtable_NetworkRequestor;
        if (((this->u8_78) & 1) != 0) {
            operator_delete@plt(this->ptr_88);
        }
        this->ptr_30 = &vtable_OfflineDataPersistor;
        x20 = (int64_t)(&vtable_OfflineDataPersistor);
        if (((this->u8_38) & 1) != 0) {
            operator_delete@plt(this->ptr_48);
        }
        this->ptr_8 = x20;
        if (((this->u8_10) & 1) != 0) {
            operator_delete@plt(this->ptr_20);
        }
        return operator_delete@plt(this);
        // 0x12b0c8c..0x12b0d10: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x12b0bec (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (this + 48);
        // 0x12b0bec..0x12b0bf4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x12b0bf4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (this + 8);
        // 0x12b0bf4..0x12b0bfc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x12b0bfc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (this + 88);
        // 0x12b0bfc..0x12b0c04: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24b9a08) ---
    //   [0] 0x12b0c04  own implementation (rendered above); introduced by DataPersistorFactory; deleting destructor (calls operator delete)
    //   [1] 0x12b0c8c  own implementation (rendered above); introduced by DataPersistorFactory; deleting destructor (calls operator delete)
    //   [2] 0x12b0bec  own implementation (rendered above); introduced by DataPersistorFactory
    //   [3] 0x12b0bf4  own implementation (rendered above); introduced by DataPersistorFactory
    //   [4] 0x12b0bfc  own implementation (rendered above); introduced by DataPersistorFactory
};
