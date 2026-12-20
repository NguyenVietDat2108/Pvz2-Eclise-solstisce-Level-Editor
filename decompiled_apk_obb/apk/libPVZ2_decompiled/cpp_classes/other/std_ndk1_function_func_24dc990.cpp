// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform15GoogleImaAdImpl6LoadAdENS_8functionIFvbEEEbbEUlbE_NS_9allocatorIS8_EES6_EE | VTable: 0x24dc948 (9 virtual slots) | type_info 0x24dc990
// C++ name: std::__ndk1::__function::__func<PopCap::ServicePlatform::GoogleImaAdImpl::LoadAd(std::__ndk1::function<void (bool)>, bool, bool)::{lambda(bool)#1}, std::__ndk1::allocator<PopCap::ServicePlatform::GoogleImaAdImpl::LoadAd(std::__ndk1::function<void (bool)>, bool, bool)::{lambda(bool)#1}>, void (bool)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform15GoogleImaAdImpl6LoadAdENS_8functionIFvbEEEbbEUlbE_NS_9allocatorIS8_EES6_EE -> NSt6__ndk110__function6__baseIFvbEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_PopCap_ServicePlatform_GoogleImaAdImpl_LoadAd_std_ndk1_function_void_bool_bool_bool_lambda_bool_1_std_ndk1_allocator_PopCap_ServicePlatform_GoogleImaAdImpl_LoadAd_std_ndk1_function_void_bool_bool_bool_lambda_bool_1_void_bool : public std_function_base_F_void_bool {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0x14ca7d8 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_std_function_func_PopCap_ServicePlatform_GoogleImaAdImpl_LoadAd_std_function_void_bool_bool_bool_lambda_bool_1_std_allocator_PopCap_ServicePlatform_GoogleImaAdImpl_LoadAd_std_function_void_bool_bool_bool_lambda_bool_1_void_bool;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0x14ca7d8..0x14ca81c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14ca81c (92 bytes, 23 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_PopCap_ServicePlatform_GoogleImaAdImpl_LoadAd_std_function_void_bool_bool_bool_lambda_bool_1_std_allocator_PopCap_ServicePlatform_GoogleImaAdImpl_LoadAd_std_function_void_bool_bool_bool_lambda_bool_1_void_bool;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_14ca868;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14ca864;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14ca864:
        ((auto(*)(...))(x8))(x0);
        loc_14ca868:
        return operator_delete@plt(this);
        // 0x14ca81c..0x14ca878: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x14ca878 (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = operator_new@plt(80);
        auto v0_2 = &vtable_std_function_func_PopCap_ServicePlatform_GoogleImaAdImpl_LoadAd_std_function_void_bool_bool_bool_lambda_bool_1_std_allocator_PopCap_ServicePlatform_GoogleImaAdImpl_LoadAd_std_function_void_bool_bool_bool_lambda_bool_1_void_bool;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this->ptr_40);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if ((this + 32) == x0) goto loc_14ca8dc;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x40) = vcall_2_1;
            goto loc_14ca8f0;
        }
        *(int64_t*)((char*)(x19) + 0x40) = 0;
        loc_14ca8f0:
        return x19;
        loc_14ca8dc:
        *(int64_t*)((char*)(x19) + 0x40) = (x19 + 32);
        x0->vfunc_3((x19 + 32));
        goto loc_14ca8f0;
        // 0x14ca878..0x14ca914: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x14ca914 (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_PopCap_ServicePlatform_GoogleImaAdImpl_LoadAd_std_function_void_bool_bool_bool_lambda_bool_1_std_allocator_PopCap_ServicePlatform_GoogleImaAdImpl_LoadAd_std_function_void_bool_bool_bool_lambda_bool_1_void_bool;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_40);
        if (x0->ptr_40 != 0) {
            if ((x0 + 32) == x8) goto loc_14ca978;
            auto vcall_2_1 = x8->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x40) = vcall_2_1;
            x0 = (int64_t)(vcall_2_1);
            goto loc_14ca96c;
        }
        *(int64_t*)((char*)(arg1) + 0x40) = 0;
        loc_14ca96c:
        return x0;
        loc_14ca978:
        *(int64_t*)((char*)(arg1) + 0x40) = (arg1 + 32);
        return ((RtObject*)(*(int64_t*)((char*)(x0) + 0x40)))->vfunc_3((arg1 + 32));
        // 0x14ca914..0x14ca998: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x14ca998 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0x14ca998..0x14ca9cc: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x14ca9cc (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_14caa08;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14caa04;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14caa04:
        ((auto(*)(...))(x8))(x0);
        loc_14caa08:
        return operator_delete@plt(this);
        // 0x14ca9cc..0x14caa18: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x14caa18 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_4 = 0;
        *(uint8_t*)((char*)(this->ptr_10) + 0x30) = ((int32_t)(*(uint8_t*)(arg1)));
        local_4 = (int64_t)(((int32_t)(*(uint8_t*)(arg1))));
        x0 = (int64_t)(this->ptr_40);
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_6(&local_4);
            x0 = (int64_t)(vcall_1_1);
            return x0;
        }
        auto call_3_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_3_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_3_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x14caa18..0x14caaac: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x14caaac (28 bytes, 7 instructions)
    // strings: ["ZN6PopCap15ServicePlatform15GoogleImaAdImpl6LoadAdENSt6__ndk18functionIFvbEEEbbEUlbE_"]
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN6PopCap15ServicePlatform15GoogleImaAdImpl6LoadAdENSt6__ndk18functionIFvbEEEbbEUlbE_") ? (this + 16) : 0);
        return v0_1;
        // 0x14caaac..0x14caac8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x14caac8 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x14caac8..0x14caad4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24dc948) ---
    //   [0] 0x14ca7d8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform15GoogleImaAdImpl6LoadAdENS_8functionIFvbEEEbbEUlbE_NS_9allocatorIS8_EES6_EE
    //   [1] 0x14ca81c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform15GoogleImaAdImpl6LoadAdENS_8functionIFvbEEEbbEUlbE_NS_9allocatorIS8_EES6_EE; deleting destructor (calls operator delete)
    //   [2] 0x14ca878  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform15GoogleImaAdImpl6LoadAdENS_8functionIFvbEEEbbEUlbE_NS_9allocatorIS8_EES6_EE; deleting destructor (calls operator delete)
    //   [3] 0x14ca914  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform15GoogleImaAdImpl6LoadAdENS_8functionIFvbEEEbbEUlbE_NS_9allocatorIS8_EES6_EE
    //   [4] 0x14ca998  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform15GoogleImaAdImpl6LoadAdENS_8functionIFvbEEEbbEUlbE_NS_9allocatorIS8_EES6_EE
    //   [5] 0x14ca9cc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform15GoogleImaAdImpl6LoadAdENS_8functionIFvbEEEbbEUlbE_NS_9allocatorIS8_EES6_EE
    //   [6] 0x14caa18  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform15GoogleImaAdImpl6LoadAdENS_8functionIFvbEEEbbEUlbE_NS_9allocatorIS8_EES6_EE
    //   [7] 0x14caaac  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform15GoogleImaAdImpl6LoadAdENS_8functionIFvbEEEbbEUlbE_NS_9allocatorIS8_EES6_EE
    //   [8] 0x14caac8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform15GoogleImaAdImpl6LoadAdENS_8functionIFvbEEEbbEUlbE_NS_9allocatorIS8_EES6_EE
};
