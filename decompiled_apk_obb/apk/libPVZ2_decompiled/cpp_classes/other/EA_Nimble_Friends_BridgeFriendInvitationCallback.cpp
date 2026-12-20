// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::Friends::BridgeFriendInvitationCallback | VTable: 0x24fa278 (3 virtual slots) | type_info 0x24fa290
// C++ name: EA::Nimble::Friends::BridgeFriendInvitationCallback
// Inheritance (RTTI primary bases): EA::Nimble::Friends::BridgeFriendInvitationCallback -> EA::Nimble::BridgeCallback
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_Friends_BridgeFriendInvitationCallback : public EA_Nimble_BridgeCallback {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x1982b50 (784 bytes, 196 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_0 = 0;
        x8 = (int64_t)(*(int64_t*)(EA_Nimble_JavaClassManager_s_instance));
        x19 = (int64_t)(EA_Nimble_JavaClassManager_s_instance);
        x20 = (int64_t)(*(int64_t*)(*(int64_t*)(arg2)));
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x8));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)((call_1_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)(call_1_1) = (call_1_1 + 0x8);
            *(int64_t*)(x19) = call_1_1;
            x8 = (int64_t)(call_1_1);
        }
        auto call_2_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_BooleanBridge@plt(x8);
        auto call_2_2 = operator_new@plt(8);
        *(int64_t*)(call_2_2) = 1;
        auto call_2_3 = EA_Nimble_JavaClass_callBooleanMethod@plt(call_2_1, arg1, x20, 0);
        auto call_2_4 = operator_new@plt(8);
        *(int64_t*)(call_2_4) = 0;
        auto call_2_5 = operator_new@plt(32);
        auto v2_6 = &vtable_std_shared_ptr_pointer_EA_Nimble_Base_NimbleCppErrorBridge_std_default_delete_EA_Nimble_Base_NimbleCppErrorBridge_std_allocator_EA_Nimble_Base_NimbleCppErrorBridge;
        *(int64_t*)((char*)(call_2_5) + 0x10) = 0;
        *(int64_t*)((char*)(call_2_5) + 0x18) = call_2_4;
        *(int64_t*)((call_2_5 + 0x8)) = 0;
        *(int64_t*)(call_2_5) = v2_6;
        auto vcall_2_7 = arg1->vfunc_21(x23);
        *(int64_t*)(call_2_4) = vcall_2_7;
        x19 = (int64_t)(call_2_2);
        x20 = (int64_t)(call_2_5);
        x24 = (int64_t)(((int32_t)(call_2_3)));
        x25 = (int64_t)(call_2_4);
        x27 = (int64_t)((call_2_5 + 0x8));
        do {
            uint64_t excl_3_1 = *(volatile uint64_t*)(x27);
            *(volatile uint64_t*)(x27) = (excl_3_1 + 1);
        } while (0 != 0);
        local_0 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        x22 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        do {
            uint64_t excl_5_1 = *(volatile uint64_t*)(x27);
            *(volatile uint64_t*)(x27) = (excl_5_1 + 1);
        } while (0 != 0);
        x0 = (int64_t)((this->ptr_8 + ((int64_t)(this->ptr_18) >> 1)));
        x8 = (int64_t)(this->ptr_10);
        if (((this->ptr_18) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
        }
        auto vcall_8_1 = ((auto(*)(...))(x8))(x0, ((((int32_t)x24) & 255) != 0), sp);
        local_0 = (int64_t)((x22 + 16));
        x0 = (int64_t)(vcall_8_1);
        if (this != 0) {
            x8 = (int64_t)((this + 8));
            do {
                uint64_t excl_10_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_10_1 - 1);
                x9 = (int64_t)(excl_10_1);
            } while (0 != 0);
            if (x9 == 0) {
                this->vfunc_2() /* EA::Nimble::Friends::BridgeFriendInvitationCallback::vfunc_2 */;
                auto call_12_2 = std_shared_weak_count_release_weak@plt(this);
                x0 = (int64_t)(call_12_2);
            }
        }
        do {
            uint64_t excl_13_1 = *(volatile uint64_t*)(x27);
            *(volatile uint64_t*)(x27) = (excl_13_1 - 1);
            x8 = (int64_t)(excl_13_1);
        } while (0 != 0);
        if (x8 == 0) {
            x20->vfunc_2();
            auto call_15_2 = std_shared_weak_count_release_weak@plt(x20);
            x0 = (int64_t)(call_15_2);
        }
        do {
            uint64_t excl_16_1 = *(volatile uint64_t*)(x27);
            *(volatile uint64_t*)(x27) = (excl_16_1 - 1);
            x8 = (int64_t)(excl_16_1);
        } while (0 != 0);
        if (x8 == 0) {
            x20->vfunc_2();
            auto call_18_2 = std_shared_weak_count_release_weak@plt(x20);
            x0 = (int64_t)(call_18_2);
        }
        *(int64_t*)(x19) = (*(int64_t*)(x19) - 1);
        if ((*(int64_t*)(x19) - 1) == 0) {
            auto call_20_1 = operator_delete@plt(x19);
            x0 = (int64_t)(call_20_1);
        }
        return x0;
        // 0x1982b50..0x1982e60: 196 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 41 basic blocks (4 unwind)
    }

    // vtable[1] @ 0x19926b8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x19926b8..0x19926bc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x19926a0 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x19926a0..0x19926a4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24fa278) ---
    //   [0] 0x1982b50  own implementation (rendered above); introduced by EA::Nimble::Friends::BridgeFriendInvitationCallback; deleting destructor (calls operator delete)
    //   [1] 0x19926b8  own implementation (rendered above); introduced by EA::Nimble::Friends::BridgeFriendInvitationCallback
    //   [2] 0x19926a0  own implementation (rendered above); introduced by EA::Nimble::Friends::BridgeFriendInvitationCallback; deleting destructor (calls operator delete)
};
