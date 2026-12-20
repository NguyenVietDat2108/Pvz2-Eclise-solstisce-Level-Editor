// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform9TrackedAd4ShowENS_8functionIFvvEEENS5_IFbvEEEE3$_1NS_9allocatorISA_EES8_EE | VTable: 0x24db3b8 (9 virtual slots) | type_info 0x24db400
// C++ name: std::__ndk1::__function::__func<PopCap::ServicePlatform::TrackedAd::Show(std::__ndk1::function<void ()>, std::__ndk1::function<bool ()>)::$_1, std::__ndk1::allocator<PopCap::ServicePlatform::TrackedAd::Show(std::__ndk1::function<void ()>, std::__ndk1::function<bool ()>)::$_1>, bool ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform9TrackedAd4ShowENS_8functionIFvvEEENS5_IFbvEEEE3$_1NS_9allocatorISA_EES8_EE -> NSt6__ndk110__function6__baseIFbvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_PopCap_ServicePlatform_TrackedAd_Show_std_ndk1_function_void_std_ndk1_function_bool_1_std_ndk1_allocator_PopCap_ServicePlatform_TrackedAd_Show_std_ndk1_function_void_std_ndk1_function_bool_1_bool : public std_function_base_F_bool_void {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_30; // +0x30
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48
    uint8_t u8_50; // +0x50
    int64_t ptr_58; // +0x58
    int64_t ptr_60; // +0x60

    // vtable[0] @ 0x14aa2d0 (168 bytes, 42 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0;
        auto v0_1 = &vtable_std_function_func_PopCap_ServicePlatform_TrackedAd_Show_std_function_void_std_function_bool_1_std_allocator_PopCap_ServicePlatform_TrackedAd_Show_std_function_void_std_function_bool_1_bool;
        this->vtable = (v0_1 + 16);
        if (((this->u8_50) & 1) != 0) {
            operator_delete@plt(this->ptr_60);
        }
        x20 = (int64_t)(this->ptr_48);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_4_1 - 1);
                x9 = (int64_t)(excl_4_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) {
                return x0;
            }
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14aa360;
        }
        x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14aa360:
        return ((auto(*)(...))(x1))(x0);
        // 0x14aa2d0..0x14aa378: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14aa378 (164 bytes, 41 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        auto v0_1 = &vtable_std_function_func_PopCap_ServicePlatform_TrackedAd_Show_std_function_void_std_function_bool_1_std_allocator_PopCap_ServicePlatform_TrackedAd_Show_std_function_void_std_function_bool_1_bool;
        this->vtable = (v0_1 + 16);
        if (((this->u8_50) & 1) != 0) {
            operator_delete@plt(this->ptr_60);
        }
        x20 = (int64_t)(this->ptr_48);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_4_1 - 1);
                x9 = (int64_t)(excl_4_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_14aa40c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14aa408;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14aa408:
        ((auto(*)(...))(x8))(x0);
        loc_14aa40c:
        return operator_delete@plt(this);
        // 0x14aa378..0x14aa41c: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x14aa41c (460 bytes, 115 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = operator_new@plt(112);
        auto v0_2 = &vtable_std_function_func_PopCap_ServicePlatform_TrackedAd_Show_std_function_void_std_function_bool_1_std_allocator_PopCap_ServicePlatform_TrackedAd_Show_std_function_void_std_function_bool_1_bool;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        x0 = (int64_t)(this->ptr_30);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)((call_0_1 + 0x10));
        x21 = (int64_t)(this);
        if (x0 != 0) {
            if ((this + 16) == x0) goto loc_14aa484;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x30) = vcall_2_1;
            goto loc_14aa498;
        }
        *(int64_t*)((char*)(x19) + 0x30) = 0;
        loc_14aa498:
        *(int64_t*)((char*)(x19) + 0x40) = this->ptr_40;
        *(int64_t*)((char*)(x19) + 0x48) = this->ptr_48;
        x8 = (int64_t)(this->ptr_48);
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_7_1 + 1);
            } while (0 != 0);
        }
        *(int64_t*)((x19 + 0x50)) = 0;
        *(int64_t*)((char*)((x19 + 0x50)) + 0x8) = 0;
        *(int64_t*)((char*)((x19 + 0x50)) + 0x10) = 0;
        x0 = (int64_t)((x19 + 0x50));
        x8 = (int64_t)((this + 0x50));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(this->ptr_58);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_14aa564;
            x21 = (int64_t)(this->ptr_60);
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x19) + 0x50) = ((int32_t)((x22 << 1)));
                x23 = (int64_t)((x19 + 81));
                if (x22 != 0) goto loc_14aa538;
                goto loc_14aa548;
            }
            auto call_14_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x19) + 0x58) = x22;
            *(int64_t*)((char*)(x19) + 0x60) = call_14_1;
            *(int64_t*)((char*)(x19) + 0x50) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_14_1);
            loc_14aa538:
            memcpy@plt(x23, x21, x22);
            loc_14aa548:
            *(uint8_t*)((char*)(x23) + x22) = 0;
        }
        return x19;
        loc_14aa484:
        *(int64_t*)((char*)(x19) + 0x30) = x20;
        x0->vfunc_3(x20);
        goto loc_14aa498;
        loc_14aa564:
        throw_length_error_0x5ac64c();
        // 0x14aa41c..0x14aa5e8: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x14aa5e8 (436 bytes, 109 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto v0_1 = &vtable_std_function_func_PopCap_ServicePlatform_TrackedAd_Show_std_function_void_std_function_bool_1_std_allocator_PopCap_ServicePlatform_TrackedAd_Show_std_function_void_std_function_bool_1_bool;
        *(int64_t*)(arg1) = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_30);
        x20 = (int64_t)((arg1 + 0x10));
        x21 = (int64_t)(this);
        if (x0 != 0) {
            if ((this + 16) == x0) goto loc_14aa648;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x30) = vcall_2_1;
            x0 = (int64_t)(vcall_2_1);
            goto loc_14aa660;
        }
        *(int64_t*)((char*)(arg1) + 0x30) = 0;
        loc_14aa660:
        *(int64_t*)((char*)(arg1) + 0x40) = this->ptr_40;
        *(int64_t*)((char*)(arg1) + 0x48) = this->ptr_48;
        x8 = (int64_t)(this->ptr_48);
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_7_1 + 1);
            } while (0 != 0);
        }
        *(int64_t*)((arg1 + 0x50)) = 0;
        *(int64_t*)((char*)((arg1 + 0x50)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 0x50)) + 0x10) = 0;
        x8 = (int64_t)((this + 0x50));
        x22 = (int64_t)((arg1 + 0x50));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(this->ptr_58);
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_14aa724;
            x21 = (int64_t)(this->ptr_60);
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_14aa6fc;
                goto loc_14aa70c;
            }
            auto call_14_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg1) + 0x58) = x23;
            *(int64_t*)((char*)(arg1) + 0x60) = call_14_1;
            *(int64_t*)((char*)(arg1) + 0x50) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_14_1);
            loc_14aa6fc:
            auto call_15_1 = memcpy@plt(x22, x21, x23);
            x0 = (int64_t)(call_15_1);
            loc_14aa70c:
            *(uint8_t*)((char*)(x22) + x23) = 0;
        }
        return x0;
        loc_14aa648:
        *(int64_t*)((char*)(arg1) + 0x30) = arg1;
        auto vcall_4_1 = ((RtObject*)(this->ptr_30))->vfunc_3(arg1);
        x0 = (int64_t)(vcall_4_1);
        goto loc_14aa660;
        loc_14aa724:
        throw_length_error_0x5ac64c(x22);
        // 0x14aa5e8..0x14aa79c: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // vtable[4] @ 0x14aa79c (152 bytes, 38 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0;
        if (((this->u8_50) & 1) != 0) {
            operator_delete@plt(this->ptr_60);
        }
        x20 = (int64_t)(this->ptr_48);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_4_1 - 1);
                x9 = (int64_t)(excl_4_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) {
                return x0;
            }
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14aa81c;
        }
        x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14aa81c:
        return ((auto(*)(...))(x1))(x0);
        // 0x14aa79c..0x14aa834: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x14aa834 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        if (((this->u8_50) & 1) != 0) {
            operator_delete@plt(this->ptr_60);
        }
        x20 = (int64_t)(this->ptr_48);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_4_1 - 1);
                x9 = (int64_t)(excl_4_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_14aa8b8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14aa8b4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14aa8b4:
        ((auto(*)(...))(x8))(x0);
        loc_14aa8b8:
        return operator_delete@plt(this);
        // 0x14aa834..0x14aa8c8: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x14aa8c8 (368 bytes, 92 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_40 = 0, local_8 = 0;
        auto v0_1 = &vtable_std_function_func_PopCap_ServicePlatform_TrackedAd_Show_std_function_void_std_function_bool_1_operator_lambda_int_std_string_const_1_std_allocator_PopCap_ServicePlatform_TrackedAd_Show_std_function_void_std_function_bool_1_operator_lambda_int_std_string_const_1_void_int_std_string_const;
        local_18 = 0;
        local_8 = 0;
        local_20 = (int64_t)((v0_1 + 16));
        ((RtObject*)(this->ptr_40))->vfunc_1((this + 80), &local_8, &local_20);
        x0 = (int64_t)(local_40);
        x19 = (int64_t)(this);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_14aa950;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14aa94c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14aa94c:
        ((auto(*)(...))(x8))(x0);
        loc_14aa950:
        x0 = (int64_t)(this->ptr_30);
        if (x0 != 0) {
            auto vcall_6_1 = x0->vfunc_6();
            x19 = (int64_t)(((int32_t)(vcall_6_1)));
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            return (((int32_t)x19) & 1);
        }
        auto call_10_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_10_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_10_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x14aa8c8..0x14aaa38: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // vtable[7] @ 0x14aaa38 (28 bytes, 7 instructions)
    // strings: ["ZN6PopCap15ServicePlatform9TrackedAd4ShowENSt6__ndk18functionIFvvEEENS3_IFbvEEEE3$_1"]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN6PopCap15ServicePlatform9TrackedAd4ShowENSt6__ndk18functionIFvvEEENS3_IFbvEEEE3$_1") ? (this + 16) : 0);
        return v0_1;
        // 0x14aaa38..0x14aaa54: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x14aaa54 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x14aaa54..0x14aaa60: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24db3b8) ---
    //   [0] 0x14aa2d0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform9TrackedAd4ShowENS_8functionIFvvEEENS5_IFbvEEEE3$_1NS_9allocatorISA_EES8_EE; deleting destructor (calls operator delete)
    //   [1] 0x14aa378  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform9TrackedAd4ShowENS_8functionIFvvEEENS5_IFbvEEEE3$_1NS_9allocatorISA_EES8_EE; deleting destructor (calls operator delete)
    //   [2] 0x14aa41c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform9TrackedAd4ShowENS_8functionIFvvEEENS5_IFbvEEEE3$_1NS_9allocatorISA_EES8_EE; deleting destructor (calls operator delete)
    //   [3] 0x14aa5e8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform9TrackedAd4ShowENS_8functionIFvvEEENS5_IFbvEEEE3$_1NS_9allocatorISA_EES8_EE
    //   [4] 0x14aa79c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform9TrackedAd4ShowENS_8functionIFvvEEENS5_IFbvEEEE3$_1NS_9allocatorISA_EES8_EE
    //   [5] 0x14aa834  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform9TrackedAd4ShowENS_8functionIFvvEEENS5_IFbvEEEE3$_1NS_9allocatorISA_EES8_EE
    //   [6] 0x14aa8c8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform9TrackedAd4ShowENS_8functionIFvvEEENS5_IFbvEEEE3$_1NS_9allocatorISA_EES8_EE
    //   [7] 0x14aaa38  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform9TrackedAd4ShowENS_8functionIFvvEEENS5_IFbvEEEE3$_1NS_9allocatorISA_EES8_EE
    //   [8] 0x14aaa54  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform9TrackedAd4ShowENS_8functionIFvvEEENS5_IFbvEEEE3$_1NS_9allocatorISA_EES8_EE
};
