// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: MarketScheduleSystem | VTable: 0x248f608 (2 virtual slots) | type_info 0x248f6e0
// C++ name: MarketScheduleSystem
// Inheritance (RTTI primary bases): MarketScheduleSystem -> N4Sexy13LazySingletonI20MarketScheduleSystemEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class MarketScheduleSystem : public Sexy_LazySingleton_MarketScheduleSystem {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10

    // vtable[0] @ 0x10a2268 (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_MarketScheduleSystem;
        x0 = (int64_t)(this);
        x21 = (int64_t)(this->ptr_8);
        if (x0->ptr_8 != 0) {
            x20 = (int64_t)(this->ptr_10);
            if (x20 != x21) {
                do {
                    sub_109b078((x20 - 136));
                    x20 = (int64_t)((x20 - 136));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_8);
                goto loc_10a22c0;
            }
            x0 = (int64_t)(x21);
            loc_10a22c0:
            this->ptr_10 = x21;
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        this->vtable = &vtable_Sexy_LazySingleton_MarketScheduleSystem;
        *(int64_t*)(&g_data_0x2571570) = 0;
        return x0;
        // 0x10a2268..0x10a22f0: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10a22f0 (140 bytes, 35 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_MarketScheduleSystem;
        x21 = (int64_t)(this->ptr_8);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_10);
            if (x20 != x21) {
                do {
                    sub_109b078((x20 - 136));
                    x20 = (int64_t)((x20 - 136));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_8);
                goto loc_10a2348;
            }
            x0 = (int64_t)(x21);
            loc_10a2348:
            this->ptr_10 = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_Sexy_LazySingleton_MarketScheduleSystem;
        *(int64_t*)(&g_data_0x2571570) = 0;
        return operator_delete@plt(this);
        // 0x10a22f0..0x10a237c: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x109b078 (216 bytes, 54 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_109b078(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x60))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x70));
            x0 = (int64_t)(call_1_1);
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        if (x21 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0xb0)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0xb0));
                } while (x21 != x20);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
                goto loc_109b0d4;
            }
            x0 = (int64_t)(x21);
            loc_109b0d4:
            *(int64_t*)((char*)(arg0) + 0x48) = x21;
            auto call_7_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_7_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                goto loc_109b11c;
            }
            x0 = (int64_t)(x20);
            loc_109b11c:
            *(int64_t*)((char*)(arg0) + 0x30) = x20;
            auto call_16_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_16_1);
        }
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0x109b078..0x109b150: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x248f608) ---
    //   [0] 0x10a2268  own implementation (rendered above); introduced by N4Sexy13LazySingletonI20MarketScheduleSystemEE; deleting destructor (calls operator delete)
    //   [1] 0x10a22f0  own implementation (rendered above); introduced by N4Sexy13LazySingletonI20MarketScheduleSystemEE; deleting destructor (calls operator delete)
};
