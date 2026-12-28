// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::Identity::NimbleGenericAuthenticationConductorBridge | VTable: 0x24fa3f8 (3 virtual slots) | type_info 0x24fa410
// C++ name: EA::Nimble::Identity::NimbleGenericAuthenticationConductorBridge
// Inheritance (RTTI primary bases): EA::Nimble::Identity::NimbleGenericAuthenticationConductorBridge -> EA::Nimble::BridgeCallback
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_Identity_NimbleGenericAuthenticationConductorBridge : public EA_Nimble_BridgeCallback {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x1989478 (908 bytes, 227 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(int64_t*)(arg2));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg2) + 0x8) - *(int64_t*)(arg2))) >> 3));
        if (((int64_t)((*(int64_t*)((char*)(arg2) + 0x8) - x8)) >> 3) != 2) {
            if (x9 != 1) goto loc_19896c4;
            auto call_2_1 = operator_new@plt(8);
            *(int64_t*)(call_2_1) = 0;
            auto call_2_2 = operator_new@plt(8);
            *(int64_t*)(call_2_2) = 1;
            auto vcall_2_3 = arg1->vfunc_21(*(int64_t*)(x8));
            *(int64_t*)(call_2_1) = vcall_2_3;
            local_10 = (int64_t)(g_data_0x1989804);
            *(int64_t*)(call_2_2) = (*(int64_t*)(call_2_2) + 1);
            x0 = (int64_t)(vcall_2_3);
            x19 = (int64_t)(call_2_1);
            x20 = (int64_t)(call_2_2);
            if ((*(int64_t*)(x20) + 1) == 0) {
                if (x0 != 0) {
                    auto call_4_1 = EA_Nimble_getEnv@plt();
                    call_4_1->vfunc_22(*(int64_t*)(x19));
                }
                operator_delete@plt(x19);
                operator_delete@plt(x20);
            }
            ((RtObject*)(this->ptr_8))->vfunc_2(sp);
            *(int64_t*)(local_8) = (*(int64_t*)(local_8) - 1);
            x0 = (int64_t)(local_8);
            if ((*(int64_t*)(x0) - 1) == 0) {
                x8 = (int64_t)(local_10);
                if (x8 != 0) {
                    ((auto(*)(...))(x8))(local_0);
                    x0 = (int64_t)(local_8);
                }
                if (x0 != 0) {
                    auto call_10_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_10_1);
                }
            }
            *(int64_t*)(x20) = (*(int64_t*)(x20) - 1);
            if ((*(int64_t*)(x20) - 1) != 0) goto loc_19896c4;
            if (*(int64_t*)(x19) == 0) goto loc_19896b4;
            auto call_13_1 = EA_Nimble_getEnv@plt();
            call_13_1->vfunc_22(*(int64_t*)(x19));
            goto loc_19896b4;
        }
        auto call_14_1 = operator_new@plt(8);
        *(int64_t*)(call_14_1) = 0;
        auto call_14_2 = operator_new@plt(8);
        *(int64_t*)(call_14_2) = 1;
        auto vcall_14_3 = arg1->vfunc_21(*(int64_t*)(x8));
        *(int64_t*)(call_14_1) = vcall_14_3;
        local_10 = (int64_t)(g_data_0x1989854);
        *(int64_t*)(call_14_2) = (*(int64_t*)(call_14_2) + 1);
        x0 = (int64_t)(vcall_14_3);
        x19 = (int64_t)(call_14_1);
        x20 = (int64_t)(call_14_2);
        if ((*(int64_t*)(x20) + 1) == 0) {
            if (x0 != 0) {
                auto call_16_1 = EA_Nimble_getEnv@plt();
                call_16_1->vfunc_22(*(int64_t*)(x19));
            }
            operator_delete@plt(x19);
            operator_delete@plt(x20);
        }
        ((RtObject*)(this->ptr_8))->vfunc_3(sp);
        *(int64_t*)(local_8) = (*(int64_t*)(local_8) - 1);
        x0 = (int64_t)(local_8);
        if ((*(int64_t*)(x0) - 1) == 0) {
            x8 = (int64_t)(local_10);
            if (x8 != 0) {
                ((auto(*)(...))(x8))(local_0);
                x0 = (int64_t)(local_8);
            }
            if (x0 != 0) {
                auto call_22_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_22_1);
            }
        }
        *(int64_t*)(x20) = (*(int64_t*)(x20) - 1);
        if ((*(int64_t*)(x20) - 1) == 0) {
            if (*(int64_t*)(x19) != 0) {
                auto call_25_1 = EA_Nimble_getEnv@plt();
                call_25_1->vfunc_22(*(int64_t*)(x19));
            }
            loc_19896b4:
            operator_delete@plt(x19);
            auto call_26_2 = operator_delete@plt(x20);
            x0 = (int64_t)(call_26_2);
        }
        loc_19896c4:
        return x0;
        // 0x1989478..0x1989804: 227 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 49 basic blocks (5 unwind)
    }

    // vtable[1] @ 0x19926b8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x19926b8..0x19926bc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x19926bc (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x19926bc..0x19926c0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1989804 (80 bytes, 20 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_1989804(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x1989804..0x1989854: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x1989854 (80 bytes, 20 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_1989854(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x1989854..0x19898a4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24fa3f8) ---
    //   [0] 0x1989478  own implementation (rendered above); introduced by EA::Nimble::Identity::NimbleGenericAuthenticationConductorBridge; deleting destructor (calls operator delete)
    //   [1] 0x19926b8  own implementation (rendered above); introduced by EA::Nimble::Identity::NimbleGenericAuthenticationConductorBridge
    //   [2] 0x19926bc  own implementation (rendered above); introduced by EA::Nimble::Identity::NimbleGenericAuthenticationConductorBridge; deleting destructor (calls operator delete)
};
