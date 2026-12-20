// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlayerSegmentationFilter | VTable: 0x2380de8 (2 virtual slots) | type_info 0x2380e10
// C++ name: PlayerSegmentationFilter
// Inheritance (RTTI primary bases): PlayerSegmentationFilter -> N4Sexy13LazySingletonI24PlayerSegmentationFilterEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PlayerSegmentationFilter : public Sexy_LazySingleton_PlayerSegmentationFilter {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30

    // vtable[0] @ 0x644044 (220 bytes, 55 instructions) - deleting destructor (calls operator delete)
    // strings: ["D@d"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlayerSegmentationFilter;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_28);
        if (x0->ptr_28 != 0) {
            x8 = (int64_t)(this->ptr_30);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_28);
                goto loc_6440a8;
            }
            x0 = (int64_t)(x20);
            loc_6440a8:
            this->ptr_30 = x20;
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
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
                goto loc_6440f0;
            }
            x0 = (int64_t)(x20);
            loc_6440f0:
            this->ptr_18 = x20;
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        this->vtable = &vtable_Sexy_LazySingleton_PlayerSegmentationFilter;
        *(int64_t*)(&g_data_0x256b650) = 0;
        return x0;
        // 0x644044..0x644120: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x644120 (224 bytes, 56 instructions) - deleting destructor (calls operator delete)
    // strings: ["D@d"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlayerSegmentationFilter;
        x20 = (int64_t)(this->ptr_28);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_30);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_28);
                goto loc_644184;
            }
            x0 = (int64_t)(x20);
            loc_644184:
            this->ptr_30 = x20;
            operator_delete@plt(x0);
        }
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
                goto loc_6441cc;
            }
            x0 = (int64_t)(x20);
            loc_6441cc:
            this->ptr_18 = x20;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_Sexy_LazySingleton_PlayerSegmentationFilter;
        *(int64_t*)(&g_data_0x256b650) = 0;
        return operator_delete@plt(this);
        // 0x644120..0x644200: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x2380de8) ---
    //   [0] 0x644044  own implementation (rendered above); introduced by N4Sexy13LazySingletonI24PlayerSegmentationFilterEE; deleting destructor (calls operator delete)
    //   [1] 0x644120  own implementation (rendered above); introduced by N4Sexy13LazySingletonI24PlayerSegmentationFilterEE; deleting destructor (calls operator delete)
};
