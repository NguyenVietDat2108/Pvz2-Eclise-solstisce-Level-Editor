// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::MTX::BridgePurchaseCallback | VTable: 0x24fa478 (3 virtual slots) | type_info 0x24fa490
// C++ name: EA::Nimble::MTX::BridgePurchaseCallback
// Inheritance (RTTI primary bases): EA::Nimble::MTX::BridgePurchaseCallback -> EA::Nimble::BridgeCallback
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_MTX_BridgePurchaseCallback : public EA_Nimble_BridgeCallback {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30

    // vtable[0] @ 0x198b600 (812 bytes, 203 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(EA_Nimble_JavaClassManager_s_instance));
        x19 = (int64_t)(EA_Nimble_JavaClassManager_s_instance);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x8));
        x24 = (int64_t)(*(int64_t*)(*(int64_t*)(arg2)));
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
        *(int64_t*)(call_2_2) = 0;
        auto call_2_3 = operator_new@plt(8);
        *(int64_t*)(call_2_3) = 1;
        auto vcall_2_4 = arg1->vfunc_21(x24);
        *(int64_t*)(call_2_2) = vcall_2_4;
        auto call_2_5 = EA_Nimble_JavaClass_callBooleanMethod@plt(call_2_1, arg1, x23, 0);
        x0 = (int64_t)(call_2_5);
        x19 = (int64_t)(call_2_2);
        x20 = (int64_t)(call_2_3);
        if ((((int32_t)(x0)) & 255) != 0) {
            x8 = (int64_t)(this->ptr_28);
            x9 = (int64_t)(this->ptr_20);
            x10 = (int64_t)(this->ptr_30);
            if (x9 == 0) goto loc_198b7b0;
            x11 = (int64_t)((x10 & 1));
            loc_198b6dc: // loop header
            local_10 = (int64_t)(g_data_0x198b92c);
            *(int64_t*)(x20) = (*(int64_t*)(x20) + 1);
            x0 = (int64_t)((x9 + ((int64_t)(x10) >> 1)));
            if (x11 != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
            }
            ((auto(*)(...))(x8))(x0, sp);
            *(int64_t*)(local_8) = (*(int64_t*)(local_8) - 1);
            x0 = (int64_t)(local_8);
            if ((*(int64_t*)(x0) - 1) != 0) goto loc_198b7fc;
            x8 = (int64_t)(local_10);
            if (x8 == 0) goto loc_198b7a4;
            ((auto(*)(...))(x8))(local_0);
            goto loc_198b7a0;
        }
        x8 = (int64_t)(this->ptr_10);
        x9 = (int64_t)(this->ptr_8);
        x10 = (int64_t)(this->ptr_18);
        if (x9 != 0) {
            x11 = (int64_t)((x10 & 1));
            loc_198b748: // loop header
            local_10 = (int64_t)(g_data_0x198b92c);
            *(int64_t*)(x20) = (*(int64_t*)(x20) + 1);
            x0 = (int64_t)((x9 + ((int64_t)(x10) >> 1)));
            if (x11 != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
            }
            ((auto(*)(...))(x8))(x0, sp);
            *(int64_t*)(local_8) = (*(int64_t*)(local_8) - 1);
            x0 = (int64_t)(local_8);
            if ((*(int64_t*)(x0) - 1) != 0) goto loc_198b7fc;
            x8 = (int64_t)(local_10);
            if (x8 != 0) {
                ((auto(*)(...))(x8))(local_0);
                loc_198b7a0:
                x0 = (int64_t)(local_8);
            }
            loc_198b7a4:
            if (x0 == 0) goto loc_198b7fc;
            auto call_19_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_19_1);
            goto loc_198b7fc;
        }
        x11 = (int64_t)((x10 & 1));
        x12 = (int64_t)((x10 == 0));
        x13 = (int64_t)((((x10 & 1) | x8) == 0));
        if (x8 != 0) goto loc_198b748;
        if ((((int32_t)((((int32_t)x12) | ((int32_t)x13)))) & 1) == 0) goto loc_198b748;
        loc_198b7fc:
        *(int64_t*)(x20) = (*(int64_t*)(x20) - 1);
        if ((*(int64_t*)(x20) - 1) == 0) {
            if (*(int64_t*)(x19) != 0) {
                auto call_27_1 = EA_Nimble_getEnv@plt();
                call_27_1->vfunc_22(*(int64_t*)(x19));
            }
            operator_delete@plt(x19);
            auto call_28_2 = operator_delete@plt(x20);
            x0 = (int64_t)(call_28_2);
        }
        return x0;
        loc_198b7b0:
        x11 = (int64_t)((x10 & 1));
        x12 = (int64_t)((x10 == 0));
        x13 = (int64_t)((((x10 & 1) | x8) == 0));
        if (x8 != 0) goto loc_198b6dc;
        if ((((int32_t)((((int32_t)x12) | ((int32_t)x13)))) & 1) == 0) {
            goto loc_198b6dc;
        }
        goto loc_198b7fc;
        // 0x198b600..0x198b92c: 203 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 46 basic blocks (4 unwind)
    }

    // vtable[1] @ 0x19926b8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x19926b8..0x19926bc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x19926c4 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x19926c4..0x19926c8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (3 slots of 0x24fa478) ---
    //   [0] 0x198b600  own implementation (rendered above); introduced by EA::Nimble::MTX::BridgePurchaseCallback; deleting destructor (calls operator delete)
    //   [1] 0x19926b8  own implementation (rendered above); introduced by EA::Nimble::MTX::BridgePurchaseCallback
    //   [2] 0x19926c4  own implementation (rendered above); introduced by EA::Nimble::MTX::BridgePurchaseCallback; deleting destructor (calls operator delete)
};
