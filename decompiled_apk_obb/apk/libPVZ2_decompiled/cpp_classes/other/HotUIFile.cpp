// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUIFile | VTable: 0x2428228 (2 virtual slots) | type_info 0x2428238
// C++ name: HotUIFile
// Inheritance (RTTI primary bases): HotUIFile
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class HotUIFile {
public:
    // Member Fields (8 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58

    // vtable[0] @ 0xd1ea20 (256 bytes, 64 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_HotUIFile;
        x0 = (int64_t)(this->ptr_50);
        if (x0 != 0) {
            this->ptr_58 = x0;
            auto call_1_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_1_1);
        }
        x21 = (int64_t)(this->ptr_38);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_40);
            if (x8 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 8));
                    RtWeakPtr_Reset_0x14d9154((x8 - 16));
                    x8 = (int64_t)((x8 - 16));
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_38);
                goto loc_d1ea94;
            }
            x0 = (int64_t)(x21);
            loc_d1ea94:
            this->ptr_40 = x21;
            auto call_7_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_7_1);
        }
        x20 = (int64_t)(this->ptr_20);
        if (x20 != 0) {
            x22 = (int64_t)(this->ptr_28);
            if (x22 != x20) {
                x21 = (int64_t)(x22);
                do {
                    RtWeakPtr_Reset_0x14d9154((x22 - 8));
                    RtWeakPtr_Reset_0x14d9154((x22 - 16));
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x22) - 0x18));
                    }
                    x22 = (int64_t)(x21);
                } while (x20 != x22);
                x0 = (int64_t)(this->ptr_20);
                goto loc_d1eaec;
            }
            x0 = (int64_t)(x20);
            loc_d1eaec:
            this->ptr_28 = x20;
            auto call_16_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_16_1);
        }
        if (((this->u8_8) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ptr_18);
        // 0xd1ea20..0xd1eb20: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd1eb20 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIFile_vfunc_0_0xd1ea20(this);
        return operator_delete@plt(this);
        // 0xd1eb20..0xd1eb44: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x2428228) ---
    //   [0] 0xd1ea20  own implementation (rendered above); introduced by HotUIFile; deleting destructor (calls operator delete)
    //   [1] 0xd1eb20  own implementation (rendered above); introduced by HotUIFile; deleting destructor (calls operator delete)
};
