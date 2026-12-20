// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::Base::BridgeLogCallback | VTable: 0x24fa038 (3 virtual slots) | type_info 0x24fa050
// C++ name: EA::Nimble::Base::BridgeLogCallback
// Inheritance (RTTI primary bases): EA::Nimble::Base::BridgeLogCallback -> EA::Nimble::BridgeCallback
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_Base_BridgeLogCallback : public EA_Nimble_BridgeCallback {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_30; // +0x30

    // vtable[0] @ 0x197198c (540 bytes, 135 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_34 = 0;
        x8 = (int64_t)(*(int64_t*)(EA_Nimble_JavaClassManager_s_instance));
        x21 = (int64_t)(EA_Nimble_JavaClassManager_s_instance);
        x22 = (int64_t)(arg2);
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)((call_1_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)(call_1_1) = (call_1_1 + 0x8);
            *(int64_t*)(x21) = call_1_1;
            x8 = (int64_t)(call_1_1);
        }
        auto call_2_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_NumberBridge@plt(x8);
        auto call_2_2 = EA_Nimble_JavaClass_callIntMethod@plt(call_2_1, arg1, *(int64_t*)(*(int64_t*)(arg2)), 3);
        local_18 = 0;
        local_28 = 0;
        x8 = (int64_t)(*(int64_t*)(arg2));
        x21 = (int64_t)(((int32_t)(call_2_2)));
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x8));
        if (*(int64_t*)((char*)(x8) + 0x8) != 0) {
            auto vcall_3_1 = arg1->vfunc_169(x23, 0);
            auto call_3_2 = strlen@plt(vcall_3_1);
            sub_5afa28(&local_18, vcall_3_1, call_3_2);
            arg1->vfunc_170(x23, vcall_3_1);
            x8 = (int64_t)(*(int64_t*)(arg2));
        }
        local_0 = 0;
        local_10 = 0;
        x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
        if (x22 != 0) {
            auto vcall_5_1 = arg1->vfunc_169(x22, 0);
            auto call_5_2 = strlen@plt(vcall_5_1);
            sub_5afa28(sp, vcall_5_1, call_5_2);
            arg1->vfunc_170(x22, vcall_5_1);
        }
        local_34 = (int64_t)(((int32_t)x21));
        x0 = (int64_t)(this->ptr_30);
        if (x0 != 0) {
            auto vcall_7_1 = x0->vfunc_6(&local_34, &local_18, sp);
            x0 = (int64_t)(vcall_7_1);
            if (((local_0) & 1) != 0) {
                auto call_8_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_8_1);
            }
            if (((local_18) & 1) != 0) {
                auto call_10_1 = operator_delete@plt(local_28);
                x0 = (int64_t)(call_10_1);
            }
            return x0;
        }
        auto call_13_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_13_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_13_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x197198c..0x1971ba8: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x1992224 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_EA_Nimble_Base_BridgeLogCallback;
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0x1992224..0x1992264: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1992264 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        this->vtable = &vtable_EA_Nimble_Base_BridgeLogCallback;
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_19922ac;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_19922a8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_19922a8:
        ((auto(*)(...))(x8))(x0);
        loc_19922ac:
        return operator_delete@plt(this);
        // 0x1992264..0x19922bc: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24fa038) ---
    //   [0] 0x197198c  own implementation (rendered above); introduced by EA::Nimble::Base::BridgeLogCallback; deleting destructor (calls operator delete)
    //   [1] 0x1992224  own implementation (rendered above); introduced by EA::Nimble::Base::BridgeLogCallback
    //   [2] 0x1992264  own implementation (rendered above); introduced by EA::Nimble::Base::BridgeLogCallback; deleting destructor (calls operator delete)
};
