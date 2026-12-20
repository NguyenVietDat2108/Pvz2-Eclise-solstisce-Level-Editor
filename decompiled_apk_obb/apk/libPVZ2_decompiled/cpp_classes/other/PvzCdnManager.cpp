// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PvzCdnManager | VTable: 0x23ca0a0 (2 virtual slots) | type_info 0x23ca150
// C++ name: PvzCdnManager
// Inheritance (RTTI primary bases): PvzCdnManager -> N4Sexy13LazySingletonI13PvzCdnManagerEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PvzCdnManager : public Sexy_LazySingleton_PvzCdnManager {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_50; // +0x50
    int64_t ptr_80; // +0x80
    uint8_t u8_a0; // +0xa0
    int64_t ptr_b0; // +0xb0

    // vtable[0] @ 0xa8a020 (288 bytes, 72 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        this->vtable = &vtable_PvzCdnManager;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        if (this->ptr_18 != 0) {
            sub_81c54c();
            this->ptr_18 = 0;
        }
        x20 = (int64_t)(this->ptr_10);
        if (x20 != 0) {
            sub_a8a16c(x20);
            operator_delete@plt(x20);
            this->ptr_10 = 0;
        }
        if (((this->u8_a0) & 1) != 0) {
            operator_delete@plt(this->ptr_b0);
        }
        x0 = (int64_t)(this->ptr_80);
        if ((this + 96) != x0) {
            if (x0 == 0) goto loc_a8a0bc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a8a0b8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a8a0b8:
        ((auto(*)(...))(x8))(x0);
        loc_a8a0bc:
        x0 = (int64_t)(this->ptr_50);
        if ((this + 48) != x0) {
            if (x0 == 0) {
                loc_a8a0e8:
                this->vtable = &vtable_Sexy_LazySingleton_PvzCdnManager;
                *(int64_t*)(&g_data_0x256e688) = 0;
                return x0;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a8a0e4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a8a0e4:
        auto vcall_15_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_15_1);
        goto loc_a8a0e8;
        // 0xa8a020..0xa8a140: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // vtable[1] @ 0xa8a254 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PvzCdnManager_vfunc_0_0xa8a020(this);
        return operator_delete@plt(this);
        // 0xa8a254..0xa8a278: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa89fa8 (120 bytes, 30 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a89fa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        if ((arg0 + 48) != x0) {
            if (x0 == 0) goto loc_a89fe4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a89fe0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a89fe0:
        ((auto(*)(...))(x8))(x0);
        loc_a89fe4:
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (arg0 != x0) {
            if (x0 == 0) {
                return x0;
            }
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a8a008;
        }
        x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a8a008:
        return ((auto(*)(...))(x1))(x0);
        // 0xa89fa8..0xa8a020: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xa8a16c (232 bytes, 58 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a8a16c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
            if (x8 != x20) {
                do {
                    x21 = (int64_t)((x8 - 32));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                goto loc_a8a1c0;
            }
            x0 = (int64_t)(x20);
            loc_a8a1c0:
            *(int64_t*)((char*)(arg0) + 0x68) = x20;
            operator_delete@plt(x0);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x58));
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x28) = x0;
            operator_delete@plt(x0);
        }
        auto call_12_1 = sub_c20ddc((arg0 + 24));
        x0 = (int64_t)(call_12_1);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x20) goto loc_a8a23c;
            do {
                x21 = (int64_t)((x8 - 32));
                if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_a8a240;
        }
        return x0;
        loc_a8a23c:
        x0 = (int64_t)(x20);
        loc_a8a240:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0xa8a16c..0xa8a254: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0xc20ddc (48 bytes, 12 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c20ddc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_96cad4(*(int64_t*)(0x2513070), arg0);
        return call_0_1;
        // 0xc20ddc..0xc20e0c: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x23ca0a0) ---
    //   [0] 0xa8a020  own implementation (rendered above); introduced by N4Sexy13LazySingletonI13PvzCdnManagerEE; deleting destructor (calls operator delete)
    //   [1] 0xa8a254  own implementation (rendered above); introduced by N4Sexy13LazySingletonI13PvzCdnManagerEE; deleting destructor (calls operator delete)
};
