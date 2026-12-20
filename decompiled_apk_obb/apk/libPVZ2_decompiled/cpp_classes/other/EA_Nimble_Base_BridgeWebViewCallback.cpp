// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::Base::BridgeWebViewCallback | VTable: 0x24fa178 (3 virtual slots) | type_info 0x24fa190
// C++ name: EA::Nimble::Base::BridgeWebViewCallback
// Inheritance (RTTI primary bases): EA::Nimble::Base::BridgeWebViewCallback -> EA::Nimble::BridgeCallback
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_Base_BridgeWebViewCallback : public EA_Nimble_BridgeCallback {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_30; // +0x30

    // vtable[0] @ 0x197d954 (296 bytes, 74 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        x1 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(*(int64_t*)(arg2)));
        if (x21 != 0) {
            auto vcall_1_1 = x1->vfunc_169(x21, 0);
            auto call_1_2 = strlen@plt(vcall_1_1);
            sub_5afa28(sp, vcall_1_1, call_1_2);
            x1->vfunc_170(x21, vcall_1_1);
        }
        x0 = (int64_t)(this->ptr_30);
        if (x0 != 0) {
            auto vcall_3_1 = x0->vfunc_6(sp);
            x0 = (int64_t)(vcall_3_1);
            if (((local_0) & 1) != 0) {
                auto call_4_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_4_1);
            }
            return x0;
        }
        auto call_7_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_7_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_7_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x197d954..0x197da7c: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x1992568 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_EA_Nimble_Base_BridgeWebViewCallback;
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0x1992568..0x19925a8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x19925a8 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        this->vtable = &vtable_EA_Nimble_Base_BridgeWebViewCallback;
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_19925f0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_19925ec;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_19925ec:
        ((auto(*)(...))(x8))(x0);
        loc_19925f0:
        return operator_delete@plt(this);
        // 0x19925a8..0x1992600: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24fa178) ---
    //   [0] 0x197d954  own implementation (rendered above); introduced by EA::Nimble::Base::BridgeWebViewCallback; deleting destructor (calls operator delete)
    //   [1] 0x1992568  own implementation (rendered above); introduced by EA::Nimble::Base::BridgeWebViewCallback
    //   [2] 0x19925a8  own implementation (rendered above); introduced by EA::Nimble::Base::BridgeWebViewCallback; deleting destructor (calls operator delete)
};
