// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::Base::BridgeSafetyNetAttestationCallback | VTable: 0x24f9fe0 (3 virtual slots) | type_info 0x24fa010
// C++ name: EA::Nimble::Base::BridgeSafetyNetAttestationCallback
// Inheritance (RTTI primary bases): EA::Nimble::Base::BridgeSafetyNetAttestationCallback -> EA::Nimble::BridgeCallback
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_Base_BridgeSafetyNetAttestationCallback : public EA_Nimble_BridgeCallback {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_30; // +0x30

    // vtable[0] @ 0x196cac4 (768 bytes, 192 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_20 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_30 = 0;
        x19 = (int64_t)(*(int64_t*)(*(int64_t*)(arg2)));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x8));
        if (x19 != 0) {
            auto vcall_1_1 = arg1->vfunc_169(x19, 0);
            auto call_1_2 = strlen@plt(vcall_1_1);
            sub_5afa28(&local_20, vcall_1_1, call_1_2);
            arg1->vfunc_170(x19, vcall_1_1);
        }
        auto call_2_1 = operator_new@plt(8);
        *(int64_t*)(call_2_1) = 0;
        auto call_2_2 = operator_new@plt(32);
        auto v2_3 = &vtable_std_shared_ptr_pointer_EA_Nimble_Base_NimbleCppErrorBridge_std_default_delete_EA_Nimble_Base_NimbleCppErrorBridge_std_allocator_EA_Nimble_Base_NimbleCppErrorBridge;
        *(int64_t*)((char*)(call_2_2) + 0x10) = 0;
        *(int64_t*)((char*)(call_2_2) + 0x18) = call_2_1;
        *(int64_t*)((call_2_2 + 0x8)) = 0;
        *(int64_t*)(call_2_2) = v2_3;
        auto vcall_2_4 = arg1->vfunc_21(x22);
        *(int64_t*)(call_2_1) = vcall_2_4;
        x19 = (int64_t)(call_2_2);
        x23 = (int64_t)(call_2_1);
        x25 = (int64_t)((call_2_2 + 0x8));
        do {
            uint64_t excl_3_1 = *(volatile uint64_t*)(x25);
            *(volatile uint64_t*)(x25) = (excl_3_1 + 1);
        } while (0 != 0);
        local_8 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        x21 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        do {
            uint64_t excl_5_1 = *(volatile uint64_t*)(x25);
            *(volatile uint64_t*)(x25) = (excl_5_1 + 1);
        } while (0 != 0);
        do {
            uint64_t excl_6_1 = *(volatile uint64_t*)(x25);
            *(volatile uint64_t*)(x25) = (excl_6_1 - 1);
            x8 = (int64_t)(excl_6_1);
        } while (0 != 0);
        if (x8 == 0) {
            x19->vfunc_2();
            std_shared_weak_count_release_weak@plt(x19);
        }
        x0 = (int64_t)(this->ptr_30);
        if (x0 != 0) {
            auto vcall_10_1 = x0->vfunc_6(&local_20, &local_8);
            local_8 = (int64_t)((x21 + 16));
            x0 = (int64_t)(vcall_10_1);
            if (this != 0) {
                x8 = (int64_t)((this + 8));
                do {
                    uint64_t excl_12_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_12_1 - 1);
                    x9 = (int64_t)(excl_12_1);
                } while (0 != 0);
                if (x9 == 0) {
                    this->vfunc_2() /* EA::Nimble::Base::BridgeSafetyNetAttestationCallback::vfunc_2 */;
                    auto call_14_2 = std_shared_weak_count_release_weak@plt(this);
                    x0 = (int64_t)(call_14_2);
                }
            }
            do {
                uint64_t excl_15_1 = *(volatile uint64_t*)(x25);
                *(volatile uint64_t*)(x25) = (excl_15_1 - 1);
                x8 = (int64_t)(excl_15_1);
            } while (0 != 0);
            if (x8 != 0) {
                if (((local_20) & 1) != 0) {
                    loc_196cc74: // loop header
                    auto call_18_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_18_1);
                }
                loc_196cc7c: // loop header
                return x0;
            }
            x19->vfunc_2();
            auto call_21_2 = std_shared_weak_count_release_weak@plt(x19);
            x0 = (int64_t)(call_21_2);
            if (((local_20) & 1) != 0) goto loc_196cc74;
            goto loc_196cc7c;
        }
        auto call_23_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_23_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_23_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x196cac4..0x196cdc4: 192 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 41 basic blocks (4 unwind)
    }

    // vtable[1] @ 0x199218c (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_EA_Nimble_Base_BridgeSafetyNetAttestationCallback;
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0x199218c..0x19921cc: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x19921cc (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        this->vtable = &vtable_EA_Nimble_Base_BridgeSafetyNetAttestationCallback;
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_1992214;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1992210;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1992210:
        ((auto(*)(...))(x8))(x0);
        loc_1992214:
        return operator_delete@plt(this);
        // 0x19921cc..0x1992224: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24f9fe0) ---
    //   [0] 0x196cac4  own implementation (rendered above); introduced by EA::Nimble::Base::BridgeSafetyNetAttestationCallback; deleting destructor (calls operator delete)
    //   [1] 0x199218c  own implementation (rendered above); introduced by EA::Nimble::Base::BridgeSafetyNetAttestationCallback
    //   [2] 0x19921cc  own implementation (rendered above); introduced by EA::Nimble::Base::BridgeSafetyNetAttestationCallback; deleting destructor (calls operator delete)
};
