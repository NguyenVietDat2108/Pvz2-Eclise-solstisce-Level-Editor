// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: RVPlantRentalScheduleSystem | VTable: 0x2380c48 (2 virtual slots) | type_info 0x2380d20
// C++ name: RVPlantRentalScheduleSystem
// Inheritance (RTTI primary bases): RVPlantRentalScheduleSystem -> N4Sexy13LazySingletonI27RVPlantRentalScheduleSystemEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class RVPlantRentalScheduleSystem : public Sexy_LazySingleton_RVPlantRentalScheduleSystem {
public:
    // vtable[0] @ 0x642ff8 (72 bytes, 18 instructions)
    // strings: ["`Nd"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_RVPlantRentalScheduleSystem;
        auto call_0_1 = sub_641dec((this + 0x8));
        this->vtable = &vtable_Sexy_LazySingleton_RVPlantRentalScheduleSystem;
        *(int64_t*)(&g_data_0x256b658) = 0;
        return call_0_1;
        // 0x642ff8..0x643040: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x643040 (76 bytes, 19 instructions) - deleting destructor (calls operator delete)
    // strings: ["`Nd"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_RVPlantRentalScheduleSystem;
        sub_641dec((this + 0x8));
        this->vtable = &vtable_Sexy_LazySingleton_RVPlantRentalScheduleSystem;
        *(int64_t*)(&g_data_0x256b658) = 0;
        return operator_delete@plt(this);
        // 0x643040..0x64308c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x641dec (212 bytes, 53 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_641dec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_641ea4;
            do {
                sub_643e90((x21 - 24));
                x22 = (int64_t)((x21 - 96));
                x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x38));
                if (x23 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x30));
                    if (x8 != x23) {
                        x24 = (int64_t)(x8);
                        do {
                            x24 = (int64_t)((x24 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x24);
                        } while (x23 != x8);
                        x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x38));
                        goto loc_641e64;
                    }
                    x0 = (int64_t)(x23);
                    loc_641e64:
                    *(int64_t*)((char*)(x21) - 0x30) = x23;
                    operator_delete@plt(x0);
                }
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x50));
                }
                x21 = (int64_t)(x22);
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_641ea8;
        }
        return x0;
        loc_641ea4:
        x0 = (int64_t)(x20);
        loc_641ea8:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x641dec..0x641ec0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x643e90 (204 bytes, 51 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_643e90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_643f40;
            do {
                x22 = (int64_t)((x21 - 48));
                x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                if (x23 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                    if (x8 != x23) {
                        x24 = (int64_t)(x8);
                        do {
                            x24 = (int64_t)((x24 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x24);
                        } while (x23 != x8);
                        x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                        goto loc_643f00;
                    }
                    x0 = (int64_t)(x23);
                    loc_643f00:
                    *(int64_t*)((char*)(x21) - 0x10) = x23;
                    operator_delete@plt(x0);
                }
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                }
                x21 = (int64_t)(x22);
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_643f44;
        }
        return x0;
        loc_643f40:
        x0 = (int64_t)(x20);
        loc_643f44:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x643e90..0x643f5c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x2380c48) ---
    //   [0] 0x642ff8  own implementation (rendered above); introduced by N4Sexy13LazySingletonI27RVPlantRentalScheduleSystemEE
    //   [1] 0x643040  own implementation (rendered above); introduced by N4Sexy13LazySingletonI27RVPlantRentalScheduleSystemEE; deleting destructor (calls operator delete)
};
