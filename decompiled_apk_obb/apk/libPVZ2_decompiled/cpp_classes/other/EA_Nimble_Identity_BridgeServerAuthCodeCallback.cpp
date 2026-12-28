// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::Identity::BridgeServerAuthCodeCallback | VTable: 0x24fa2f8 (3 virtual slots) | type_info 0x24fa310
// C++ name: EA::Nimble::Identity::BridgeServerAuthCodeCallback
// Inheritance (RTTI primary bases): EA::Nimble::Identity::BridgeServerAuthCodeCallback -> EA::Nimble::BridgeCallback
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_Identity_BridgeServerAuthCodeCallback : public EA_Nimble_BridgeCallback {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x1984ebc (1392 bytes, 348 instructions) - deleting destructor (calls operator delete)
    // strings: ["@"]
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        auto call_0_1 = operator_new@plt(8);
        *(int64_t*)(call_0_1) = 0;
        auto call_0_2 = operator_new@plt(8);
        *(int64_t*)(call_0_2) = 1;
        auto vcall_0_3 = arg1->vfunc_21(*(int64_t*)(*(int64_t*)(arg2)));
        *(int64_t*)(call_0_1) = vcall_0_3;
        local_50 = 0;
        local_68 = (int64_t)(&vtable_EA_Nimble_Identity_Authenticator);
        local_70 = (int64_t)(call_0_1);
        *(int64_t*)(call_0_2) = (*(int64_t*)(call_0_2) + 1);
        local_60 = 0;
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_2);
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18));
        x23 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x20));
        x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x10));
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x8));
        if (x26 != 0) {
            auto vcall_1_1 = arg1->vfunc_169(x26, 0);
            auto call_1_2 = strlen@plt(vcall_1_1);
            sub_5afa28(&local_50, vcall_1_1, call_1_2);
            arg1->vfunc_170(x26, vcall_1_1);
        }
        local_38 = 0;
        local_48 = 0;
        if (x25 != 0) {
            auto vcall_3_1 = arg1->vfunc_169(x25, 0);
            auto call_3_2 = strlen@plt(vcall_3_1);
            sub_5afa28(&local_38, vcall_3_1, call_3_2);
            arg1->vfunc_170(x25, vcall_3_1);
        }
        local_20 = 0;
        local_30 = 0;
        if (x22 != 0) {
            auto vcall_5_1 = arg1->vfunc_169(x22, 0);
            auto call_5_2 = strlen@plt(vcall_5_1);
            sub_5afa28(&local_20, vcall_5_1, call_5_2);
            arg1->vfunc_170(x22, vcall_5_1);
        }
        auto call_6_1 = operator_new@plt(8);
        *(int64_t*)(call_6_1) = 0;
        auto call_6_2 = operator_new@plt(32);
        auto v6_3 = &vtable_std_shared_ptr_pointer_EA_Nimble_Base_NimbleCppErrorBridge_std_default_delete_EA_Nimble_Base_NimbleCppErrorBridge_std_allocator_EA_Nimble_Base_NimbleCppErrorBridge;
        *(int64_t*)((char*)(call_6_2) + 0x10) = 0;
        *(int64_t*)((char*)(call_6_2) + 0x18) = call_6_1;
        *(int64_t*)((call_6_2 + 0x8)) = 0;
        *(int64_t*)(call_6_2) = v6_3;
        auto vcall_6_4 = arg1->vfunc_21(x24);
        *(int64_t*)(call_6_1) = vcall_6_4;
        x22 = (int64_t)(call_6_2);
        x25 = (int64_t)(call_6_1);
        x26 = (int64_t)((call_6_2 + 0x8));
        do {
            uint64_t excl_7_1 = *(volatile uint64_t*)(x26);
            *(volatile uint64_t*)(x26) = (excl_7_1 + 1);
        } while (0 != 0);
        local_8 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        x23 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        do {
            uint64_t excl_9_1 = *(volatile uint64_t*)(x26);
            *(volatile uint64_t*)(x26) = (excl_9_1 + 1);
        } while (0 != 0);
        x0 = (int64_t)((this->ptr_8 + ((int64_t)(this->ptr_18) >> 1)));
        x8 = (int64_t)(this->ptr_10);
        if (((this->ptr_18) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
        }
        ((auto(*)(...))(x8))(x0, &local_68, &local_50, &local_38, &local_20, &local_8);
        local_8 = (int64_t)((x23 + 16));
        if (this != 0) {
            x8 = (int64_t)((this + 8));
            do {
                uint64_t excl_14_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_14_1 - 1);
                x9 = (int64_t)(excl_14_1);
            } while (0 != 0);
            if (x9 == 0) {
                this->vfunc_2() /* EA::Nimble::Identity::BridgeServerAuthCodeCallback::vfunc_2 */;
                std_shared_weak_count_release_weak@plt(this);
            }
        }
        do {
            uint64_t excl_17_1 = *(volatile uint64_t*)(x26);
            *(volatile uint64_t*)(x26) = (excl_17_1 - 1);
            x8 = (int64_t)(excl_17_1);
        } while (0 != 0);
        if (x8 == 0) {
            x22->vfunc_2();
            std_shared_weak_count_release_weak@plt(x22);
        }
        do {
            uint64_t excl_20_1 = *(volatile uint64_t*)(x26);
            *(volatile uint64_t*)(x26) = (excl_20_1 - 1);
            x8 = (int64_t)(excl_20_1);
        } while (0 != 0);
        if (x8 != 0) {
            if (((local_20) & 1) != 0) goto loc_1985260;
            loc_1985198: // loop header
            if (((local_38) & 1) != 0) goto loc_1985270;
            loc_19851a0: // loop header
            if (((local_50) & 1) != 0) {
                loc_19851a8: // loop header
                operator_delete@plt(local_60);
            }
            loc_19851b0: // loop header
            local_68 = (int64_t)(&vtable_EA_Nimble_Identity_Authenticator);
            *(int64_t*)(local_78) = (*(int64_t*)(local_78) - 1);
            x0 = (int64_t)(local_78);
            if ((*(int64_t*)(x0) - 1) == 0) {
                x8 = (int64_t)(local_80);
                if (x8 != 0) {
                    ((auto(*)(...))(x8))(local_70);
                    x0 = (int64_t)(local_78);
                }
                if (x0 != 0) {
                    auto call_30_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_30_1);
                }
            }
            *(int64_t*)(x20) = (*(int64_t*)(x20) - 1);
            if ((*(int64_t*)(x20) - 1) == 0) {
                operator_delete@plt(x19);
                auto call_32_2 = operator_delete@plt(x20);
                x0 = (int64_t)(call_32_2);
            }
            return x0;
        }
        x22->vfunc_2();
        std_shared_weak_count_release_weak@plt(x22);
        if (((local_20) & 1) == 0) goto loc_1985198;
        loc_1985260:
        operator_delete@plt(local_30);
        if (((local_38) & 1) == 0) goto loc_19851a0;
        loc_1985270:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_19851a8;
        goto loc_19851b0;
        // 0x1984ebc..0x198542c: 348 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 75 basic blocks (7 unwind)
    }

    // vtable[1] @ 0x19926b8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x19926b8..0x19926bc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x19926a8 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x19926a8..0x19926ac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (3 slots of 0x24fa2f8) ---
    //   [0] 0x1984ebc  own implementation (rendered above); introduced by EA::Nimble::Identity::BridgeServerAuthCodeCallback; deleting destructor (calls operator delete)
    //   [1] 0x19926b8  own implementation (rendered above); introduced by EA::Nimble::Identity::BridgeServerAuthCodeCallback
    //   [2] 0x19926a8  own implementation (rendered above); introduced by EA::Nimble::Identity::BridgeServerAuthCodeCallback; deleting destructor (calls operator delete)
};
