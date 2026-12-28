// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::MTX::BridgeMTXCallback | VTable: 0x24fa4b8 (3 virtual slots) | type_info 0x24fa4d0
// C++ name: EA::Nimble::MTX::BridgeMTXCallback
// Inheritance (RTTI primary bases): EA::Nimble::MTX::BridgeMTXCallback -> EA::Nimble::BridgeCallback
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_MTX_BridgeMTXCallback : public EA_Nimble_BridgeCallback {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x198b97c (468 bytes, 117 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(8);
        *(int64_t*)(call_0_1) = 0;
        auto call_0_2 = operator_new@plt(8);
        *(int64_t*)(call_0_2) = 1;
        auto vcall_0_3 = arg1->vfunc_21(*(int64_t*)(*(int64_t*)(arg2)));
        *(int64_t*)(call_0_1) = vcall_0_3;
        local_10 = (int64_t)(g_data_0x198b92c);
        *(int64_t*)(call_0_2) = (*(int64_t*)(call_0_2) + 1);
        x0 = (int64_t)((this->ptr_8 + ((int64_t)(this->ptr_18) >> 1)));
        x8 = (int64_t)(this->ptr_10);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_2);
        if (((this->ptr_18) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
        }
        ((auto(*)(...))(x8))(x0, sp);
        *(int64_t*)(local_8) = (*(int64_t*)(local_8) - 1);
        x0 = (int64_t)(local_8);
        if ((*(int64_t*)(x0) - 1) == 0) {
            x8 = (int64_t)(local_10);
            if (x8 != 0) {
                ((auto(*)(...))(x8))(local_0);
                x0 = (int64_t)(local_8);
            }
            if (x0 != 0) {
                auto call_6_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_6_1);
            }
        }
        *(int64_t*)(x20) = (*(int64_t*)(x20) - 1);
        if ((*(int64_t*)(x20) - 1) == 0) {
            if (*(int64_t*)(x19) != 0) {
                auto call_9_1 = EA_Nimble_getEnv@plt();
                call_9_1->vfunc_22(*(int64_t*)(x19));
            }
            operator_delete@plt(x19);
            auto call_10_2 = operator_delete@plt(x20);
            x0 = (int64_t)(call_10_2);
        }
        return x0;
        // 0x198b97c..0x198bb50: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // vtable[1] @ 0x19926b8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x19926b8..0x19926bc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x19926c8 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x19926c8..0x19926cc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x198b92c (80 bytes, 20 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_198b92c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        if (x0 != 0) {
            x19 = (int64_t)(x0);
            if (*(int64_t*)(x19) != 0) {
                auto call_2_1 = EA_Nimble_getEnv@plt();
                call_2_1->vfunc_22(*(int64_t*)(x19));
            }
            return operator_delete@plt(x19);
        }
        return x0;
        // 0x198b92c..0x198b97c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24fa4b8) ---
    //   [0] 0x198b97c  own implementation (rendered above); introduced by EA::Nimble::MTX::BridgeMTXCallback; deleting destructor (calls operator delete)
    //   [1] 0x19926b8  own implementation (rendered above); introduced by EA::Nimble::MTX::BridgeMTXCallback
    //   [2] 0x19926c8  own implementation (rendered above); introduced by EA::Nimble::MTX::BridgeMTXCallback; deleting destructor (calls operator delete)
};
