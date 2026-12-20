// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CollectableType | VTable: 0x248ba60 (7 virtual slots) | type_info 0x248baa0
// C++ name: CollectableType
// Inheritance (RTTI primary bases): CollectableType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: boardAndCore (RTTI root CollectableType)
#pragma once
#include "../../arm64_intrinsics.h"

class CollectableType : public ObjectTypeDescriptor {
public:
    // Member Fields (24 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    uint8_t u8_20; // +0x20
    int64_t ptr_30; // +0x30
    uint8_t u8_50; // +0x50
    int64_t ptr_60; // +0x60
    uint8_t u8_68; // +0x68
    int64_t ptr_78; // +0x78
    uint8_t u8_80; // +0x80
    int64_t ptr_90; // +0x90
    uint8_t u8_98; // +0x98
    int64_t ptr_a8; // +0xa8
    uint8_t u8_b8; // +0xb8
    int64_t ptr_c8; // +0xc8
    uint8_t u8_d0; // +0xd0
    int64_t ptr_e0; // +0xe0
    uint8_t u8_e8; // +0xe8
    int64_t ptr_f8; // +0xf8
    uint8_t u8_110; // +0x110
    int64_t ptr_120; // +0x120
    int64_t ptr_128; // +0x128
    int64_t ptr_130; // +0x130
    uint8_t u8_140; // +0x140
    int64_t ptr_150; // +0x150

    // vtable[0] @ 0x10738c4 (104 bytes, 26 instructions)
    // strings: ["CollectableType"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589a30));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2589a30) = call_1_1;
            auto call_1_2 = sub_9c69dc();
            call_1_1->vfunc_8("CollectableType", call_1_2, g_data_0x107392c);
            sub_107396c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589a30));
        }
        return x0;
        // 0x10738c4..0x107392c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1073a30 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1073a30..0x1073a38: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6abc08 (388 bytes, 97 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_CollectableType;
        if (((this->u8_140) & 1) != 0) {
            operator_delete@plt(this->ptr_150);
        }
        x20 = (int64_t)(this->ptr_128);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_130);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_128);
                goto loc_6abc7c;
            }
            x0 = (int64_t)(x20);
            loc_6abc7c:
            this->ptr_130 = x20;
            operator_delete@plt(x0);
        }
        if (((this->u8_110) & 1) == 0) {
            if (((this->u8_e8) & 1) != 0) goto loc_6abd18;
            loc_6abc94: // loop header
            if (((this->u8_d0) & 1) != 0) goto loc_6abd28;
            loc_6abc9c: // loop header
            if (((this->u8_b8) & 1) != 0) goto loc_6abd38;
            loc_6abca4: // loop header
            if (((this->u8_98) & 1) != 0) goto loc_6abd48;
            loc_6abcac: // loop header
            if (((this->u8_80) & 1) != 0) goto loc_6abd58;
            loc_6abcb4: // loop header
            if (((this->u8_68) & 1) != 0) goto loc_6abd68;
            loc_6abcbc: // loop header
            if (((this->u8_50) & 1) != 0) goto loc_6abd78;
            loc_6abcc4: // loop header
            if (((this->u8_20) & 1) != 0) {
                loc_6abccc: // loop header
                operator_delete@plt(this->ptr_30);
            }
            loc_6abcd4: // loop header
            this->vtable = &vtable_ObjectTypeDescriptor;
            if (((this->u8_8) & 1) != 0) {
                operator_delete@plt(this->ptr_18);
            }
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->ptr_120);
        if (((this->u8_e8) & 1) == 0) goto loc_6abc94;
        loc_6abd18:
        operator_delete@plt(this->ptr_f8);
        if (((this->u8_d0) & 1) == 0) goto loc_6abc9c;
        loc_6abd28:
        operator_delete@plt(this->ptr_e0);
        if (((this->u8_b8) & 1) == 0) goto loc_6abca4;
        loc_6abd38:
        operator_delete@plt(this->ptr_c8);
        if (((this->u8_98) & 1) == 0) goto loc_6abcac;
        loc_6abd48:
        operator_delete@plt(this->ptr_a8);
        if (((this->u8_80) & 1) == 0) goto loc_6abcb4;
        loc_6abd58:
        operator_delete@plt(this->ptr_90);
        if (((this->u8_68) & 1) == 0) goto loc_6abcbc;
        loc_6abd68:
        operator_delete@plt(this->ptr_78);
        if (((this->u8_50) & 1) == 0) goto loc_6abcc4;
        loc_6abd78:
        operator_delete@plt(this->ptr_60);
        if (((this->u8_20) & 1) != 0) goto loc_6abccc;
        goto loc_6abcd4;
        // 0x6abc08..0x6abd8c: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 33 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10747b0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        CollectableType_vfunc_2_0x6abc08(this);
        return operator_delete@plt(this);
        // 0x10747b0..0x10747d4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x248ba60) ---
    //   [0] 0x10738c4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1073a30  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6abc08  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10747b0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
