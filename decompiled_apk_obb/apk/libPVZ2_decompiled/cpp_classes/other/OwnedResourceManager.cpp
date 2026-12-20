// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: OwnedResourceManager | VTable: 0x24c6348 (2 virtual slots) | type_info 0x24c6358
// C++ name: OwnedResourceManager
// Inheritance (RTTI primary bases): OwnedResourceManager
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class OwnedResourceManager {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10

    // vtable[0] @ 0x134678c (196 bytes, 49 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_OwnedResourceManager;
        x0 = (int64_t)(this);
        x20 = (int64_t)(*(int64_t*)((this + 0x8)));
        x21 = (int64_t)((this + 0x8));
        x22 = (int64_t)(this->ptr_10);
        if (*(int64_t*)((x0 + 0x8)) != x0->ptr_10) {
            do {
                auto call_1_1 = sub_ce41dc(x20);
                x0 = (int64_t)(call_1_1);
                x20 = (int64_t)((x20 + 24));
            } while (x22 != x20);
            x20 = (int64_t)(this->vtable);
        }
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_10);
            if (x8 == x20) goto loc_1346824;
            x22 = (int64_t)(x8);
            do {
                x22 = (int64_t)((x22 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x22);
            } while (x20 != x8);
            x0 = (int64_t)(this->vtable);
            goto loc_1346828;
        }
        return x0;
        loc_1346824:
        x0 = (int64_t)(x20);
        loc_1346828:
        this->ptr_10 = x20;
        return operator_delete@plt(x0);
        // 0x134678c..0x1346850: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x1346850 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        OwnedResourceManager_vfunc_0_0x134678c(this);
        return operator_delete@plt(this);
        // 0x1346850..0x1346874: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x24c6348) ---
    //   [0] 0x134678c  own implementation (rendered above); introduced by OwnedResourceManager; deleting destructor (calls operator delete)
    //   [1] 0x1346850  own implementation (rendered above); introduced by OwnedResourceManager; deleting destructor (calls operator delete)
};
