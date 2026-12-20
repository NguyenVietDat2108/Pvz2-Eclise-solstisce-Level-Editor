// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ActiveQuestsSaveMgr | VTable: 0x24d5f48 (2 virtual slots) | type_info 0x24d5fe0
// C++ name: ActiveQuestsSaveMgr
// Inheritance (RTTI primary bases): ActiveQuestsSaveMgr -> N4Sexy13LazySingletonI19ActiveQuestsSaveMgrEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ActiveQuestsSaveMgr : public Sexy_LazySingleton_ActiveQuestsSaveMgr {
public:
    // Member Fields (4 RtClass / accessed offsets):
    uint8_t u8_20; // +0x20
    int64_t ptr_30; // +0x30
    uint8_t u8_38; // +0x38
    int64_t ptr_48; // +0x48

    // vtable[0] @ 0x1434f60 (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        this->vtable = &vtable_ActiveQuestsSaveMgr;
        *(int64_t*)((this + 0x10)) = &vtable_ActiveQuestsSaveHeader;
        x20 = (int64_t)((this + 0x10));
        if (((this->u8_38) & 1) != 0) {
            operator_delete@plt(this->ptr_48);
        }
        if (((this->u8_20) & 1) != 0) {
            operator_delete@plt(this->ptr_30);
        }
        auto call_4_1 = Sexy_RtObject_vfunc_2_0x163b344(this);
        this->vtable = &vtable_Sexy_LazySingleton_ActiveQuestsSaveMgr;
        *(int64_t*)(&g_data_0x2584d00) = 0;
        return call_4_1;
        // 0x1434f60..0x1434fe0: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1434fe0 (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        this->vtable = &vtable_ActiveQuestsSaveMgr;
        *(int64_t*)((this + 0x10)) = &vtable_ActiveQuestsSaveHeader;
        x20 = (int64_t)((this + 0x10));
        if (((this->u8_38) & 1) != 0) {
            operator_delete@plt(this->ptr_48);
        }
        if (((this->u8_20) & 1) != 0) {
            operator_delete@plt(this->ptr_30);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        this->vtable = &vtable_Sexy_LazySingleton_ActiveQuestsSaveMgr;
        *(int64_t*)(&g_data_0x2584d00) = 0;
        return operator_delete@plt(this);
        // 0x1434fe0..0x1435064: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x24d5f48) ---
    //   [0] 0x1434f60  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19ActiveQuestsSaveMgrEE; deleting destructor (calls operator delete)
    //   [1] 0x1434fe0  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19ActiveQuestsSaveMgrEE; deleting destructor (calls operator delete)
};
