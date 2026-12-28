// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::Identity::BridgeAccessTokenCallback | VTable: 0x24fa378 (3 virtual slots) | type_info 0x24fa390
// C++ name: EA::Nimble::Identity::BridgeAccessTokenCallback
// Inheritance (RTTI primary bases): EA::Nimble::Identity::BridgeAccessTokenCallback -> EA::Nimble::BridgeCallback
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_Identity_BridgeAccessTokenCallback : public EA_Nimble_BridgeCallback {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x1985ac0 (916 bytes, 229 instructions) - deleting destructor (calls operator delete)
    // strings: ["@"]
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0;
        auto call_0_1 = operator_new@plt(8);
        *(int64_t*)(call_0_1) = 0;
        auto call_0_2 = operator_new@plt(8);
        *(int64_t*)(call_0_2) = 1;
        auto vcall_0_3 = arg1->vfunc_21(*(int64_t*)(*(int64_t*)(arg2)));
        *(int64_t*)(call_0_1) = vcall_0_3;
        local_30 = 0;
        local_48 = (int64_t)(&vtable_EA_Nimble_Identity_Authenticator);
        local_50 = (int64_t)(call_0_1);
        *(int64_t*)(call_0_2) = (*(int64_t*)(call_0_2) + 1);
        local_40 = 0;
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_2);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18));
        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x10));
        x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x8));
        x27 = (int64_t)(&vtable_EA_Nimble_Identity_Authenticator);
        if (x25 != 0) {
            auto vcall_1_1 = arg1->vfunc_169(x25, 0);
            auto call_1_2 = strlen@plt(vcall_1_1);
            sub_5afa28(&local_30, vcall_1_1, call_1_2);
            arg1->vfunc_170(x25, vcall_1_1);
        }
        local_18 = 0;
        local_28 = 0;
        if (x24 != 0) {
            auto vcall_3_1 = arg1->vfunc_169(x24, 0);
            auto call_3_2 = strlen@plt(vcall_3_1);
            sub_5afa28(&local_18, vcall_3_1, call_3_2);
            arg1->vfunc_170(x24, vcall_3_1);
        }
        sub_1997990(arg1, x23, /* sret_x8= */ sp);
        x0 = (int64_t)((this->ptr_8 + ((int64_t)(this->ptr_18) >> 1)));
        x8 = (int64_t)(this->ptr_10);
        if (((this->ptr_18) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
        }
        ((auto(*)(...))(x8))(x0, &local_48, &local_30, &local_18, sp);
        if (this != 0) {
            x8 = (int64_t)((this + 8));
            do {
                uint64_t excl_8_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_8_1 - 1);
                x9 = (int64_t)(excl_8_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_1985d20;
        }
        if (((local_18) & 1) != 0) {
            loc_1985c80: // loop header
            operator_delete@plt(local_28);
        }
        loc_1985c88: // loop header
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_48 = (int64_t)((x27 + 16));
        *(int64_t*)(local_58) = (*(int64_t*)(local_58) - 1);
        x0 = (int64_t)(local_58);
        if ((*(int64_t*)(x0) - 1) == 0) {
            x8 = (int64_t)(local_60);
            if (x8 != 0) {
                ((auto(*)(...))(x8))(local_50);
                x0 = (int64_t)(local_58);
            }
            if (x0 != 0) {
                auto call_18_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_18_1);
            }
        }
        *(int64_t*)(x20) = (*(int64_t*)(x20) - 1);
        if ((*(int64_t*)(x20) - 1) == 0) {
            operator_delete@plt(x19);
            auto call_20_2 = operator_delete@plt(x20);
            x0 = (int64_t)(call_20_2);
        }
        return x0;
        loc_1985d20:
        this->vfunc_2() /* EA::Nimble::Identity::BridgeAccessTokenCallback::vfunc_2 */;
        std_shared_weak_count_release_weak@plt(this);
        if (((local_18) & 1) != 0) goto loc_1985c80;
        goto loc_1985c88;
        // 0x1985ac0..0x1985e54: 229 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 48 basic blocks (4 unwind)
    }

    // vtable[1] @ 0x19926b8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x19926b8..0x19926bc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x19926b0 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x19926b0..0x19926b4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x1997990 (372 bytes, 93 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_1997990(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x24 = 0;
        auto call_0_1 = operator_new@plt(8);
        *(int64_t*)(call_0_1) = 0;
        auto call_0_2 = operator_new@plt(32);
        *(int64_t*)((char*)(call_0_2) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_2) + 0x18) = call_0_1;
        auto v0_3 = &vtable_std_shared_ptr_pointer_EA_Nimble_Base_NimbleCppErrorBridge_std_default_delete_EA_Nimble_Base_NimbleCppErrorBridge_std_allocator_EA_Nimble_Base_NimbleCppErrorBridge;
        *(int64_t*)((call_0_2 + 0x8)) = 0;
        *(int64_t*)(call_0_2) = v0_3;
        x19 = (int64_t)(call_0_2);
        x21 = (int64_t)(call_0_1);
        x24 = (int64_t)((call_0_2 + 0x8));
        if (arg1 != 0) {
            auto vcall_1_1 = arg0->vfunc_21(arg1);
            x0 = (int64_t)(vcall_1_1);
        } else {
            x0 = 0;
        }
        *(int64_t*)(x21) = x0;
        do {
            uint64_t excl_4_1 = *(volatile uint64_t*)(x24);
            *(volatile uint64_t*)(x24) = (excl_4_1 + 1);
        } while (0 != 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = x19;
        *(int64_t*)(sret_x8) = &vtable_EA_Nimble_Base_NimbleCppError;
        *(int64_t*)((char*)(sret_x8) + 0x8) = x21;
        do {
            uint64_t excl_6_1 = *(volatile uint64_t*)(x24);
            *(volatile uint64_t*)(x24) = (excl_6_1 + 1);
        } while (0 != 0);
        do {
            uint64_t excl_7_1 = *(volatile uint64_t*)(x24);
            *(volatile uint64_t*)(x24) = (excl_7_1 - 1);
            x8 = (int64_t)(excl_7_1);
        } while (0 != 0);
        if (x8 == 0) {
            x19->vfunc_2();
            auto call_9_2 = std_shared_weak_count_release_weak@plt(x19);
            x0 = (int64_t)(call_9_2);
        }
        do {
            uint64_t excl_10_1 = *(volatile uint64_t*)(x24);
            *(volatile uint64_t*)(x24) = (excl_10_1 - 1);
            x8 = (int64_t)(excl_10_1);
        } while (0 != 0);
        if (x8 != 0) {
            return x0;
        }
        x19->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x19);
        // 0x1997990..0x1997b04: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24fa378) ---
    //   [0] 0x1985ac0  own implementation (rendered above); introduced by EA::Nimble::Identity::BridgeAccessTokenCallback; deleting destructor (calls operator delete)
    //   [1] 0x19926b8  own implementation (rendered above); introduced by EA::Nimble::Identity::BridgeAccessTokenCallback
    //   [2] 0x19926b0  own implementation (rendered above); introduced by EA::Nimble::Identity::BridgeAccessTokenCallback; deleting destructor (calls operator delete)
};
