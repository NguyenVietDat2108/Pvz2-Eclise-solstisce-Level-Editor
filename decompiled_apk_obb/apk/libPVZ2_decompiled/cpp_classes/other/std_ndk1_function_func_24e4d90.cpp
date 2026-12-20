// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN4Sexy22AndroidHttpTransaction18OnReceivedDataHookEP7_JNIEnvP8_jobjectlP11_jbyteArrayiE3$_1NS_9allocatorISA_EEFvvEEE | VTable: 0x24e4d48 (9 virtual slots) | type_info 0x24e4d90
// C++ name: std::__ndk1::__function::__func<Sexy::AndroidHttpTransaction::OnReceivedDataHook(_JNIEnv*, _jobject*, long, _jbyteArray*, int)::$_1, std::__ndk1::allocator<Sexy::AndroidHttpTransaction::OnReceivedDataHook(_JNIEnv*, _jobject*, long, _jbyteArray*, int)::$_1>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN4Sexy22AndroidHttpTransaction18OnReceivedDataHookEP7_JNIEnvP8_jobjectlP11_jbyteArrayiE3$_1NS_9allocatorISA_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_Sexy_AndroidHttpTransaction_OnReceivedDataHook_JNIEnv_jobject_long_jbyteArray_int_1_std_ndk1_allocator_Sexy_AndroidHttpTransaction_OnReceivedDataHook_JNIEnv_jobject_long_jbyteArray_int_1_void : public std_function_base_F_void_void {
public:
    // Member Fields (5 RtClass / accessed offsets):
    __int128 u8_8; // +0x8
    float f32_c; // +0xc
    float f32_10; // +0x10
    float f32_14; // +0x14
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x16904fc (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        auto v0_1 = &vtable_std_function_func_Sexy_AndroidHttpTransaction_OnReceivedDataHook_JNIEnv_jobject_long_jbyteArray_int_1_std_allocator_Sexy_AndroidHttpTransaction_OnReceivedDataHook_JNIEnv_jobject_long_jbyteArray_int_1_void;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->ptr_18);
        if (x0->ptr_18 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_1690544;
        }
        return x0;
        loc_1690544:
        x19->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x19);
        // 0x16904fc..0x1690564: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1690564 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        auto v0_1 = &vtable_std_function_func_Sexy_AndroidHttpTransaction_OnReceivedDataHook_JNIEnv_jobject_long_jbyteArray_int_1_std_allocator_Sexy_AndroidHttpTransaction_OnReceivedDataHook_JNIEnv_jobject_long_jbyteArray_int_1_void;
        this->vtable = (v0_1 + 16);
        x20 = (int64_t)(this->ptr_18);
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
        // 0x1690564..0x16905cc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x16905cc (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto call_0_1 = operator_new@plt(32);
        auto v0_2 = &vtable_std_function_func_Sexy_AndroidHttpTransaction_OnReceivedDataHook_JNIEnv_jobject_long_jbyteArray_int_1_std_allocator_Sexy_AndroidHttpTransaction_OnReceivedDataHook_JNIEnv_jobject_long_jbyteArray_int_1_void;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(__int128*)((char*)(call_0_1) + 0x8) = this->u8_8;
        *(int64_t*)((char*)(call_0_1) + 0x18) = this->ptr_18;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(this->ptr_18);
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        return x0;
        // 0x16905cc..0x1690628: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1690628 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_Sexy_AndroidHttpTransaction_OnReceivedDataHook_JNIEnv_jobject_long_jbyteArray_int_1_std_allocator_Sexy_AndroidHttpTransaction_OnReceivedDataHook_JNIEnv_jobject_long_jbyteArray_int_1_void;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(__int128*)((char*)(arg1) + 0x8) = this->u8_8;
        *(int64_t*)((char*)(arg1) + 0x18) = this->ptr_18;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_18);
        if (x0->ptr_18 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        return x0;
        // 0x1690628..0x1690664: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1690664 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->ptr_18);
        if (x0->ptr_18 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_169069c;
        }
        return x0;
        loc_169069c:
        x19->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x19);
        // 0x1690664..0x16906bc: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x16906bc (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        x20 = (int64_t)(this->ptr_18);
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
        // 0x16906bc..0x1690714: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1690714 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(this->ptr_8) + 0x18)))->vfunc_3(this->ptr_8, *(int64_t*)(this->ptr_10), (*(int64_t*)((char*)(this->ptr_10) + 0x8) - *(int64_t*)(this->ptr_10)));
        // 0x1690714..0x1690730: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1690730 (28 bytes, 7 instructions)
    // strings: ["ZN4Sexy22AndroidHttpTransaction18OnReceivedDataHookEP7_JNIEnvP8_jobjectlP11_jbyteArrayiE3$_1"]
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN4Sexy22AndroidHttpTransaction18OnReceivedDataHookEP7_JNIEnvP8_jobjectlP11_jbyteArrayiE3$_1") ? (this + 8) : 0);
        return v0_1;
        // 0x1690730..0x169074c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x169074c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x169074c..0x1690758: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24e4d48) ---
    //   [0] 0x16904fc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy22AndroidHttpTransaction18OnReceivedDataHookEP7_JNIEnvP8_jobjectlP11_jbyteArrayiE3$_1NS_9allocatorISA_EEFvvEEE
    //   [1] 0x1690564  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy22AndroidHttpTransaction18OnReceivedDataHookEP7_JNIEnvP8_jobjectlP11_jbyteArrayiE3$_1NS_9allocatorISA_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0x16905cc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy22AndroidHttpTransaction18OnReceivedDataHookEP7_JNIEnvP8_jobjectlP11_jbyteArrayiE3$_1NS_9allocatorISA_EEFvvEEE
    //   [3] 0x1690628  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy22AndroidHttpTransaction18OnReceivedDataHookEP7_JNIEnvP8_jobjectlP11_jbyteArrayiE3$_1NS_9allocatorISA_EEFvvEEE
    //   [4] 0x1690664  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy22AndroidHttpTransaction18OnReceivedDataHookEP7_JNIEnvP8_jobjectlP11_jbyteArrayiE3$_1NS_9allocatorISA_EEFvvEEE
    //   [5] 0x16906bc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy22AndroidHttpTransaction18OnReceivedDataHookEP7_JNIEnvP8_jobjectlP11_jbyteArrayiE3$_1NS_9allocatorISA_EEFvvEEE
    //   [6] 0x1690714  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy22AndroidHttpTransaction18OnReceivedDataHookEP7_JNIEnvP8_jobjectlP11_jbyteArrayiE3$_1NS_9allocatorISA_EEFvvEEE
    //   [7] 0x1690730  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy22AndroidHttpTransaction18OnReceivedDataHookEP7_JNIEnvP8_jobjectlP11_jbyteArrayiE3$_1NS_9allocatorISA_EEFvvEEE
    //   [8] 0x169074c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy22AndroidHttpTransaction18OnReceivedDataHookEP7_JNIEnvP8_jobjectlP11_jbyteArrayiE3$_1NS_9allocatorISA_EEFvvEEE
};
