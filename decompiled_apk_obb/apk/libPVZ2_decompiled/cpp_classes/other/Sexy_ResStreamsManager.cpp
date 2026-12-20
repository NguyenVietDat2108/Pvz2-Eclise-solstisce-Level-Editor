// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::ResStreamsManager | VTable: 0x24e0e98 (2 virtual slots) | type_info 0x24e0ea8
// C++ name: Sexy::ResStreamsManager
// Inheritance (RTTI primary bases): Sexy::ResStreamsManager
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_ResStreamsManager {
public:
    // Member Fields (12 RtClass / accessed offsets):
    int64_t ptr_20; // +0x20
    int64_t ptr_78; // +0x78
    int64_t ptr_88; // +0x88
    int64_t ptr_90; // +0x90
    int64_t ptr_98; // +0x98
    int64_t ptr_a0; // +0xa0
    int64_t ptr_a8; // +0xa8
    int64_t ptr_b0; // +0xb0
    int64_t ptr_c0; // +0xc0
    int64_t ptr_c8; // +0xc8
    uint8_t u8_108; // +0x108
    int64_t ptr_118; // +0x118

    // vtable[0] @ 0x1651988 (480 bytes, 120 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        this->vtable = &vtable_Sexy_ResStreamsManager;
        x0 = (int64_t)(this->ptr_20);
        x19 = (int64_t)(this);
        if (x0 != 0) {
            operator_delete_array@plt(x0);
        }
        x21 = (int64_t)(this->ptr_78);
        if (x21 != 0) {
            x20 = (int64_t)((x21 - 0x8));
            x22 = (int64_t)(*(int64_t*)((x21 - 0x8)));
            if (*(int64_t*)(x20) != 0) {
                x23 = 0;
                x24 = (int64_t)((x22 * 200));
                do {
                    *(int32_t*)((char*)((x24 + x21)) - 0xb0) = 0;
                    *(int64_t*)((char*)((x24 + x21)) - 0x60) = 0;
                    *(int64_t*)((char*)((x24 + x21)) - 0x58) = 0;
                    *(int64_t*)((char*)((x24 + x21)) - 0x70) = 0;
                    *(int64_t*)((char*)((x24 + x21)) - 0x68) = 0;
                    *(int64_t*)((char*)((x24 + x21)) - 0x78) = 0;
                    x0 = (int64_t)(*(int64_t*)((char*)((x24 + x21)) - 0x8));
                    x25 = (int64_t)((x24 + x21));
                    if (x0 != 0) {
                        operator_delete_array@plt(x0);
                        *(int64_t*)((char*)(x25) - 0x8) = 0;
                    }
                    sub_1753ca0(((x21 + x24) - 168), 0, 0);
                    if ((((int32_t)(*(uint8_t*)((char*)((x24 + x21)) - 0xc8))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)((x21 + x24)) - 0xb8));
                    }
                    x21 = (int64_t)((x21 - 200));
                    x23 = (int64_t)((x23 + 200));
                } while (x24 != x23);
            }
            operator_delete_array@plt(x20);
        }
        x21 = (int64_t)(this->ptr_88);
        if (x21 != 0) {
            x8 = (int64_t)(*(int64_t*)((x21 - 0x8)));
            x20 = (int64_t)((x21 - 0x8));
            if (x8 != 0) {
                x22 = (int64_t)((x8 * 88));
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)((x21 + x22)) - 0x28));
                    x23 = (int64_t)((x21 + x22));
                    if (x0 != 0) {
                        operator_delete_array@plt(x0);
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x20));
                    if (x0 != 0) {
                        operator_delete_array@plt(x0);
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)((x21 + x22)) - 0x18));
                    x23 = (int64_t)((x21 + x22));
                    if (x0 != 0) {
                        operator_delete_array@plt(x0);
                    }
                    if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x58))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)((x21 + x22)) - 0x48));
                    }
                    x22 = (int64_t)((x22 - 88));
                } while (x22 != 0);
            }
            operator_delete_array@plt(x20);
        }
        if (((this->u8_108) & 1) != 0) {
            operator_delete@plt(this->ptr_118);
        }
        pthread_mutex_destroy@plt((this + 216));
        x0 = (int64_t)(this->ptr_c0);
        if (x0 != 0) {
            this->ptr_c8 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_a8);
        if (x0 != 0) {
            this->ptr_b0 = x0;
            auto call_29_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_29_1);
        }
        if (this->ptr_a0 != 0) {
            *(int64_t*)((char*)(*(int64_t*)(this->ptr_98)) + 0x8) = *(int64_t*)((char*)(this->ptr_90) + 0x8);
            *(int64_t*)(*(int64_t*)((char*)(this->ptr_90) + 0x8)) = *(int64_t*)(this->ptr_98);
            this->ptr_a0 = 0;
            x0 = (int64_t)(this->ptr_98);
            x20 = (int64_t)((this + 144));
            if (x0 != x20) {
                do {
                    operator_delete@plt(x0);
                    x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                } while (x0 != x20);
            }
        }
        return x0;
        // 0x1651988..0x1651b68: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x1651b68 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_ResStreamsManager_vfunc_0_0x1651988(this);
        return operator_delete@plt(this);
        // 0x1651b68..0x1651b8c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1753ca0 (16 bytes, 4 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1753ca0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = arg1;
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(((uint32_t)(((int32_t)(arg2))) >> 2)));
        return;
        // 0x1753ca0..0x1753cb0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x24e0e98) ---
    //   [0] 0x1651988  own implementation (rendered above); introduced by Sexy::ResStreamsManager; deleting destructor (calls operator delete)
    //   [1] 0x1651b68  own implementation (rendered above); introduced by Sexy::ResStreamsManager; deleting destructor (calls operator delete)
};
