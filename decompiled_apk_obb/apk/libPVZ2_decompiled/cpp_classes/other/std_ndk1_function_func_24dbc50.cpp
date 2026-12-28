// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform18MarketingComponent6ShowAdENS_8functionIFvbEEEEUlvE_NS_9allocatorIS8_EEFvvEEE | VTable: 0x24dbc08 (9 virtual slots) | type_info 0x24dbc50
// C++ name: std::__ndk1::__function::__func<PopCap::ServicePlatform::MarketingComponent::ShowAd(std::__ndk1::function<void (bool)>)::{lambda()#1}, std::__ndk1::allocator<PopCap::ServicePlatform::MarketingComponent::ShowAd(std::__ndk1::function<void (bool)>)::{lambda()#1}>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform18MarketingComponent6ShowAdENS_8functionIFvbEEEEUlvE_NS_9allocatorIS8_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_PopCap_ServicePlatform_MarketingComponent_ShowAd_std_ndk1_function_void_bool_lambda_1_std_ndk1_allocator_PopCap_ServicePlatform_MarketingComponent_ShowAd_std_ndk1_function_void_bool_lambda_1_void : public std_function_base_F_void_void {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_40; // +0x40
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58

    // vtable[0] @ 0x14b3228 (208 bytes, 52 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        auto v0_1 = &vtable_std_function_func_PopCap_ServicePlatform_MarketingComponent_ShowAd_std_function_void_bool_lambda_1_std_allocator_PopCap_ServicePlatform_MarketingComponent_ShowAd_std_function_void_bool_lambda_1_void;
        this->vtable = (v0_1 + 16);
        x19 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_58);
        if (x19->ptr_58 != 0) {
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
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_14b32ac;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14b32a8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14b32a8:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_14b32ac:
        x19 = (int64_t)(this->ptr_18);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_12_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_12_1 - 1);
                x9 = (int64_t)(excl_12_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_14b32d8;
        }
        return x0;
        loc_14b32d8:
        x19->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x19);
        // 0x14b3228..0x14b32f8: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14b32f8 (204 bytes, 51 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        auto v0_1 = &vtable_std_function_func_PopCap_ServicePlatform_MarketingComponent_ShowAd_std_function_void_bool_lambda_1_std_allocator_PopCap_ServicePlatform_MarketingComponent_ShowAd_std_function_void_bool_lambda_1_void;
        this->vtable = (v0_1 + 16);
        x20 = (int64_t)(this->ptr_58);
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
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_14b337c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14b3378;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14b3378:
        ((auto(*)(...))(x8))(x0);
        loc_14b337c:
        x20 = (int64_t)(this->ptr_18);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_12_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_12_1 - 1);
                x9 = (int64_t)(excl_12_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        return operator_delete@plt(this);
        // 0x14b32f8..0x14b33c4: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x14b33c4 (292 bytes, 73 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        auto call_0_1 = operator_new@plt(96);
        auto v0_2 = &vtable_std_function_func_PopCap_ServicePlatform_MarketingComponent_ShowAd_std_function_void_bool_lambda_1_std_allocator_PopCap_ServicePlatform_MarketingComponent_ShowAd_std_function_void_bool_lambda_1_void;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x10) = this->ptr_10;
        *(int64_t*)((char*)(call_0_1) + 0x18) = this->ptr_18;
        x8 = (int64_t)(this->ptr_18);
        x19 = (int64_t)(call_0_1);
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        x0 = (int64_t)(this->ptr_40);
        if (x0 != 0) {
            if ((this + 32) == x0) goto loc_14b344c;
            auto vcall_5_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x40) = vcall_5_1;
            goto loc_14b3460;
        }
        *(int64_t*)((char*)(x19) + 0x40) = 0;
        loc_14b3460:
        *(int64_t*)((char*)(x19) + 0x50) = this->ptr_50;
        *(int64_t*)((char*)(x19) + 0x58) = this->ptr_58;
        x8 = (int64_t)(this->ptr_58);
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_10_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_10_1 + 1);
            } while (0 != 0);
        }
        return x19;
        loc_14b344c:
        *(int64_t*)((char*)(x19) + 0x40) = (x19 + 32);
        x0->vfunc_3((x19 + 32));
        goto loc_14b3460;
        // 0x14b33c4..0x14b34e8: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x14b34e8 (268 bytes, 67 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_PopCap_ServicePlatform_MarketingComponent_ShowAd_std_function_void_bool_lambda_1_std_allocator_PopCap_ServicePlatform_MarketingComponent_ShowAd_std_function_void_bool_lambda_1_void;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x10) = this->ptr_10;
        *(int64_t*)((char*)(arg1) + 0x18) = this->ptr_18;
        x8 = (int64_t)(this->ptr_18);
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        x0 = (int64_t)(this->ptr_40);
        if (x0 != 0) {
            if ((this + 32) == x0) goto loc_14b3564;
            auto vcall_5_1 = x0->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x40) = vcall_5_1;
            x0 = (int64_t)(vcall_5_1);
            goto loc_14b357c;
        }
        *(int64_t*)((char*)(arg1) + 0x40) = 0;
        loc_14b357c:
        *(int64_t*)((char*)(arg1) + 0x50) = this->ptr_50;
        *(int64_t*)((char*)(arg1) + 0x58) = this->ptr_58;
        x8 = (int64_t)(this->ptr_58);
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_10_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_10_1 + 1);
            } while (0 != 0);
        }
        return x0;
        loc_14b3564:
        *(int64_t*)((char*)(arg1) + 0x40) = (arg1 + 32);
        auto vcall_7_1 = ((RtObject*)(this->ptr_40))->vfunc_3((arg1 + 32));
        x0 = (int64_t)(vcall_7_1);
        goto loc_14b357c;
        // 0x14b34e8..0x14b35f4: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // vtable[4] @ 0x14b35f4 (192 bytes, 48 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        x19 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_58);
        if (x19->ptr_58 != 0) {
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
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_14b3668;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14b3664;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14b3664:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_14b3668:
        x19 = (int64_t)(this->ptr_18);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_12_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_12_1 - 1);
                x9 = (int64_t)(excl_12_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_14b3694;
        }
        return x0;
        loc_14b3694:
        x19->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x19);
        // 0x14b35f4..0x14b36b4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x14b36b4 (188 bytes, 47 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        x20 = (int64_t)(this->ptr_58);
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
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_14b3728;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14b3724;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14b3724:
        ((auto(*)(...))(x8))(x0);
        loc_14b3728:
        x20 = (int64_t)(this->ptr_18);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_12_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_12_1 - 1);
                x9 = (int64_t)(excl_12_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        return operator_delete@plt(this);
        // 0x14b36b4..0x14b3770: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x14b3770 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14b37a0((this + 16));
        // 0x14b3770..0x14b3778: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x14b3778 (28 bytes, 7 instructions)
    // strings: ["ZN6PopCap15ServicePlatform18MarketingComponent6ShowAdENSt6__ndk18functionIFvbEEEEUlvE_"]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN6PopCap15ServicePlatform18MarketingComponent6ShowAdENSt6__ndk18functionIFvbEEEEUlvE_") ? (this + 16) : 0);
        return v0_1;
        // 0x14b3778..0x14b3794: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x14b3794 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x14b3794..0x14b37a0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x14b12fc (44 bytes, 11 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14b12fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0x14b12fc..0x14b1328: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14b37a0 (340 bytes, 85 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14b37a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x40)))));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x19 = (int64_t)(arg0);
        if (x0 != 0) {
            x0->vfunc_6(&local_8);
            auto call_1_2 = operator_new@plt(8);
            *(int64_t*)(call_1_2) = &vtable_PopCap_ServicePlatform_NoAdImpl;
            auto call_1_3 = operator_new@plt(32);
            auto v1_4 = &vtable_std_shared_ptr_pointer_PopCap_ServicePlatform_NoAdImpl_std_default_delete_PopCap_ServicePlatform_NoAdImpl_std_allocator_PopCap_ServicePlatform_NoAdImpl;
            *(int64_t*)((char*)(call_1_3) + 0x10) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x18) = call_1_2;
            *(int64_t*)(call_1_3) = (v1_4 + 16);
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            local_10 = (int64_t)(call_1_3);
            auto call_1_5 = sub_14b12fc(&local_8, call_1_2, call_1_2);
            local_8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            *(int64_t*)(*(int64_t*)(arg0)) = local_8;
            *(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8) = local_10;
            x0 = (int64_t)(call_1_5);
            x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8));
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_3_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_3_1 - 1);
                    x9 = (int64_t)(excl_3_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    auto call_5_2 = std_shared_weak_count_release_weak@plt(x19);
                    x0 = (int64_t)(call_5_2);
                }
            }
            return x0;
        }
        auto call_8_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_8_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_8_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x14b37a0..0x14b38f4: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24dbc08) ---
    //   [0] 0x14b3228  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform18MarketingComponent6ShowAdENS_8functionIFvbEEEEUlvE_NS_9allocatorIS8_EEFvvEEE
    //   [1] 0x14b32f8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform18MarketingComponent6ShowAdENS_8functionIFvbEEEEUlvE_NS_9allocatorIS8_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0x14b33c4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform18MarketingComponent6ShowAdENS_8functionIFvbEEEEUlvE_NS_9allocatorIS8_EEFvvEEE; deleting destructor (calls operator delete)
    //   [3] 0x14b34e8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform18MarketingComponent6ShowAdENS_8functionIFvbEEEEUlvE_NS_9allocatorIS8_EEFvvEEE
    //   [4] 0x14b35f4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform18MarketingComponent6ShowAdENS_8functionIFvbEEEEUlvE_NS_9allocatorIS8_EEFvvEEE
    //   [5] 0x14b36b4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform18MarketingComponent6ShowAdENS_8functionIFvbEEEEUlvE_NS_9allocatorIS8_EEFvvEEE
    //   [6] 0x14b3770  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform18MarketingComponent6ShowAdENS_8functionIFvbEEEEUlvE_NS_9allocatorIS8_EEFvvEEE
    //   [7] 0x14b3778  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform18MarketingComponent6ShowAdENS_8functionIFvbEEEEUlvE_NS_9allocatorIS8_EEFvvEEE
    //   [8] 0x14b3794  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform18MarketingComponent6ShowAdENS_8functionIFvbEEEEUlvE_NS_9allocatorIS8_EEFvvEEE
};
