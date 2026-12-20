// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DataPersistorObjectsFactory | VTable: 0x2489f40 (2 virtual slots) | type_info 0x2489f60
// C++ name: DataPersistorObjectsFactory
// Inheritance (RTTI primary bases): DataPersistorObjectsFactory -> N4Sexy13LazySingletonI27DataPersistorObjectsFactoryEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DataPersistorObjectsFactory : public Sexy_LazySingleton_DataPersistorObjectsFactory {
public:
    // Member Fields (10 RtClass / accessed offsets):
    int64_t ptr_78; // +0x78
    int64_t ptr_80; // +0x80
    uint8_t u8_88; // +0x88
    int64_t ptr_98; // +0x98
    int64_t ptr_a8; // +0xa8
    uint8_t u8_b0; // +0xb0
    int64_t ptr_c0; // +0xc0
    int64_t ptr_d8; // +0xd8
    uint8_t u8_f0; // +0xf0
    int64_t ptr_100; // +0x100

    // vtable[0] @ 0x105d81c (176 bytes, 44 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        this->vtable = &vtable_DataPersistorObjectsFactory;
        this->ptr_78 = &vtable_DataPersistorFactory;
        this->ptr_d8 = &vtable_NetworkRequestor;
        if (((this->u8_f0) & 1) != 0) {
            operator_delete@plt(this->ptr_100);
        }
        this->ptr_a8 = &vtable_OfflineDataPersistor;
        x20 = (int64_t)(&vtable_OfflineDataPersistor);
        if (((this->u8_b0) & 1) != 0) {
            operator_delete@plt(this->ptr_c0);
        }
        this->ptr_80 = x20;
        if (((this->u8_88) & 1) != 0) {
            operator_delete@plt(this->ptr_98);
        }
        auto call_6_1 = PlayerIdentityService_vfunc_0_0x115b84c((this + 40));
        this->vtable = &vtable_Sexy_LazySingleton_DataPersistorObjectsFactory;
        *(int64_t*)(&g_data_0x256d228) = 0;
        return call_6_1;
        // 0x105d81c..0x105d8cc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x105d8cc (180 bytes, 45 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        this->vtable = &vtable_DataPersistorObjectsFactory;
        this->ptr_78 = &vtable_DataPersistorFactory;
        this->ptr_d8 = &vtable_NetworkRequestor;
        if (((this->u8_f0) & 1) != 0) {
            operator_delete@plt(this->ptr_100);
        }
        this->ptr_a8 = &vtable_OfflineDataPersistor;
        x20 = (int64_t)(&vtable_OfflineDataPersistor);
        if (((this->u8_b0) & 1) != 0) {
            operator_delete@plt(this->ptr_c0);
        }
        this->ptr_80 = x20;
        if (((this->u8_88) & 1) != 0) {
            operator_delete@plt(this->ptr_98);
        }
        PlayerIdentityService_vfunc_0_0x115b84c((this + 40));
        this->vtable = &vtable_Sexy_LazySingleton_DataPersistorObjectsFactory;
        *(int64_t*)(&g_data_0x256d228) = 0;
        return operator_delete@plt(this);
        // 0x105d8cc..0x105d980: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x2489f40) ---
    //   [0] 0x105d81c  own implementation (rendered above); introduced by N4Sexy13LazySingletonI27DataPersistorObjectsFactoryEE; deleting destructor (calls operator delete)
    //   [1] 0x105d8cc  own implementation (rendered above); introduced by N4Sexy13LazySingletonI27DataPersistorObjectsFactoryEE; deleting destructor (calls operator delete)
};
