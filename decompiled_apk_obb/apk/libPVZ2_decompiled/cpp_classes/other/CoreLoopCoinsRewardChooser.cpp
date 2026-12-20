// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CoreLoopCoinsRewardChooser | VTable: 0x24c7d70 (3 virtual slots) | type_info 0x24c7d90
// C++ name: CoreLoopCoinsRewardChooser
// Inheritance (RTTI primary bases): CoreLoopCoinsRewardChooser -> CoreLoopCurrencyRewardChooser
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CoreLoopCoinsRewardChooser : public CoreLoopCurrencyRewardChooser {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18

    // vtable[1] @ 0x13677ec (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_CoreLoopCurrencyRewardChooser;
        x20 = (int64_t)(this->ptr_10);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_18);
            if (x8 != x20) {
                do {
                    x21 = (int64_t)((x8 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_10);
                goto loc_1367850;
            }
            x0 = (int64_t)(x20);
            loc_1367850:
            this->ptr_18 = x20;
            operator_delete@plt(x0);
        }
        return operator_delete@plt(this);
        // 0x13677ec..0x136786c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x136771c (208 bytes, 52 instructions)
    // floats: [25]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int64_t*)(sret_x8) = &vtable_GeneralAwardSet;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        auto call_0_1 = CoreLoopCurrencyRewardChooser_vfunc_2_0x82cb40(/* sret_x8= */ &local_8);
        *(__int128*)((char*)(sret_x8) + 0x8) = *(__int128*)(&local_10);
        *(int64_t*)((char*)(sret_x8) + 0x18) = local_20;
        auto v0_2 = ((*(int64_t*)((char*)(sret_x8) + 0x10) - std::bit_cast<uint64_t>(*(__int128*)(&local_10))) & 0x3fffffffc0);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(std::bit_cast<uint64_t>(*(__int128*)(&local_10)));
        if (v0_2 == 64) {
            auto v1_1 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x38))) + 12)))) * (int64_t)(int32_t)(0x51eb851f));
            double fv1_2 = ((double)((int32_t)(((int32_t)((((int32_t)(((int64_t)(v1_1) >> 35))) + ((int32_t)(((uint64_t)(v1_1) >> 63)))))))));
            *(int32_t*)((char*)(x8) + 0x38) = ((int32_t)(((int32_t)((floor(fv1_2) * 25.0)))));
        }
        return x0;
        // 0x136771c..0x13677ec: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24c7d70) ---
    //   [0] 0x82cdf4  inherited, implemented by CoreLoopCurrencyRewardChooser; introduced by CoreLoopCurrencyRewardChooser
    //   [1] 0x13677ec  own implementation (rendered above); introduced by CoreLoopCurrencyRewardChooser; deleting destructor (calls operator delete)
    //   [2] 0x136771c  own implementation (rendered above); introduced by CoreLoopCurrencyRewardChooser
};
