// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: WorldDataManager | VTable: 0x24312c0 (2 virtual slots) | type_info 0x24313f8
// C++ name: WorldDataManager
// Inheritance (RTTI primary bases): WorldDataManager
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class WorldDataManager {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28

    // vtable[0] @ 0xd94638 (184 bytes, 46 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_WorldDataManager;
        sub_d946f0(this);
        x20 = (int64_t)(this->ptr_20);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_28);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_20);
                goto loc_d946a0;
            }
            x0 = (int64_t)(x20);
            loc_d946a0:
            this->ptr_28 = x20;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_8);
        if (x0 != 0) {
            this->ptr_10 = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0xd94638..0xd946f0: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[1] @ 0xd947f8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        WorldDataManager_vfunc_0_0xd94638(this);
        return operator_delete@plt(this);
        // 0xd947f8..0xd9481c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xd946f0 (240 bytes, 60 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d946f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) == *(int64_t*)((char*)(x0) + 0x8)) {
            x8 = (int64_t)(x9);
        } else {
            x20 = 0;
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + (x20 << 3)));
                if (x0 != 0) {
                    auto vcall_4_1 = x0->vfunc_3();
                    x0 = (int64_t)(vcall_4_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                }
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(((int64_t)((x9 - x8)) >> 3)) > (uint64_t)(x20));
        }
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x9 != x20) {
            x21 = 0;
            x22 = 0;
            x23 = 0x2593760;
            x24 = 0xaaaaaaaaaaaaaaab;
            do {
                auto call_8_1 = sub_94d55c(*(int64_t*)(x23), (x20 + x21));
                x0 = (int64_t)(call_8_1);
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                x21 = (int64_t)((x21 + 24));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)((((int64_t)((x9 - x20)) >> 3) * x24)) > (uint64_t)(x22));
        }
        if (x20 != x9) {
            x21 = (int64_t)(x9);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(x9) - 0x8));
                    x0 = (int64_t)(call_12_1);
                }
                x9 = (int64_t)(x21);
            } while (x20 != x9);
        }
        *(int64_t*)((char*)(arg0) + 0x28) = x20;
        return x0;
        // 0xd946f0..0xd947e0: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xd947e0 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d947e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0xd947e0..0xd947f8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x24312c0) ---
    //   [0] 0xd94638  own implementation (rendered above); introduced by WorldDataManager; deleting destructor (calls operator delete)
    //   [1] 0xd947f8  own implementation (rendered above); introduced by WorldDataManager; deleting destructor (calls operator delete)
};
