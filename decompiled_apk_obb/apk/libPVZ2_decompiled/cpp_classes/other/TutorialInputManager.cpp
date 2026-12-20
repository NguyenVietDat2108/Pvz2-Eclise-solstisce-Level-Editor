// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: TutorialInputManager | VTable: 0x2376e08 (2 virtual slots) | type_info 0x2376e30
// C++ name: TutorialInputManager
// Inheritance (RTTI primary bases): TutorialInputManager -> N4Sexy13LazySingletonI20TutorialInputManagerEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class TutorialInputManager : public Sexy_LazySingleton_TutorialInputManager {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x5b1180 (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_TutorialInputManager;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_10);
        if (x0->ptr_10 != 0) {
            x8 = (int64_t)(this->ptr_18);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_10);
                goto loc_5b11e4;
            }
            x0 = (int64_t)(x20);
            loc_5b11e4:
            this->ptr_18 = x20;
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        this->vtable = &vtable_Sexy_LazySingleton_TutorialInputManager;
        *(int64_t*)(&g_data_0x2569da0) = 0;
        return x0;
        // 0x5b1180..0x5b1214: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5b1214 (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_TutorialInputManager;
        x20 = (int64_t)(this->ptr_10);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_18);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_10);
                goto loc_5b1278;
            }
            x0 = (int64_t)(x20);
            loc_5b1278:
            this->ptr_18 = x20;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_Sexy_LazySingleton_TutorialInputManager;
        *(int64_t*)(&g_data_0x2569da0) = 0;
        return operator_delete@plt(this);
        // 0x5b1214..0x5b12ac: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x2376e08) ---
    //   [0] 0x5b1180  own implementation (rendered above); introduced by N4Sexy13LazySingletonI20TutorialInputManagerEE; deleting destructor (calls operator delete)
    //   [1] 0x5b1214  own implementation (rendered above); introduced by N4Sexy13LazySingletonI20TutorialInputManagerEE; deleting destructor (calls operator delete)
};
