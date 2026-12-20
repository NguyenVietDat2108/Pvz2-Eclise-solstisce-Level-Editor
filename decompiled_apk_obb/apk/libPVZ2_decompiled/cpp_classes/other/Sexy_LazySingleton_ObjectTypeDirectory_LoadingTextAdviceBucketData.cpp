// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI19ObjectTypeDirectoryI27LoadingTextAdviceBucketDataEEE | VTable: 0x23b6618 (2 virtual slots) | type_info 0x23b65d8
// C++ name: Sexy::LazySingleton<ObjectTypeDirectory<LoadingTextAdviceBucketData> >
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI19ObjectTypeDirectoryI27LoadingTextAdviceBucketDataEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_ObjectTypeDirectory_LoadingTextAdviceBucketData {
public:
    // vtable[0] @ 0x95ba20 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ObjectTypeDirectory_LoadingTextAdviceBucketData;
        *(int64_t*)(&g_data_0x2574888) = 0;
        return;
        // 0x95ba20..0x95ba3c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x95ba3c (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ObjectTypeDirectory_LoadingTextAdviceBucketData;
        *(int64_t*)(&g_data_0x2574888) = 0;
        return operator_delete@plt(this);
        // 0x95ba3c..0x95ba58: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x23b6618) ---
    //   [0] 0x95ba20  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19ObjectTypeDirectoryI27LoadingTextAdviceBucketDataEEE
    //   [1] 0x95ba3c  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19ObjectTypeDirectoryI27LoadingTextAdviceBucketDataEEE; deleting destructor (calls operator delete)
};
