// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::ResumableRequestInfo | VTable: 0x24e93f8 (2 virtual slots) | type_info 0x24e9408
// C++ name: Sexy::ResumableRequestInfo
// Inheritance (RTTI primary bases): Sexy::ResumableRequestInfo
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_ResumableRequestInfo {
public:
    // Member Fields (15 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40
    int64_t ptr_60; // +0x60
    int64_t ptr_68; // +0x68
    int64_t ptr_a0; // +0xa0
    uint8_t u8_e8; // +0xe8
    int64_t ptr_f8; // +0xf8
    uint8_t u8_100; // +0x100
    int64_t ptr_110; // +0x110
    uint8_t u8_118; // +0x118
    int64_t ptr_128; // +0x128
    uint8_t u8_130; // +0x130
    int64_t ptr_140; // +0x140

    // vtable[0] @ 0x1738db0 (316 bytes, 79 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_Sexy_ResumableRequestInfo;
        x0 = (int64_t)(*(int64_t*)((this + 0x98)));
        x21 = (int64_t)((this + 0x98));
        if (x0 != 0) {
            x0->vfunc_1();
        }
        x0 = (int64_t)(this->ptr_a0);
        if (x0 != 0) {
            x0->vfunc_1();
        }
        this->vtable = 0;
        this->ptr_8 = 0;
        this->ptr_10 = 0;
        sub_1632074((this + 8));
        x20 = (int64_t)((this + 8));
        if (((this->u8_130) & 1) == 0) {
            if (((this->u8_118) & 1) != 0) goto loc_1738e88;
            loc_1738e24: // loop header
            if (((this->u8_100) & 1) != 0) goto loc_1738e98;
            loc_1738e2c: // loop header
            if (((this->u8_e8) & 1) != 0) {
                loc_1738e34: // loop header
                operator_delete@plt(this->ptr_f8);
            }
            loc_1738e3c: // loop header
            pthread_mutex_destroy@plt((this + 176));
            x0 = (int64_t)(this->ptr_60);
            if (x0 != 0) {
                this->ptr_68 = x0;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(this->ptr_38);
            if (x0 != 0) {
                this->ptr_40 = x0;
                operator_delete@plt(x0);
            }
            return Sexy_Buffer_vfunc_0_0x153c1bc(x20);
        }
        operator_delete@plt(this->ptr_140);
        if (((this->u8_118) & 1) == 0) goto loc_1738e24;
        loc_1738e88:
        operator_delete@plt(this->ptr_128);
        if (((this->u8_100) & 1) == 0) goto loc_1738e2c;
        loc_1738e98:
        operator_delete@plt(this->ptr_110);
        if (((this->u8_e8) & 1) != 0) goto loc_1738e34;
        goto loc_1738e3c;
        // 0x1738db0..0x1738eec: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x1738eec (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_ResumableRequestInfo_vfunc_0_0x1738db0(this);
        return operator_delete@plt(this);
        // 0x1738eec..0x1738f10: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x104728c (64 bytes, 16 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_104728c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x60) = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x38) = x0;
            operator_delete@plt(x0);
        }
        return Sexy_Buffer_vfunc_0_0x153c1bc(arg0);
        // 0x104728c..0x10472cc: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x14e28ac (24 bytes, 6 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e28ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = pthread_mutex_destroy@plt();
        return call_0_1;
        // 0x14e28ac..0x14e28c4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1632074 (76 bytes, 19 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1632074(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x48) = 1;
        *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((char*)(arg0) + 0x30);
        *(int64_t*)((char*)(arg0) + 0x60) = *(int64_t*)((char*)(arg0) + 0x58);
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        sub_153cb10(arg0);
        auto call_0_2 = sub_153c814(arg0);
        *(int64_t*)((char*)(arg0) + 0x50) = ((int32_t)(call_0_2));
        return call_0_2;
        // 0x1632074..0x16320c0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x24e93f8) ---
    //   [0] 0x1738db0  own implementation (rendered above); introduced by Sexy::ResumableRequestInfo; deleting destructor (calls operator delete)
    //   [1] 0x1738eec  own implementation (rendered above); introduced by Sexy::ResumableRequestInfo; deleting destructor (calls operator delete)
};
