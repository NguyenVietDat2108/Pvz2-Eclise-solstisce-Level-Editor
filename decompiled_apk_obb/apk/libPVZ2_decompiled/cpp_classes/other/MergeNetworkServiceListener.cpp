// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: MergeNetworkServiceListener | VTable: 0x23c6040 (14 virtual slots) | type_info 0x23c60e0
// C++ name: MergeNetworkServiceListener
// Inheritance (RTTI primary bases): MergeNetworkServiceListener -> PvZ2NetworkServiceListener -> Sexy::NetworkServiceListener
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class MergeNetworkServiceListener : public PvZ2NetworkServiceListener {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10

    // vtable[0] @ 0xa4fc54 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_MergeNetworkServiceListener;
        auto call_0_1 = sub_96cad4(this->ptr_10, this);
        return call_0_1;
        // 0xa4fc54..0xa4fc88: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[1] @ 0xa4fc88 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_MergeNetworkServiceListener;
        sub_96cad4(this->ptr_10, this);
        return operator_delete@plt(this);
        // 0xa4fc88..0xa4fcc8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[4] @ 0xa4fcc8 (256 bytes, 64 instructions)
    // strings: ["fail","$.status"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(this);
        if (x0 != arg3) {
            return x0;
        }
        auto call_2_1 = sub_16328c4(arg2, "$.status", "fail");
        auto call_2_2 = strcmp@plt(call_2_1, "fail");
        if (((int32_t)(call_2_2)) != 0) {
            auto vcall_3_1 = ((RtObject*)(this->ptr_10))->vfunc_3(0xc99658);
            *(int32_t*)((char*)(this->ptr_10) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(this->ptr_10) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(this->ptr_10) + 0x50))) + 1));
            x21 = (int64_t)(this->ptr_10);
            x22 = (int64_t)(*(int64_t*)(vcall_3_1));
            x23 = (int64_t)(*(int64_t*)((char*)(vcall_3_1) + 0x8));
            if (x22 != x23) {
                do {
                    x22->vfunc_5(arg2);
                    x22 = (int64_t)((x22 + 48));
                } while (x23 != x22);
                x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
            }
            *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x21);
            }
            x3 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x68));
            goto loc_a4fda4;
        }
        x3 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x60));
        loc_a4fda4:
        return ((auto(*)(...))(x3))(this, g_data_0x25779c8, arg2);
        // 0xa4fcc8..0xa4fdc8: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[5] @ 0xa4fdc8 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_9(arg1, 0) /* MergeNetworkServiceListener::vfunc_9 */;
        // 0xa4fdc8..0xa4fdd8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0xa4fdd8 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_9(arg1, 0) /* MergeNetworkServiceListener::vfunc_9 */;
        // 0xa4fdd8..0xa4fde8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0xa4fde8 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)(this);
        x2 = (int64_t)(arg2);
        if (x0 != arg3) {
            return x0;
        }
        return x0->vfunc_12(g_data_0x25779c8);
        // 0xa4fde8..0xa4fe08: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x16328c4 (96 bytes, 24 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16328c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(arg0);
        x19 = (int64_t)(arg2);
        if (x1 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
            if (x0 != *(int64_t*)((char*)(x8) + 0x38)) {
                if (((int32_t)(*(uint8_t*)(x1))) == 36) {
                    if (((int32_t)(*(uint8_t*)((x1 + 0x1)))) != 0) {
                        auto call_4_1 = sub_16326cc();
                        x0 = (int64_t)(call_4_1);
                    }
                    if (x0 != 0) {
                        if (((int32_t)(*(int32_t*)(x0))) == 1) {
                            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
                        }
                    }
                }
            }
        }
        return x19;
        // 0x16328c4..0x1632924: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x23c6040) ---
    //   [0] 0xa4fc54  own implementation (rendered above); introduced by PvZ2NetworkServiceListener
    //   [1] 0xa4fc88  own implementation (rendered above); introduced by PvZ2NetworkServiceListener; deleting destructor (calls operator delete)
    //   [2] 0x8665cc  inherited, implemented by PvZ2NetworkServiceListener; introduced by PvZ2NetworkServiceListener
    //   [3] 0x901ca0  inherited, implemented by PvZ2NetworkServiceListener; introduced by PvZ2NetworkServiceListener
    //   [4] 0xa4fcc8  own implementation (rendered above); introduced by PvZ2NetworkServiceListener
    //   [5] 0xa4fdc8  own implementation (rendered above); introduced by PvZ2NetworkServiceListener
    //   [6] 0xa4fdd8  own implementation (rendered above); introduced by PvZ2NetworkServiceListener
    //   [7] 0x901cac  inherited, implemented by PvZ2NetworkServiceListener; introduced by PvZ2NetworkServiceListener
    //   [8] 0x901cb0  inherited, implemented by PvZ2NetworkServiceListener; introduced by PvZ2NetworkServiceListener
    //   [9] 0xa4fde8  own implementation (rendered above); introduced by PvZ2NetworkServiceListener
    //   [10] 0x866724  inherited, implemented by PvZ2NetworkServiceListener; introduced by PvZ2NetworkServiceListener
    //   [11] 0x121d968  inherited, implemented by PvZ2NetworkServiceListener; introduced by PvZ2NetworkServiceListener
    //   [12] 0x121dd18  inherited, implemented by PvZ2NetworkServiceListener; introduced by PvZ2NetworkServiceListener
    //   [13] 0x121ddcc  inherited, implemented by PvZ2NetworkServiceListener; introduced by PvZ2NetworkServiceListener
};
