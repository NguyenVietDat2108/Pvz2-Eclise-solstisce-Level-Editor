// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI19ObjectTypeDirectoryI16EffectObjectTypeEEE | VTable: 0x23b6298 (2 virtual slots) | type_info 0x23b6258
// C++ name: Sexy::LazySingleton<ObjectTypeDirectory<EffectObjectType> >
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI19ObjectTypeDirectoryI16EffectObjectTypeEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_ObjectTypeDirectory_EffectObjectType {
public:
    // vtable[0] @ 0x95abe0 (28 bytes, 7 instructions)
    // strings: ["૕"]
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ObjectTypeDirectory_EffectObjectType;
        *(int64_t*)(&g_data_0x2574848) = 0;
        return;
        // 0x95abe0..0x95abfc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x95abfc (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // strings: ["૕"]
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ObjectTypeDirectory_EffectObjectType;
        *(int64_t*)(&g_data_0x2574848) = 0;
        return operator_delete@plt(this);
        // 0x95abfc..0x95ac18: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x23b6298) ---
    //   [0] 0x95abe0  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19ObjectTypeDirectoryI16EffectObjectTypeEEE
    //   [1] 0x95abfc  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19ObjectTypeDirectoryI16EffectObjectTypeEEE; deleting destructor (calls operator delete)
};
