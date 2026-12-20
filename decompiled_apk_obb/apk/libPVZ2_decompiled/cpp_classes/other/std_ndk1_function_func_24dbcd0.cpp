// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform18MarketingComponent6ShowAdENS_8functionIFvbEEEEUlvE0_NS_9allocatorIS8_EEFbvEEE | VTable: 0x24dbc88 (9 virtual slots) | type_info 0x24dbcd0
// C++ name: std::__ndk1::__function::__func<PopCap::ServicePlatform::MarketingComponent::ShowAd(std::__ndk1::function<void (bool)>)::{lambda()#2}, std::__ndk1::allocator<PopCap::ServicePlatform::MarketingComponent::ShowAd(std::__ndk1::function<void (bool)>)::{lambda()#2}>, bool ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform18MarketingComponent6ShowAdENS_8functionIFvbEEEEUlvE0_NS_9allocatorIS8_EEFbvEEE -> NSt6__ndk110__function6__baseIFbvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_PopCap_ServicePlatform_MarketingComponent_ShowAd_std_ndk1_function_void_bool_lambda_2_std_ndk1_allocator_PopCap_ServicePlatform_MarketingComponent_ShowAd_std_ndk1_function_void_bool_lambda_2_bool : public std_function_base_F_bool_void {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10

    // vtable[0] @ 0x14b38f4 (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        auto v0_1 = &vtable_std_function_func_PopCap_ServicePlatform_MarketingComponent_ShowAd_std_function_void_bool_lambda_2_std_allocator_PopCap_ServicePlatform_MarketingComponent_ShowAd_std_function_void_bool_lambda_2_bool;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->ptr_10);
        if (x0->ptr_10 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_14b393c;
        }
        return x0;
        loc_14b393c:
        x19->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x19);
        // 0x14b38f4..0x14b395c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14b395c (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        auto v0_1 = &vtable_std_function_func_PopCap_ServicePlatform_MarketingComponent_ShowAd_std_function_void_bool_lambda_2_std_allocator_PopCap_ServicePlatform_MarketingComponent_ShowAd_std_function_void_bool_lambda_2_bool;
        this->vtable = (v0_1 + 16);
        x20 = (int64_t)(this->ptr_10);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        return operator_delete@plt(this);
        // 0x14b395c..0x14b39c4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x14b39c4 (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto call_0_1 = operator_new@plt(24);
        auto v0_2 = &vtable_std_function_func_PopCap_ServicePlatform_MarketingComponent_ShowAd_std_function_void_bool_lambda_2_std_allocator_PopCap_ServicePlatform_MarketingComponent_ShowAd_std_function_void_bool_lambda_2_bool;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        *(int64_t*)((char*)(call_0_1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(this->ptr_10);
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        return x0;
        // 0x14b39c4..0x14b3a20: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x14b3a20 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_PopCap_ServicePlatform_MarketingComponent_ShowAd_std_function_void_bool_lambda_2_std_allocator_PopCap_ServicePlatform_MarketingComponent_ShowAd_std_function_void_bool_lambda_2_bool;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        *(int64_t*)((char*)(arg1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_10);
        if (x0->ptr_10 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        return x0;
        // 0x14b3a20..0x14b3a5c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x14b3a5c (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->ptr_10);
        if (x0->ptr_10 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_14b3a94;
        }
        return x0;
        loc_14b3a94:
        x19->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x19);
        // 0x14b3a5c..0x14b3ab4: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x14b3ab4 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        x20 = (int64_t)(this->ptr_10);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        return operator_delete@plt(this);
        // 0x14b3ab4..0x14b3b0c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x14b3b0c (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)(this->ptr_8) = 1;
        return 0;
        // 0x14b3b0c..0x14b3b20: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x14b3b20 (28 bytes, 7 instructions)
    // strings: ["ZN6PopCap15ServicePlatform18MarketingComponent6ShowAdENSt6__ndk18functionIFvbEEEEUlvE0_"]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN6PopCap15ServicePlatform18MarketingComponent6ShowAdENSt6__ndk18functionIFvbEEEEUlvE0_") ? (this + 8) : 0);
        return v0_1;
        // 0x14b3b20..0x14b3b3c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x14b3b3c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x14b3b3c..0x14b3b48: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24dbc88) ---
    //   [0] 0x14b38f4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform18MarketingComponent6ShowAdENS_8functionIFvbEEEEUlvE0_NS_9allocatorIS8_EEFbvEEE
    //   [1] 0x14b395c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform18MarketingComponent6ShowAdENS_8functionIFvbEEEEUlvE0_NS_9allocatorIS8_EEFbvEEE; deleting destructor (calls operator delete)
    //   [2] 0x14b39c4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform18MarketingComponent6ShowAdENS_8functionIFvbEEEEUlvE0_NS_9allocatorIS8_EEFbvEEE
    //   [3] 0x14b3a20  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform18MarketingComponent6ShowAdENS_8functionIFvbEEEEUlvE0_NS_9allocatorIS8_EEFbvEEE
    //   [4] 0x14b3a5c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform18MarketingComponent6ShowAdENS_8functionIFvbEEEEUlvE0_NS_9allocatorIS8_EEFbvEEE
    //   [5] 0x14b3ab4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform18MarketingComponent6ShowAdENS_8functionIFvbEEEEUlvE0_NS_9allocatorIS8_EEFbvEEE
    //   [6] 0x14b3b0c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform18MarketingComponent6ShowAdENS_8functionIFvbEEEEUlvE0_NS_9allocatorIS8_EEFbvEEE
    //   [7] 0x14b3b20  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform18MarketingComponent6ShowAdENS_8functionIFvbEEEEUlvE0_NS_9allocatorIS8_EEFbvEEE
    //   [8] 0x14b3b3c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform18MarketingComponent6ShowAdENS_8functionIFvbEEEEUlvE0_NS_9allocatorIS8_EEFbvEEE
};
