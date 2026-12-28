// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: MergePlayerInfosOnServer | VTable: 0x23c60c0 (4 virtual slots) | type_info 0x23c6100
// C++ name: MergePlayerInfosOnServer
// Inheritance (RTTI primary bases): MergePlayerInfosOnServer -> NetworkRequestor
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class MergePlayerInfosOnServer : public NetworkRequestor {
public:
    // Member Fields (7 RtClass / accessed offsets):
    uint8_t u8_18; // +0x18
    int64_t ptr_28; // +0x28
    uint8_t u8_48; // +0x48
    int64_t ptr_58; // +0x58
    uint8_t u8_60; // +0x60
    int64_t ptr_70; // +0x70
    int64_t ptr_78; // +0x78

    // vtable[0] @ 0xa50018 (204 bytes, 51 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_MergePlayerInfosOnServer;
        sub_96cad4(this->ptr_78, this);
        if (((this->u8_60) & 1) != 0) {
            operator_delete@plt(this->ptr_70);
        }
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_58);
        }
        *(int64_t*)((this + 0x30)) = &vtable_MergeNetworkServiceListener;
        auto call_4_1 = sub_96cad4(*(int64_t*)((char*)((this + 0x30)) + 0x10), (this + 0x30));
        this->vtable = &vtable_NetworkRequestor;
        x0 = (int64_t)(call_4_1);
        if (((this->u8_18) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ptr_28);
        // 0xa50018..0xa500e4: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[1] @ 0xa500e4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        MergePlayerInfosOnServer_vfunc_0_0xa50018(this);
        return operator_delete@plt(this);
        // 0xa500e4..0xa50108: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa50108 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PvZ2NetworkServiceListener_vfunc_11_0x121d968((this + 48));
        // 0xa50108..0xa50110: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa50110 (140 bytes, 35 instructions)
    // strings: ["pcpids"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x21 = 0;
        sub_163367c(arg1, "pcpids");
        x8 = (int64_t)((this + 0x48));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        sub_1633500(arg1, *(int64_t*)(0x25a0428));
        x8 = (int64_t)((this + 0x60));
        x21 = 0x25a0428;
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        sub_1633500(arg1, *(int64_t*)(x21));
        return sub_1632328(arg1);
        // 0xa50110..0xa5019c: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x23c60c0) ---
    //   [0] 0xa50018  own implementation (rendered above); introduced by NetworkRequestor; deleting destructor (calls operator delete)
    //   [1] 0xa500e4  own implementation (rendered above); introduced by NetworkRequestor; deleting destructor (calls operator delete)
    //   [2] 0xa50108  own implementation (rendered above); introduced by NetworkRequestor
    //   [3] 0xa50110  own implementation (rendered above); introduced by NetworkRequestor
};
