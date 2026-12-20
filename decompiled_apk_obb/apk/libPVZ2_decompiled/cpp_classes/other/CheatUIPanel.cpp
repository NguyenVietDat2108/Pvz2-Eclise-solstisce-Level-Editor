// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CheatUIPanel | VTable: 0x24cf748 (2 virtual slots) | type_info 0x24cfb00
// C++ name: CheatUIPanel
// Inheritance (RTTI primary bases): CheatUIPanel -> N4Sexy13LazySingletonI12CheatUIPanelEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CheatUIPanel : public Sexy_LazySingleton_CheatUIPanel {
public:
    // Member Fields (8 RtClass / accessed offsets):
    int64_t ptr_58; // +0x58
    int64_t ptr_60; // +0x60
    int64_t ptr_70; // +0x70
    int64_t ptr_78; // +0x78
    int64_t ptr_88; // +0x88
    int64_t ptr_90; // +0x90
    int64_t ptr_a8; // +0xa8
    int64_t ptr_b0; // +0xb0

    // vtable[0] @ 0x13c894c (312 bytes, 78 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_CheatUIPanel;
        x8 = (int64_t)(this->ptr_58);
        x9 = (int64_t)(this->ptr_60);
        if (x9 == x8) {
            x8 = (int64_t)(x9);
        } else {
            x20 = 0;
            x21 = 0;
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + x20));
                if (x0 != 0) {
                    x0->vfunc_3();
                    x8 = (int64_t)(this->ptr_58);
                    x9 = (int64_t)(this->ptr_60);
                }
                x20 = (int64_t)((x20 + 16));
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)(((int64_t)((x9 - x8)) >> 4)) > (uint64_t)(x21));
        }
        this->ptr_60 = x8;
        x0 = (int64_t)(this->ptr_a8);
        x9 = (int64_t)(this->ptr_b0);
        if (x9 == x0) {
            x10 = (int64_t)(x9);
        } else {
            x10 = (int64_t)(x0);
            x20 = 0;
            do {
                x8 = (int64_t)(*(int64_t*)((char*)(x10) + (x20 << 3)));
                if (x8 != 0) {
                    x8->vfunc_3();
                    x0 = (int64_t)(this->ptr_a8);
                    x9 = (int64_t)(this->ptr_b0);
                    x10 = (int64_t)(this->ptr_a8);
                }
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(((int64_t)((x9 - x10)) >> 3)) > (uint64_t)(x20));
        }
        this->ptr_b0 = x10;
        this->ptr_90 = this->ptr_88;
        x8 = (int64_t)(this->ptr_88);
        if (x0 != 0) {
            this->ptr_b0 = x0;
            operator_delete@plt(x0);
            x8 = (int64_t)(this->ptr_88);
        }
        if (x8 != 0) {
            this->ptr_90 = x8;
            operator_delete@plt(x8);
        }
        x0 = (int64_t)(this->ptr_70);
        if (x0 != 0) {
            this->ptr_78 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_58);
        if (x0 != 0) {
            this->ptr_60 = x0;
            auto call_19_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_19_1);
        }
        this->vtable = &vtable_Sexy_LazySingleton_CheatUIPanel;
        *(int64_t*)(&g_data_0x2574898) = 0;
        return x0;
        // 0x13c894c..0x13c8a84: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13c8b48 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        CheatUIPanel_vfunc_0_0x13c894c(this);
        return operator_delete@plt(this);
        // 0x13c8b48..0x13c8b6c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x24cf748) ---
    //   [0] 0x13c894c  own implementation (rendered above); introduced by N4Sexy13LazySingletonI12CheatUIPanelEE; deleting destructor (calls operator delete)
    //   [1] 0x13c8b48  own implementation (rendered above); introduced by N4Sexy13LazySingletonI12CheatUIPanelEE; deleting destructor (calls operator delete)
};
