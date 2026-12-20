// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN4Sexy22AndroidHttpTransaction25OnTransactionCompleteHookEP7_JNIEnvP8_jobjectlE3$_2NS_9allocatorIS8_EEFvvEEE | VTable: 0x24e4dc8 (9 virtual slots) | type_info 0x24e4e10
// C++ name: std::__ndk1::__function::__func<Sexy::AndroidHttpTransaction::OnTransactionCompleteHook(_JNIEnv*, _jobject*, long)::$_2, std::__ndk1::allocator<Sexy::AndroidHttpTransaction::OnTransactionCompleteHook(_JNIEnv*, _jobject*, long)::$_2>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN4Sexy22AndroidHttpTransaction25OnTransactionCompleteHookEP7_JNIEnvP8_jobjectlE3$_2NS_9allocatorIS8_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_Sexy_AndroidHttpTransaction_OnTransactionCompleteHook_JNIEnv_jobject_long_2_std_ndk1_allocator_Sexy_AndroidHttpTransaction_OnTransactionCompleteHook_JNIEnv_jobject_long_2_void : public std_function_base_F_void_void {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x7201d4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7201d4..0x7201d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1690758 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1690758..0x169075c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x169075c (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_Sexy_AndroidHttpTransaction_OnTransactionCompleteHook_JNIEnv_jobject_long_2_std_allocator_Sexy_AndroidHttpTransaction_OnTransactionCompleteHook_JNIEnv_jobject_long_2_void;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0x169075c..0x1690798: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1690798 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_Sexy_AndroidHttpTransaction_OnTransactionCompleteHook_JNIEnv_jobject_long_2_std_allocator_Sexy_AndroidHttpTransaction_OnTransactionCompleteHook_JNIEnv_jobject_long_2_void;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0x1690798..0x16907b4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x16907b4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x16907b4..0x16907b8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x16907b8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x16907b8..0x16907bc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x16907bc (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(this->ptr_8) + 0x18)))->vfunc_4(this->ptr_8);
        // 0x16907bc..0x16907d0: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x16907d0 (28 bytes, 7 instructions)
    // strings: ["ZN4Sexy22AndroidHttpTransaction25OnTransactionCompleteHookEP7_JNIEnvP8_jobjectlE3$_2"]
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN4Sexy22AndroidHttpTransaction25OnTransactionCompleteHookEP7_JNIEnvP8_jobjectlE3$_2") ? (this + 8) : 0);
        return v0_1;
        // 0x16907d0..0x16907ec: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x16907ec (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x16907ec..0x16907f8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24e4dc8) ---
    //   [0] 0x7201d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy22AndroidHttpTransaction25OnTransactionCompleteHookEP7_JNIEnvP8_jobjectlE3$_2NS_9allocatorIS8_EEFvvEEE
    //   [1] 0x1690758  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy22AndroidHttpTransaction25OnTransactionCompleteHookEP7_JNIEnvP8_jobjectlE3$_2NS_9allocatorIS8_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0x169075c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy22AndroidHttpTransaction25OnTransactionCompleteHookEP7_JNIEnvP8_jobjectlE3$_2NS_9allocatorIS8_EEFvvEEE
    //   [3] 0x1690798  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy22AndroidHttpTransaction25OnTransactionCompleteHookEP7_JNIEnvP8_jobjectlE3$_2NS_9allocatorIS8_EEFvvEEE
    //   [4] 0x16907b4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy22AndroidHttpTransaction25OnTransactionCompleteHookEP7_JNIEnvP8_jobjectlE3$_2NS_9allocatorIS8_EEFvvEEE
    //   [5] 0x16907b8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy22AndroidHttpTransaction25OnTransactionCompleteHookEP7_JNIEnvP8_jobjectlE3$_2NS_9allocatorIS8_EEFvvEEE
    //   [6] 0x16907bc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy22AndroidHttpTransaction25OnTransactionCompleteHookEP7_JNIEnvP8_jobjectlE3$_2NS_9allocatorIS8_EEFvvEEE
    //   [7] 0x16907d0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy22AndroidHttpTransaction25OnTransactionCompleteHookEP7_JNIEnvP8_jobjectlE3$_2NS_9allocatorIS8_EEFvvEEE
    //   [8] 0x16907ec  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy22AndroidHttpTransaction25OnTransactionCompleteHookEP7_JNIEnvP8_jobjectlE3$_2NS_9allocatorIS8_EEFvvEEE
};
