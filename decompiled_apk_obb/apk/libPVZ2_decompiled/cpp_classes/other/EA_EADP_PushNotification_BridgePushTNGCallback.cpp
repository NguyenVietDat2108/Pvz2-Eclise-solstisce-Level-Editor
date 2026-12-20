// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::EADP::PushNotification::BridgePushTNGCallback | VTable: 0x24fa4f8 (3 virtual slots) | type_info 0x24fa510
// C++ name: EA::EADP::PushNotification::BridgePushTNGCallback
// Inheritance (RTTI primary bases): EA::EADP::PushNotification::BridgePushTNGCallback -> EA::Nimble::BridgeCallback
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_EADP_PushNotification_BridgePushTNGCallback : public EA_Nimble_BridgeCallback {
public:
    // Member Fields (12 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58
    int64_t ptr_60; // +0x60

    // vtable[0] @ 0x198f930 (792 bytes, 198 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(EA_Nimble_JavaClassManager_s_instance));
        x19 = (int64_t)(EA_Nimble_JavaClassManager_s_instance);
        x23 = (int64_t)(arg2);
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)((call_1_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)(call_1_1) = (call_1_1 + 0x8);
            *(int64_t*)(x19) = call_1_1;
            x8 = (int64_t)(call_1_1);
        }
        auto call_2_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_NumberBridge@plt(x8);
        auto call_2_2 = EA_Nimble_JavaClass_callIntMethod@plt(call_2_1, arg1, *(int64_t*)(*(int64_t*)(arg2)), 3);
        auto call_2_3 = EA_Nimble_JavaClass_callIntMethod@plt(call_2_1, arg1, *(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x8), 3);
        local_0 = 0;
        local_10 = 0;
        x0 = (int64_t)(call_2_3);
        x19 = (int64_t)(((int32_t)(call_2_3)));
        x22 = (int64_t)(((int32_t)(call_2_2)));
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x10));
        if (x23 != 0) {
            auto vcall_3_1 = arg1->vfunc_169(x23, 0);
            auto call_3_2 = strlen@plt(vcall_3_1);
            sub_5afa28(sp, vcall_3_1, call_3_2);
            auto vcall_3_4 = arg1->vfunc_170(x23, vcall_3_1);
            x0 = (int64_t)(vcall_3_4);
        }
        if ((uint64_t)(((int32_t)x22)) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)x22)))) { // jump table @ 0x1ca4ac0
                case 0: goto loc_198fa4c;
                case 1: goto loc_198fb0c;
                case 2: goto loc_198fa8c;
                case 3: goto loc_198facc;
                default: goto loc_198fb48;
            }
            loc_198fa4c:
            x8 = (int64_t)(this->ptr_28);
            x9 = (int64_t)(this->ptr_30);
            x10 = (int64_t)(this->ptr_20);
            if (x10 == 0) goto loc_198fbac;
            loc_198fa58: // loop header
            x0 = (int64_t)((x10 + ((int64_t)(x9) >> 1)));
            if ((((int32_t)x9) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
            }
            auto vcall_9_1 = ((auto(*)(...))(x8))(x0, ((int32_t)x19));
            x0 = (int64_t)(vcall_9_1);
        }
        loc_198fb48: // loop header
        if (((local_0) & 1) != 0) {
            auto call_23_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_23_1);
        }
        return x0;
        loc_198fa8c:
        x8 = (int64_t)(this->ptr_10);
        x9 = (int64_t)(this->ptr_18);
        x10 = (int64_t)(this->ptr_8);
        if (x10 != 0) {
            loc_198fa98: // loop header
            x0 = (int64_t)((x10 + ((int64_t)(x9) >> 1)));
            if ((((int32_t)x9) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
            }
            auto vcall_13_1 = ((auto(*)(...))(x8))(x0, ((int32_t)x19));
            x0 = (int64_t)(vcall_13_1);
            goto loc_198fb48;
        }
        x11 = (int64_t)((x9 == 0));
        x12 = (int64_t)((((x9 & 1) | x8) == 0));
        if (x8 != 0) goto loc_198fa98;
        if ((((int32_t)((((int32_t)x11) | ((int32_t)x12)))) & 1) != 0) goto loc_198fb48;
        goto loc_198fa98;
        loc_198facc:
        x8 = (int64_t)(this->ptr_40);
        x9 = (int64_t)(this->ptr_48);
        x10 = (int64_t)(this->ptr_38);
        if (x10 != 0) {
            loc_198fad8: // loop header
            x0 = (int64_t)((x10 + ((int64_t)(x9) >> 1)));
            if ((((int32_t)x9) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
            }
            auto vcall_17_1 = ((auto(*)(...))(x8))(x0, ((int32_t)x19));
            x0 = (int64_t)(vcall_17_1);
            goto loc_198fb48;
        }
        x11 = (int64_t)((x9 == 0));
        x12 = (int64_t)((((x9 & 1) | x8) == 0));
        if (x8 != 0) goto loc_198fad8;
        if ((((int32_t)((((int32_t)x11) | ((int32_t)x12)))) & 1) != 0) goto loc_198fb48;
        goto loc_198fad8;
        loc_198fb0c:
        x8 = (int64_t)(this->ptr_58);
        x9 = (int64_t)(this->ptr_60);
        x10 = (int64_t)(this->ptr_50);
        if (x10 != 0) {
            loc_198fb18: // loop header
            x0 = (int64_t)((x10 + ((int64_t)(x9) >> 1)));
            if ((((int32_t)x9) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
            }
            auto vcall_21_1 = ((auto(*)(...))(x8))(x0, ((int32_t)x19));
            x0 = (int64_t)(vcall_21_1);
            goto loc_198fb48;
        }
        x11 = (int64_t)((x9 == 0));
        x12 = (int64_t)((((x9 & 1) | x8) == 0));
        if (x8 != 0) goto loc_198fb18;
        if ((((int32_t)((((int32_t)x11) | ((int32_t)x12)))) & 1) != 0) goto loc_198fb48;
        goto loc_198fb18;
        loc_198fbac:
        x11 = (int64_t)((x9 == 0));
        x12 = (int64_t)((((x9 & 1) | x8) == 0));
        if (x8 != 0) goto loc_198fa58;
        if ((((int32_t)((((int32_t)x11) | ((int32_t)x12)))) & 1) != 0) goto loc_198fb48;
        goto loc_198fa58;
        // 0x198f930..0x198fc48: 198 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 42 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x19926b8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x19926b8..0x19926bc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x19926cc (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x19926cc..0x19926d0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24fa4f8) ---
    //   [0] 0x198f930  own implementation (rendered above); introduced by EA::EADP::PushNotification::BridgePushTNGCallback; deleting destructor (calls operator delete)
    //   [1] 0x19926b8  own implementation (rendered above); introduced by EA::EADP::PushNotification::BridgePushTNGCallback
    //   [2] 0x19926cc  own implementation (rendered above); introduced by EA::EADP::PushNotification::BridgePushTNGCallback; deleting destructor (calls operator delete)
};
