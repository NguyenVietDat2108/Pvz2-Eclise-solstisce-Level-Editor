// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SaveGameMgr | VTable: 0x242f458 (2 virtual slots) | type_info 0x242f4f0
// C++ name: SaveGameMgr
// Inheritance (RTTI primary bases): SaveGameMgr -> N4Sexy13LazySingletonI11SaveGameMgrEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class SaveGameMgr : public Sexy_LazySingleton_SaveGameMgr {
public:
    // vtable[0] @ 0xd81a20 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_SaveGameMgr;
        auto call_0_1 = SaveGameHeader_vfunc_2_0xd7f864((this + 0x10));
        this->vtable = &vtable_Sexy_LazySingleton_SaveGameMgr;
        *(int64_t*)(&g_data_0x2574820) = 0;
        return call_0_1;
        // 0xd81a20..0xd81a68: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd81a68 (76 bytes, 19 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_SaveGameMgr;
        SaveGameHeader_vfunc_2_0xd7f864((this + 0x10));
        this->vtable = &vtable_Sexy_LazySingleton_SaveGameMgr;
        *(int64_t*)(&g_data_0x2574820) = 0;
        return operator_delete@plt(this);
        // 0xd81a68..0xd81ab4: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x242f458) ---
    //   [0] 0xd81a20  own implementation (rendered above); introduced by N4Sexy13LazySingletonI11SaveGameMgrEE
    //   [1] 0xd81a68  own implementation (rendered above); introduced by N4Sexy13LazySingletonI11SaveGameMgrEE; deleting destructor (calls operator delete)
};
