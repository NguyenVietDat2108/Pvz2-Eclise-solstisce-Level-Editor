// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform9TrackedAd4ShowENS_8functionIFvvEEENS5_IFbvEEEE3$_0NS_9allocatorISA_EES6_EE | VTable: 0x24db338 (9 virtual slots) | type_info 0x24db380
// C++ name: std::__ndk1::__function::__func<PopCap::ServicePlatform::TrackedAd::Show(std::__ndk1::function<void ()>, std::__ndk1::function<bool ()>)::$_0, std::__ndk1::allocator<PopCap::ServicePlatform::TrackedAd::Show(std::__ndk1::function<void ()>, std::__ndk1::function<bool ()>)::$_0>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform9TrackedAd4ShowENS_8functionIFvvEEENS5_IFbvEEEE3$_0NS_9allocatorISA_EES6_EE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_PopCap_ServicePlatform_TrackedAd_Show_std_ndk1_function_void_std_ndk1_function_bool_0_std_ndk1_allocator_PopCap_ServicePlatform_TrackedAd_Show_std_ndk1_function_void_std_ndk1_function_bool_0_void : public std_function_base_F_void_void {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_30; // +0x30
    uint8_t u8_40; // +0x40
    int64_t ptr_48; // +0x48
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58
    int64_t ptr_60; // +0x60

    // vtable[0] @ 0x14a9c8c (180 bytes, 45 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0;
        auto v0_1 = &vtable_std_function_func_PopCap_ServicePlatform_TrackedAd_Show_std_function_void_std_function_bool_0_std_allocator_PopCap_ServicePlatform_TrackedAd_Show_std_function_void_std_function_bool_0_void;
        this->vtable = (v0_1 + 16);
        x20 = (int64_t)(this->ptr_60);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_14a9d10;
        }
        if (((this->u8_40) & 1) != 0) {
            loc_14a9cd4: // loop header
            operator_delete@plt(this->ptr_50);
        }
        loc_14a9cdc: // loop header
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) {
                return x0;
            }
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14a9d04;
        }
        x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14a9d04:
        return ((auto(*)(...))(x1))(x0);
        loc_14a9d10:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if (((this->u8_40) & 1) != 0) goto loc_14a9cd4;
        goto loc_14a9cdc;
        // 0x14a9c8c..0x14a9d40: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14a9d40 (176 bytes, 44 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        auto v0_1 = &vtable_std_function_func_PopCap_ServicePlatform_TrackedAd_Show_std_function_void_std_function_bool_0_std_allocator_PopCap_ServicePlatform_TrackedAd_Show_std_function_void_std_function_bool_0_void;
        this->vtable = (v0_1 + 16);
        x20 = (int64_t)(this->ptr_60);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_14a9dcc;
        }
        if (((this->u8_40) & 1) != 0) {
            loc_14a9d88: // loop header
            operator_delete@plt(this->ptr_50);
        }
        loc_14a9d90: // loop header
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_14a9dbc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14a9db8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14a9db8:
        ((auto(*)(...))(x8))(x0);
        loc_14a9dbc:
        return operator_delete@plt(this);
        loc_14a9dcc:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if (((this->u8_40) & 1) != 0) goto loc_14a9d88;
        goto loc_14a9d90;
        // 0x14a9d40..0x14a9df0: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x14a9df0 (412 bytes, 103 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = operator_new@plt(112);
        auto v0_2 = &vtable_std_function_func_PopCap_ServicePlatform_TrackedAd_Show_std_function_void_std_function_bool_0_std_allocator_PopCap_ServicePlatform_TrackedAd_Show_std_function_void_std_function_bool_0_void;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        x0 = (int64_t)(this->ptr_30);
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)((call_0_1 + 0x10));
        if (x0 != 0) {
            if ((this + 16) == x0) goto loc_14a9e5c;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x30) = vcall_2_1;
            goto loc_14a9e70;
        }
        *(int64_t*)((char*)(x19) + 0x30) = 0;
        loc_14a9e70:
        *(int64_t*)((x19 + 0x40)) = 0;
        *(int64_t*)((char*)((x19 + 0x40)) + 0x8) = 0;
        *(int64_t*)((char*)((x19 + 0x40)) + 0x10) = 0;
        x0 = (int64_t)((x19 + 0x40));
        x8 = (int64_t)((this + 0x40));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(this->ptr_48);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_14a9f40;
            x23 = (int64_t)(this->ptr_50);
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x19) + 0x40) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x19 + 65));
                if (x22 != 0) goto loc_14a9ee8;
                goto loc_14a9ef8;
            }
            auto call_11_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x19) + 0x48) = x22;
            *(int64_t*)((char*)(x19) + 0x50) = call_11_1;
            *(int64_t*)((char*)(x19) + 0x40) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_11_1);
            loc_14a9ee8:
            memcpy@plt(x24, x23, x22);
            loc_14a9ef8:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((char*)(x19) + 0x58) = this->ptr_58;
        *(int64_t*)((char*)(x19) + 0x60) = this->ptr_60;
        x8 = (int64_t)(this->ptr_60);
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_16_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_16_1 + 1);
            } while (0 != 0);
        }
        return x19;
        loc_14a9e5c:
        *(int64_t*)((char*)(x19) + 0x30) = x21;
        x0->vfunc_3(x21);
        goto loc_14a9e70;
        loc_14a9f40:
        throw_length_error_0x5ac64c();
        // 0x14a9df0..0x14a9f8c: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (3 unwind)
    }

    // vtable[3] @ 0x14a9f8c (400 bytes, 100 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto v0_1 = &vtable_std_function_func_PopCap_ServicePlatform_TrackedAd_Show_std_function_void_std_function_bool_0_std_allocator_PopCap_ServicePlatform_TrackedAd_Show_std_function_void_std_function_bool_0_void;
        *(int64_t*)(arg1) = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_30);
        x21 = (int64_t)((arg1 + 0x10));
        if (x0 != 0) {
            if ((this + 16) == x0) goto loc_14a9ff0;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x30) = vcall_2_1;
            x0 = (int64_t)(vcall_2_1);
            goto loc_14aa008;
        }
        *(int64_t*)((char*)(arg1) + 0x30) = 0;
        loc_14aa008:
        *(int64_t*)((arg1 + 0x40)) = 0;
        *(int64_t*)((char*)((arg1 + 0x40)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 0x40)) + 0x10) = 0;
        x8 = (int64_t)((this + 0x40));
        x22 = (int64_t)((arg1 + 0x40));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(this->ptr_48);
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_14aa0d0;
            x24 = (int64_t)(this->ptr_50);
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_14aa07c;
                goto loc_14aa08c;
            }
            auto call_11_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg1) + 0x48) = x23;
            *(int64_t*)((char*)(arg1) + 0x50) = call_11_1;
            *(int64_t*)((char*)(arg1) + 0x40) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_11_1);
            loc_14aa07c:
            auto call_12_1 = memcpy@plt(x22, x24, x23);
            x0 = (int64_t)(call_12_1);
            loc_14aa08c:
            *(uint8_t*)((char*)(x22) + x23) = 0;
        }
        *(int64_t*)((char*)(arg1) + 0x58) = this->ptr_58;
        *(int64_t*)((char*)(arg1) + 0x60) = this->ptr_60;
        x8 = (int64_t)(this->ptr_60);
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_16_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_16_1 + 1);
            } while (0 != 0);
        }
        return x0;
        loc_14a9ff0:
        *(int64_t*)((char*)(arg1) + 0x30) = arg1;
        auto vcall_4_1 = ((RtObject*)(this->ptr_30))->vfunc_3(arg1);
        x0 = (int64_t)(vcall_4_1);
        goto loc_14aa008;
        loc_14aa0d0:
        throw_length_error_0x5ac64c(x22);
        // 0x14a9f8c..0x14aa11c: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // vtable[4] @ 0x14aa11c (164 bytes, 41 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0;
        x20 = (int64_t)(this->ptr_60);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_14aa190;
        }
        if (((this->u8_40) & 1) != 0) {
            loc_14aa154: // loop header
            operator_delete@plt(this->ptr_50);
        }
        loc_14aa15c: // loop header
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) {
                return x0;
            }
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14aa184;
        }
        x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14aa184:
        return ((auto(*)(...))(x1))(x0);
        loc_14aa190:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if (((this->u8_40) & 1) != 0) goto loc_14aa154;
        goto loc_14aa15c;
        // 0x14aa11c..0x14aa1c0: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x14aa1c0 (160 bytes, 40 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        x20 = (int64_t)(this->ptr_60);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_14aa23c;
        }
        if (((this->u8_40) & 1) != 0) {
            loc_14aa1f8: // loop header
            operator_delete@plt(this->ptr_50);
        }
        loc_14aa200: // loop header
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_14aa22c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14aa228;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14aa228:
        ((auto(*)(...))(x8))(x0);
        loc_14aa22c:
        return operator_delete@plt(this);
        loc_14aa23c:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if (((this->u8_40) & 1) != 0) goto loc_14aa1f8;
        goto loc_14aa200;
        // 0x14aa1c0..0x14aa260: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x14aa260 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_30);
        if (x0 != 0) {
            return x0->vfunc_6();
        }
        auto call_2_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_2_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_2_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x14aa260..0x14aa2a8: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 1 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x14aa2a8 (28 bytes, 7 instructions)
    // strings: ["ZN6PopCap15ServicePlatform9TrackedAd4ShowENSt6__ndk18functionIFvvEEENS3_IFbvEEEE3$_0"]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN6PopCap15ServicePlatform9TrackedAd4ShowENSt6__ndk18functionIFvvEEENS3_IFbvEEEE3$_0") ? (this + 16) : 0);
        return v0_1;
        // 0x14aa2a8..0x14aa2c4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x14aa2c4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x14aa2c4..0x14aa2d0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24db338) ---
    //   [0] 0x14a9c8c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform9TrackedAd4ShowENS_8functionIFvvEEENS5_IFbvEEEE3$_0NS_9allocatorISA_EES6_EE; deleting destructor (calls operator delete)
    //   [1] 0x14a9d40  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform9TrackedAd4ShowENS_8functionIFvvEEENS5_IFbvEEEE3$_0NS_9allocatorISA_EES6_EE; deleting destructor (calls operator delete)
    //   [2] 0x14a9df0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform9TrackedAd4ShowENS_8functionIFvvEEENS5_IFbvEEEE3$_0NS_9allocatorISA_EES6_EE; deleting destructor (calls operator delete)
    //   [3] 0x14a9f8c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform9TrackedAd4ShowENS_8functionIFvvEEENS5_IFbvEEEE3$_0NS_9allocatorISA_EES6_EE
    //   [4] 0x14aa11c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform9TrackedAd4ShowENS_8functionIFvvEEENS5_IFbvEEEE3$_0NS_9allocatorISA_EES6_EE
    //   [5] 0x14aa1c0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform9TrackedAd4ShowENS_8functionIFvvEEENS5_IFbvEEEE3$_0NS_9allocatorISA_EES6_EE
    //   [6] 0x14aa260  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform9TrackedAd4ShowENS_8functionIFvvEEENS5_IFbvEEEE3$_0NS_9allocatorISA_EES6_EE
    //   [7] 0x14aa2a8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform9TrackedAd4ShowENS_8functionIFvvEEENS5_IFbvEEEE3$_0NS_9allocatorISA_EES6_EE
    //   [8] 0x14aa2c4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform9TrackedAd4ShowENS_8functionIFvvEEENS5_IFbvEEEE3$_0NS_9allocatorISA_EES6_EE
};
