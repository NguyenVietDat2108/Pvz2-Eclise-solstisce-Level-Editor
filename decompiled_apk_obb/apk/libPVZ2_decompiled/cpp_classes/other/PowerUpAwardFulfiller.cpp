// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PowerUpAwardFulfiller | VTable: 0x24c1a98 (3 virtual slots) | type_info 0x24c1ab0
// C++ name: PowerUpAwardFulfiller
// Inheritance (RTTI primary bases): PowerUpAwardFulfiller -> BaseAwardFulfiller -> AwardFulfiller
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PowerUpAwardFulfiller : public BaseAwardFulfiller {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    uint8_t u8_18; // +0x18
    int64_t ptr_28; // +0x28
    uint8_t u8_30; // +0x30
    int64_t ptr_40; // +0x40
    int32_t i32_48; // +0x48

    // vtable[1] @ 0x130a3dc (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_BaseAwardFulfiller;
        if (((this->u8_30) & 1) != 0) {
            operator_delete@plt(this->ptr_40);
        }
        if (((this->u8_18) & 1) != 0) {
            operator_delete@plt(this->ptr_28);
        }
        return operator_delete@plt(this);
        // 0x130a3dc..0x130a42c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x130a1a0 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1243e68(this->ptr_8, (this + 24), this->i32_48);
        // 0x130a1a0..0x130a1b4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1243e68 (276 bytes, 69 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1243e68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x2a8) - *(int64_t*)((char*)(arg0) + 0x2a0)));
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2a0));
        if (x8 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = 0;
            x23 = 0;
            x24 = (int64_t)(((int64_t)(x8) >> 5));
            x25 = (int64_t)((x21 + 16));
            x26 = (int64_t)(v1_1);
            x27 = 0x100000000;
            loc_1243ec4: // loop header
            x8 = (int64_t)(*(uint8_t*)((char*)(x25) - 0x10));
            if (((x8) & 1) == 0) {
                x0 = (int64_t)((x25 - 15));
                x28 = (int64_t)(((uint64_t)(x8) >> 1));
            } else {
                x0 = (int64_t)(*(int64_t*)(x25));
                x28 = (int64_t)(*(int64_t*)((char*)(x25) - 0x8));
            }
            if ((((uint64_t)(x26) < (uint64_t)(x28)) ? x26 : x28) != 0) {
                auto call_6_1 = memcmp@plt(x0, x20);
                if (((int32_t)(call_6_1)) != 0) goto loc_1243efc;
            }
            if (x28 != x26) {
                loc_1243efc:
                x22 = (int64_t)((x22 + x27));
                x23 = (int64_t)((x23 + 1));
                x25 = (int64_t)((x25 + 32));
                if ((uint64_t)(x24) > (uint64_t)(x23)) goto loc_1243ec4;
                goto loc_1243f2c;
            }
            if ((((int32_t)x23) & (1ULL << 31)) == 0) {
                auto v11_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)((x21 + ((int64_t)(x22) >> 27))) + 0x18))) + ((int32_t)x19)))) & (~((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)((x21 + ((int64_t)(x22) >> 27))) + 0x18))) + ((int32_t)x19))))) >> 31)));
                *(int32_t*)((char*)((x21 + ((int64_t)(x22) >> 27))) + 0x18) = ((int32_t)(v11_1));
            }
        }
        loc_1243f2c:
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x1243e68..0x1243f7c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24c1a98) ---
    //   [0] 0x7eb304  inherited, implemented by BaseAwardFulfiller; introduced by BaseAwardFulfiller
    //   [1] 0x130a3dc  own implementation (rendered above); introduced by BaseAwardFulfiller; deleting destructor (calls operator delete)
    //   [2] 0x130a1a0  own implementation (rendered above); introduced by BaseAwardFulfiller
};
