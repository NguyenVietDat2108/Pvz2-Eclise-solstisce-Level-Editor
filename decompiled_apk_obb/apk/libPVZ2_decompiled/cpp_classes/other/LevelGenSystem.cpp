// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelGenSystem | VTable: 0x23c19c0 (2 virtual slots) | type_info 0x23c19d0
// C++ name: LevelGenSystem
// Inheritance (RTTI primary bases): LevelGenSystem -> N4Sexy13LazySingletonI14LevelGenSystemEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class LevelGenSystem : public Sexy_LazySingleton_LevelGenSystem {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_13a0; // +0x13a0
    int64_t ptr_13a8; // +0x13a8

    // vtable[0] @ 0xa23bcc (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_LevelGenSystem;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_13a0);
        x21 = (int64_t)(this->ptr_13a8);
        if (x0->ptr_13a0 != x0->ptr_13a8) {
            do {
                x0 = (int64_t)(*(int64_t*)(x20));
                if (x0 != 0) {
                    auto vcall_2_1 = x0->vfunc_1();
                    x0 = (int64_t)(vcall_2_1);
                }
                x20 = (int64_t)((x20 + 8));
            } while (x21 != x20);
            x20 = (int64_t)(this->ptr_13a0);
        }
        this->ptr_13a8 = x20;
        if (x20 != 0) {
            this->ptr_13a8 = x20;
            auto call_6_1 = operator_delete@plt(x20);
            x0 = (int64_t)(call_6_1);
        }
        this->vtable = &vtable_Sexy_LazySingleton_LevelGenSystem;
        *(int64_t*)(&g_data_0x25770a0) = 0;
        return x0;
        // 0xa23bcc..0xa23c60: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa23c60 (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_LevelGenSystem;
        x20 = (int64_t)(this->ptr_13a0);
        x21 = (int64_t)(this->ptr_13a8);
        if (x20 != x21) {
            do {
                x0 = (int64_t)(*(int64_t*)(x20));
                if (x0 != 0) {
                    x0->vfunc_1();
                }
                x20 = (int64_t)((x20 + 8));
            } while (x21 != x20);
            x20 = (int64_t)(this->ptr_13a0);
        }
        this->ptr_13a8 = x20;
        if (x20 != 0) {
            this->ptr_13a8 = x20;
            operator_delete@plt(x20);
        }
        this->vtable = &vtable_Sexy_LazySingleton_LevelGenSystem;
        *(int64_t*)(&g_data_0x25770a0) = 0;
        return operator_delete@plt(this);
        // 0xa23c60..0xa23cf8: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x23c19c0) ---
    //   [0] 0xa23bcc  own implementation (rendered above); introduced by N4Sexy13LazySingletonI14LevelGenSystemEE; deleting destructor (calls operator delete)
    //   [1] 0xa23c60  own implementation (rendered above); introduced by N4Sexy13LazySingletonI14LevelGenSystemEE; deleting destructor (calls operator delete)
};
