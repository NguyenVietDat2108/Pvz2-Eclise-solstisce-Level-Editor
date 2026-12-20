// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform14FallBackAdImpl6LoadAdENS_8functionIFvbEEEbbE3$_0NS_9allocatorIS8_EES6_EE | VTable: 0x24db6b8 (9 virtual slots) | type_info 0x24db700
// C++ name: std::__ndk1::__function::__func<PopCap::ServicePlatform::FallBackAdImpl::LoadAd(std::__ndk1::function<void (bool)>, bool, bool)::$_0, std::__ndk1::allocator<PopCap::ServicePlatform::FallBackAdImpl::LoadAd(std::__ndk1::function<void (bool)>, bool, bool)::$_0>, void (bool)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform14FallBackAdImpl6LoadAdENS_8functionIFvbEEEbbE3$_0NS_9allocatorIS8_EES6_EE -> NSt6__ndk110__function6__baseIFvbEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_PopCap_ServicePlatform_FallBackAdImpl_LoadAd_std_ndk1_function_void_bool_bool_bool_0_std_ndk1_allocator_PopCap_ServicePlatform_FallBackAdImpl_LoadAd_std_ndk1_function_void_bool_bool_bool_0_void_bool : public std_function_base_F_void_bool {
public:
    // Member Fields (8 RtClass / accessed offsets):
    int64_t ptr_30; // +0x30
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48
    __int128 u8_50; // +0x50
    uint8_t u8_51; // +0x51
    float f32_54; // +0x54
    float f32_58; // +0x58
    float f32_5c; // +0x5c

    // vtable[0] @ 0x14acc2c (152 bytes, 38 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0;
        auto v0_1 = &vtable_std_function_func_PopCap_ServicePlatform_FallBackAdImpl_LoadAd_std_function_void_bool_bool_bool_0_std_allocator_PopCap_ServicePlatform_FallBackAdImpl_LoadAd_std_function_void_bool_bool_bool_0_void_bool;
        this->vtable = (v0_1 + 16);
        x20 = (int64_t)(this->ptr_48);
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
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) {
                return x0;
            }
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14accac;
        }
        x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14accac:
        return ((auto(*)(...))(x1))(x0);
        // 0x14acc2c..0x14accc4: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14accc4 (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        auto v0_1 = &vtable_std_function_func_PopCap_ServicePlatform_FallBackAdImpl_LoadAd_std_function_void_bool_bool_bool_0_std_allocator_PopCap_ServicePlatform_FallBackAdImpl_LoadAd_std_function_void_bool_bool_bool_0_void_bool;
        this->vtable = (v0_1 + 16);
        x20 = (int64_t)(this->ptr_48);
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
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_14acd48;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14acd44;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14acd44:
        ((auto(*)(...))(x8))(x0);
        loc_14acd48:
        return operator_delete@plt(this);
        // 0x14accc4..0x14acd58: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x14acd58 (196 bytes, 49 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0;
        auto call_0_1 = operator_new@plt(96);
        auto v0_2 = &vtable_std_function_func_PopCap_ServicePlatform_FallBackAdImpl_LoadAd_std_function_void_bool_bool_bool_0_std_allocator_PopCap_ServicePlatform_FallBackAdImpl_LoadAd_std_function_void_bool_bool_bool_0_void_bool;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        x0 = (int64_t)(this->ptr_30);
        x1 = (int64_t)((call_0_1 + 0x10));
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if ((this + 16) == x0) goto loc_14acdb8;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x20) + 0x30) = vcall_2_1;
            goto loc_14acdc8;
        }
        *(int64_t*)((char*)(x20) + 0x30) = 0;
        loc_14acdc8:
        *(int64_t*)((char*)(x20) + 0x40) = this->ptr_40;
        *(int64_t*)((char*)(x20) + 0x48) = this->ptr_48;
        x8 = (int64_t)(this->ptr_48);
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_7_1 + 1);
            } while (0 != 0);
        }
        *(__int128*)((char*)(x20) + 0x50) = this->u8_50;
        return x20;
        loc_14acdb8:
        *(int64_t*)((char*)(x20) + 0x30) = x1;
        x0->vfunc_3();
        goto loc_14acdc8;
        // 0x14acd58..0x14ace1c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x14ace1c (164 bytes, 41 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_PopCap_ServicePlatform_FallBackAdImpl_LoadAd_std_function_void_bool_bool_bool_0_std_allocator_PopCap_ServicePlatform_FallBackAdImpl_LoadAd_std_function_void_bool_bool_bool_0_void_bool;
        *(int64_t*)(arg1) = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_30);
        x1 = (int64_t)((arg1 + 0x10));
        if (x0 != 0) {
            if ((this + 16) == x0) goto loc_14ace70;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x30) = vcall_2_1;
            x0 = (int64_t)(vcall_2_1);
            goto loc_14ace84;
        }
        *(int64_t*)((char*)(arg1) + 0x30) = 0;
        loc_14ace84:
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
        *(__int128*)((char*)(arg1) + 0x50) = this->u8_50;
        return this->u8_50;
        loc_14ace70:
        *(int64_t*)((char*)(arg1) + 0x30) = x1;
        auto vcall_4_1 = ((RtObject*)(this->ptr_30))->vfunc_3();
        x0 = (int64_t)(vcall_4_1);
        goto loc_14ace84;
        // 0x14ace1c..0x14acec0: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x14acec0 (136 bytes, 34 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0;
        x20 = (int64_t)(this->ptr_48);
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
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) {
                return x0;
            }
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14acf30;
        }
        x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14acf30:
        return ((auto(*)(...))(x1))(x0);
        // 0x14acec0..0x14acf48: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x14acf48 (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        x20 = (int64_t)(this->ptr_48);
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
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_14acfbc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14acfb8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14acfb8:
        ((auto(*)(...))(x8))(x0);
        loc_14acfbc:
        return operator_delete@plt(this);
        // 0x14acf48..0x14acfcc: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x14acfcc (364 bytes, 91 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_20 = 0;
        x19 = (int64_t)(this);
        if (((int32_t)(*(uint8_t*)(arg1))) != 0) {
            x0 = (int64_t)(this->ptr_30);
            if (x0 == 0) goto loc_14ad0d4;
            auto vcall_2_1 = x0->vfunc_6(sp);
            x0 = (int64_t)(vcall_2_1);
            loc_14ad018: // loop header
            return x0;
        }
        x0 = (int64_t)(this->ptr_30);
        x20 = (int64_t)(this->ptr_58);
        if (x0 != 0) {
            if ((this + 16) == x0) goto loc_14ad070;
            auto vcall_7_1 = x0->vfunc_2();
            local_20 = (int64_t)(vcall_7_1);
            goto loc_14ad088;
        }
        local_20 = 0;
        loc_14ad088:
        sub_14ac2c8(x20, sp, this->u8_50, this->u8_51);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_14ad018;
            auto vcall_12_1 = x0->vfunc_5();
            x0 = (int64_t)(vcall_12_1);
            goto loc_14ad018;
        }
        auto vcall_13_1 = x0->vfunc_4();
        x0 = (int64_t)(vcall_13_1);
        goto loc_14ad018;
        loc_14ad070:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        goto loc_14ad088;
        loc_14ad0d4:
        auto call_15_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_15_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_15_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x14acfcc..0x14ad138: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // vtable[7] @ 0x14ad138 (28 bytes, 7 instructions)
    // strings: ["ZN6PopCap15ServicePlatform14FallBackAdImpl6LoadAdENSt6__ndk18functionIFvbEEEbbE3$_0"]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN6PopCap15ServicePlatform14FallBackAdImpl6LoadAdENSt6__ndk18functionIFvbEEEbbE3$_0") ? (this + 16) : 0);
        return v0_1;
        // 0x14ad138..0x14ad154: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x14ad154 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x14ad154..0x14ad160: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x14ac2c8 (400 bytes, 100 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14ac2c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x20) != 0) {
            x10 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x10);
                *(volatile uint64_t*)(x10) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x9;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            do {
                uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_5_1 - 1);
                x9 = (int64_t)(excl_5_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_14ac370;
        }
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x22 != 0) {
            loc_14ac344: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x10));
            if (x0 != 0) {
                if (arg1 == x0) goto loc_14ac39c;
                auto vcall_10_1 = x0->vfunc_2();
                local_20 = (int64_t)(vcall_10_1);
                goto loc_14ac3b4;
            }
            local_20 = 0;
            loc_14ac3b4:
            ((auto(*)(...))(x23))(x22, sp, (((int32_t)x20) & 1), (((int32_t)x19) & 1));
            x0 = (int64_t)(local_20);
            if (sp != x0) {
                if (x0 == 0) goto loc_14ac3f4;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_14ac3f0;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_14ac3f0:
            auto vcall_19_1 = ((auto(*)(...))(x8))(x0);
            x0 = (int64_t)(vcall_19_1);
        }
        loc_14ac3f4:
        return x0;
        loc_14ac370:
        x23->vfunc_2();
        auto call_11_2 = std_shared_weak_count_release_weak@plt(x23);
        x0 = (int64_t)(call_11_2);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x22 != 0) goto loc_14ac344;
        goto loc_14ac3f4;
        loc_14ac39c:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        goto loc_14ac3b4;
        // 0x14ac2c8..0x14ac458: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24db6b8) ---
    //   [0] 0x14acc2c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform14FallBackAdImpl6LoadAdENS_8functionIFvbEEEbbE3$_0NS_9allocatorIS8_EES6_EE
    //   [1] 0x14accc4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform14FallBackAdImpl6LoadAdENS_8functionIFvbEEEbbE3$_0NS_9allocatorIS8_EES6_EE; deleting destructor (calls operator delete)
    //   [2] 0x14acd58  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform14FallBackAdImpl6LoadAdENS_8functionIFvbEEEbbE3$_0NS_9allocatorIS8_EES6_EE; deleting destructor (calls operator delete)
    //   [3] 0x14ace1c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform14FallBackAdImpl6LoadAdENS_8functionIFvbEEEbbE3$_0NS_9allocatorIS8_EES6_EE
    //   [4] 0x14acec0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform14FallBackAdImpl6LoadAdENS_8functionIFvbEEEbbE3$_0NS_9allocatorIS8_EES6_EE
    //   [5] 0x14acf48  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform14FallBackAdImpl6LoadAdENS_8functionIFvbEEEbbE3$_0NS_9allocatorIS8_EES6_EE
    //   [6] 0x14acfcc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform14FallBackAdImpl6LoadAdENS_8functionIFvbEEEbbE3$_0NS_9allocatorIS8_EES6_EE
    //   [7] 0x14ad138  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform14FallBackAdImpl6LoadAdENS_8functionIFvbEEEbbE3$_0NS_9allocatorIS8_EES6_EE
    //   [8] 0x14ad154  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform14FallBackAdImpl6LoadAdENS_8functionIFvbEEEbbE3$_0NS_9allocatorIS8_EES6_EE
};
