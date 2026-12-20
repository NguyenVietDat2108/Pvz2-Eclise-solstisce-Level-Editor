// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::EADP::PushNotification::BridgePushTNGStdCallback | VTable: 0x24fa538 (3 virtual slots) | type_info 0x24fa550
// C++ name: EA::EADP::PushNotification::BridgePushTNGStdCallback
// Inheritance (RTTI primary bases): EA::EADP::PushNotification::BridgePushTNGStdCallback -> EA::Nimble::BridgeCallback
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_EADP_PushNotification_BridgePushTNGStdCallback : public EA_Nimble_BridgeCallback {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_30; // +0x30
    int64_t ptr_60; // +0x60
    int64_t ptr_90; // +0x90
    int64_t ptr_c0; // +0xc0

    // vtable[0] @ 0x198fc48 (632 bytes, 158 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_24 = 0;
        x8 = (int64_t)(*(int64_t*)(EA_Nimble_JavaClassManager_s_instance));
        x20 = (int64_t)(EA_Nimble_JavaClassManager_s_instance);
        x23 = (int64_t)(arg2);
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)((call_1_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)(call_1_1) = (call_1_1 + 0x8);
            *(int64_t*)(x20) = call_1_1;
            x8 = (int64_t)(call_1_1);
        }
        auto call_2_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_NumberBridge@plt(x8);
        auto call_2_2 = EA_Nimble_JavaClass_callIntMethod@plt(call_2_1, arg1, *(int64_t*)(*(int64_t*)(arg2)), 3);
        auto call_2_3 = EA_Nimble_JavaClass_callIntMethod@plt(call_2_1, arg1, *(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x8), 3);
        local_0 = 0;
        local_10 = 0;
        x0 = (int64_t)(call_2_3);
        x20 = (int64_t)(((int32_t)(call_2_3)));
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
            switch (((uint32_t)(((int32_t)x22)))) { // jump table @ 0x1ca4ad0
                case 0: goto loc_198fd64;
                case 1: goto loc_198fe24;
                case 2: goto loc_198fda4;
                case 3: goto loc_198fde4;
                default: goto loc_198fe60;
            }
            loc_198fd64:
            x0 = (int64_t)(this->ptr_60);
            if (x0 != 0) {
                local_24 = (int64_t)(((int32_t)x20));
                local_18 = (int64_t)(((((local_0) & 1) == 0) ? (sp | 1) : local_10));
                auto vcall_7_1 = x0->vfunc_6(&local_24, &local_18);
                x0 = (int64_t)(vcall_7_1);
            }
        }
        loc_198fe60:
        if (((local_0) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        loc_198fda4:
        x0 = (int64_t)(this->ptr_30);
        if (x0 != 0) {
            local_24 = (int64_t)(((int32_t)x20));
            local_18 = (int64_t)(((((local_0) & 1) == 0) ? (sp | 1) : local_10));
            auto vcall_9_1 = x0->vfunc_6(&local_24, &local_18);
            x0 = (int64_t)(vcall_9_1);
        }
        goto loc_198fe60;
        loc_198fde4:
        x0 = (int64_t)(this->ptr_90);
        if (x0 != 0) {
            local_24 = (int64_t)(((int32_t)x20));
            local_18 = (int64_t)(((((local_0) & 1) == 0) ? (sp | 1) : local_10));
            auto vcall_11_1 = x0->vfunc_6(&local_24, &local_18);
            x0 = (int64_t)(vcall_11_1);
        }
        goto loc_198fe60;
        loc_198fe24:
        x0 = (int64_t)(this->ptr_c0);
        if (x0 != 0) {
            local_24 = (int64_t)(((int32_t)x20));
            local_18 = (int64_t)(((((local_0) & 1) == 0) ? (sp | 1) : local_10));
            auto vcall_13_1 = x0->vfunc_6(&local_24, &local_18);
            x0 = (int64_t)(vcall_13_1);
        }
        goto loc_198fe60;
        // 0x198fc48..0x198fec0: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x19926d0 (224 bytes, 56 instructions)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        this->vtable = &vtable_EA_EADP_PushNotification_BridgePushTNGStdCallback;
        x0 = (int64_t)(this->ptr_c0);
        if ((this + 160) != x0) {
            if (x0 == 0) goto loc_1992718;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1992714;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1992714:
        ((auto(*)(...))(x8))(x0);
        loc_1992718:
        x0 = (int64_t)(this->ptr_90);
        if ((this + 112) != x0) {
            if (x0 == 0) goto loc_1992744;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1992740;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1992740:
        ((auto(*)(...))(x8))(x0);
        loc_1992744:
        x0 = (int64_t)(this->ptr_60);
        if ((this + 64) != x0) {
            if (x0 == 0) goto loc_1992770;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_199276c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_199276c:
        ((auto(*)(...))(x8))(x0);
        loc_1992770:
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) {
                return x0;
            }
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1992798;
        }
        x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1992798:
        return ((auto(*)(...))(x1))(x0);
        // 0x19926d0..0x19927b0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x19927b0 (220 bytes, 55 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        this->vtable = &vtable_EA_EADP_PushNotification_BridgePushTNGStdCallback;
        x0 = (int64_t)(this->ptr_c0);
        if ((this + 160) != x0) {
            if (x0 == 0) goto loc_19927f8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_19927f4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_19927f4:
        ((auto(*)(...))(x8))(x0);
        loc_19927f8:
        x0 = (int64_t)(this->ptr_90);
        if ((this + 112) != x0) {
            if (x0 == 0) goto loc_1992824;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1992820;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1992820:
        ((auto(*)(...))(x8))(x0);
        loc_1992824:
        x0 = (int64_t)(this->ptr_60);
        if ((this + 64) != x0) {
            if (x0 == 0) goto loc_1992850;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_199284c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_199284c:
        ((auto(*)(...))(x8))(x0);
        loc_1992850:
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_199287c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1992878;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1992878:
        ((auto(*)(...))(x8))(x0);
        loc_199287c:
        return operator_delete@plt(this);
        // 0x19927b0..0x199288c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24fa538) ---
    //   [0] 0x198fc48  own implementation (rendered above); introduced by EA::EADP::PushNotification::BridgePushTNGStdCallback; deleting destructor (calls operator delete)
    //   [1] 0x19926d0  own implementation (rendered above); introduced by EA::EADP::PushNotification::BridgePushTNGStdCallback
    //   [2] 0x19927b0  own implementation (rendered above); introduced by EA::EADP::PushNotification::BridgePushTNGStdCallback; deleting destructor (calls operator delete)
};
