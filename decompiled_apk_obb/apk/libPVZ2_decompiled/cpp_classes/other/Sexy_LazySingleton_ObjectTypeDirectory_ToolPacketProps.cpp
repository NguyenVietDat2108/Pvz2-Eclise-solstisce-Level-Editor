// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI19ObjectTypeDirectoryI15ToolPacketPropsEEE | VTable: 0x23b63e8 (2 virtual slots) | type_info 0x23b63a8
// C++ name: Sexy::LazySingleton<ObjectTypeDirectory<ToolPacketProps> >
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI19ObjectTypeDirectoryI15ToolPacketPropsEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_ObjectTypeDirectory_ToolPacketProps {
public:
    // vtable[0] @ 0x95b138 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ObjectTypeDirectory_ToolPacketProps;
        *(int64_t*)(&g_data_0x2574860) = 0;
        return;
        // 0x95b138..0x95b154: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x95b154 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ObjectTypeDirectory_ToolPacketProps;
        *(int64_t*)(&g_data_0x2574860) = 0;
        return operator_delete@plt(this);
        // 0x95b154..0x95b170: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x23b63e8) ---
    //   [0] 0x95b138  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19ObjectTypeDirectoryI15ToolPacketPropsEEE
    //   [1] 0x95b154  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19ObjectTypeDirectoryI15ToolPacketPropsEEE; deleting destructor (calls operator delete)
};
