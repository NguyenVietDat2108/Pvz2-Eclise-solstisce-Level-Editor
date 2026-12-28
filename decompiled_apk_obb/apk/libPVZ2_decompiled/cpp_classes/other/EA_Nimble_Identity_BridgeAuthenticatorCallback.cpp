// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::Identity::BridgeAuthenticatorCallback | VTable: 0x24fa2b8 (3 virtual slots) | type_info 0x24fa2d0
// C++ name: EA::Nimble::Identity::BridgeAuthenticatorCallback
// Inheritance (RTTI primary bases): EA::Nimble::Identity::BridgeAuthenticatorCallback -> EA::Nimble::BridgeCallback
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_Identity_BridgeAuthenticatorCallback : public EA_Nimble_BridgeCallback {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x1984b20 (912 bytes, 228 instructions) - deleting destructor (calls operator delete)
    // strings: ["@"]
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        auto call_0_1 = operator_new@plt(8);
        *(int64_t*)(call_0_1) = 0;
        auto call_0_2 = operator_new@plt(8);
        *(int64_t*)(call_0_2) = 1;
        auto vcall_0_3 = arg1->vfunc_21(*(int64_t*)(*(int64_t*)(arg2)));
        *(int64_t*)(call_0_1) = vcall_0_3;
        auto call_0_4 = operator_new@plt(8);
        *(int64_t*)(call_0_4) = 0;
        auto call_0_5 = operator_new@plt(32);
        auto v0_6 = &vtable_std_shared_ptr_pointer_EA_Nimble_Base_NimbleCppErrorBridge_std_default_delete_EA_Nimble_Base_NimbleCppErrorBridge_std_allocator_EA_Nimble_Base_NimbleCppErrorBridge;
        *(int64_t*)((char*)(call_0_5) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_5) + 0x18) = call_0_4;
        *(int64_t*)((call_0_5 + 0x8)) = 0;
        *(int64_t*)(call_0_5) = v0_6;
        auto vcall_0_7 = arg1->vfunc_21(*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x8));
        *(int64_t*)(call_0_4) = vcall_0_7;
        local_18 = (int64_t)(&vtable_EA_Nimble_Identity_Authenticator);
        local_20 = (int64_t)(call_0_1);
        *(int64_t*)(call_0_2) = (*(int64_t*)(call_0_2) + 1);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_2);
        x21 = (int64_t)(call_0_5);
        x24 = (int64_t)(&vtable_EA_Nimble_Identity_Authenticator);
        x25 = (int64_t)(call_0_4);
        x26 = (int64_t)((call_0_5 + 0x8));
        do {
            uint64_t excl_1_1 = *(volatile uint64_t*)(x26);
            *(volatile uint64_t*)(x26) = (excl_1_1 + 1);
        } while (0 != 0);
        local_0 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        x23 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        do {
            uint64_t excl_3_1 = *(volatile uint64_t*)(x26);
            *(volatile uint64_t*)(x26) = (excl_3_1 + 1);
        } while (0 != 0);
        x0 = (int64_t)((this->ptr_8 + ((int64_t)(this->ptr_18) >> 1)));
        x8 = (int64_t)(this->ptr_10);
        if (((this->ptr_18) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
        }
        ((auto(*)(...))(x8))(x0, &local_18, sp);
        local_0 = (int64_t)((x23 + 16));
        if (this != 0) {
            x8 = (int64_t)((this + 8));
            do {
                uint64_t excl_8_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_8_1 - 1);
                x9 = (int64_t)(excl_8_1);
            } while (0 != 0);
            if (x9 == 0) {
                this->vfunc_2() /* EA::Nimble::Identity::BridgeAuthenticatorCallback::vfunc_2 */;
                std_shared_weak_count_release_weak@plt(this);
            }
        }
        do {
            uint64_t excl_11_1 = *(volatile uint64_t*)(x26);
            *(volatile uint64_t*)(x26) = (excl_11_1 - 1);
            x8 = (int64_t)(excl_11_1);
        } while (0 != 0);
        if (x8 == 0) {
            x21->vfunc_2();
            std_shared_weak_count_release_weak@plt(x21);
        }
        local_18 = (int64_t)((x24 + 16));
        *(int64_t*)(local_28) = (*(int64_t*)(local_28) - 1);
        x0 = (int64_t)(local_28);
        if ((*(int64_t*)(x0) - 1) == 0) {
            x8 = (int64_t)(local_30);
            if (x8 != 0) {
                ((auto(*)(...))(x8))(local_20);
                x0 = (int64_t)(local_28);
            }
            if (x0 != 0) {
                auto call_18_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_18_1);
            }
        }
        do {
            uint64_t excl_19_1 = *(volatile uint64_t*)(x26);
            *(volatile uint64_t*)(x26) = (excl_19_1 - 1);
            x8 = (int64_t)(excl_19_1);
        } while (0 != 0);
        if (x8 == 0) {
            x21->vfunc_2();
            auto call_21_2 = std_shared_weak_count_release_weak@plt(x21);
            x0 = (int64_t)(call_21_2);
        }
        *(int64_t*)(x20) = (*(int64_t*)(x20) - 1);
        if ((*(int64_t*)(x20) - 1) == 0) {
            operator_delete@plt(x19);
            auto call_23_2 = operator_delete@plt(x20);
            x0 = (int64_t)(call_23_2);
        }
        return x0;
        // 0x1984b20..0x1984eb0: 228 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 49 basic blocks (4 unwind)
    }

    // vtable[1] @ 0x19926b8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x19926b8..0x19926bc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x19926a4 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x19926a4..0x19926a8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1984eb0 (12 bytes, 3 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_1984eb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x1984eb0..0x1984ebc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24fa2b8) ---
    //   [0] 0x1984b20  own implementation (rendered above); introduced by EA::Nimble::Identity::BridgeAuthenticatorCallback; deleting destructor (calls operator delete)
    //   [1] 0x19926b8  own implementation (rendered above); introduced by EA::Nimble::Identity::BridgeAuthenticatorCallback
    //   [2] 0x19926a4  own implementation (rendered above); introduced by EA::Nimble::Identity::BridgeAuthenticatorCallback; deleting destructor (calls operator delete)
};
