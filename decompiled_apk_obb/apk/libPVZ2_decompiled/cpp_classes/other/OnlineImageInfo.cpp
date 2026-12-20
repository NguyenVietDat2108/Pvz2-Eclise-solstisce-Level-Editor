// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: OnlineImageInfo | VTable: 0x24222e8 (2 virtual slots) | type_info 0x24222f8
// C++ name: OnlineImageInfo
// Inheritance (RTTI primary bases): OnlineImageInfo
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class OnlineImageInfo {
public:
    // Member Fields (7 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    uint8_t u8_20; // +0x20
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40
    int64_t ptr_80; // +0x80

    // vtable[0] @ 0xcb4dc8 (176 bytes, 44 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        this->vtable = &vtable_OnlineImageInfo;
        x0 = (int64_t)(this->ptr_38);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_38 = 0;
        }
        x0 = (int64_t)(this->ptr_40);
        if (x0 != 0) {
            x0->vfunc_1();
            this->ptr_40 = 0;
        }
        x0 = (int64_t)(this->ptr_80);
        if ((this + 96) != x0) {
            if (x0 == 0) goto loc_cb4e44;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_cb4e40;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_cb4e40:
        auto vcall_8_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_8_1);
        loc_cb4e44:
        if (((this->u8_20) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(this->ptr_30);
            x0 = (int64_t)(call_10_1);
        }
        if (((this->u8_8) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ptr_18);
        // 0xcb4dc8..0xcb4e78: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xcb4e78 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        OnlineImageInfo_vfunc_0_0xcb4dc8(this);
        return operator_delete@plt(this);
        // 0xcb4e78..0xcb4e9c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x24222e8) ---
    //   [0] 0xcb4dc8  own implementation (rendered above); introduced by OnlineImageInfo; deleting destructor (calls operator delete)
    //   [1] 0xcb4e78  own implementation (rendered above); introduced by OnlineImageInfo; deleting destructor (calls operator delete)
};
