// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN7Android8Graphics23Native_onSurfaceChangedEP7_JNIEnvP8_jobjectiiE3$_1NS_9allocatorIS8_EEFvvEEE | VTable: 0x24e1ee8 (9 virtual slots) | type_info 0x24e1f30
// C++ name: std::__ndk1::__function::__func<Android::Graphics::Native_onSurfaceChanged(_JNIEnv*, _jobject*, int, int)::$_1, std::__ndk1::allocator<Android::Graphics::Native_onSurfaceChanged(_JNIEnv*, _jobject*, int, int)::$_1>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN7Android8Graphics23Native_onSurfaceChangedEP7_JNIEnvP8_jobjectiiE3$_1NS_9allocatorIS8_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_Android_Graphics_Native_onSurfaceChanged_JNIEnv_jobject_int_int_1_std_ndk1_allocator_Android_Graphics_Native_onSurfaceChanged_JNIEnv_jobject_int_int_1_void : public std_function_base_F_void_void {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int32_t i32_c; // +0xc

    // vtable[0] @ 0x7201d4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7201d4..0x7201d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x166e538 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x166e538..0x166e53c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x166e53c (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_Android_Graphics_Native_onSurfaceChanged_JNIEnv_jobject_int_int_1_std_allocator_Android_Graphics_Native_onSurfaceChanged_JNIEnv_jobject_int_int_1_void;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0x166e53c..0x166e578: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x166e578 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_Android_Graphics_Native_onSurfaceChanged_JNIEnv_jobject_int_int_1_std_allocator_Android_Graphics_Native_onSurfaceChanged_JNIEnv_jobject_int_int_1_void;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0x166e578..0x166e594: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x166e594 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x166e594..0x166e598: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x166e598 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x166e598..0x166e59c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x166e59c (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_166ffc0(*(int64_t*)(&g_data_0x25a4e50), this->i32_8, this->i32_c);
        // 0x166e59c..0x166e5b0: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x166e5b0 (28 bytes, 7 instructions)
    // strings: ["ZN7Android8Graphics23Native_onSurfaceChangedEP7_JNIEnvP8_jobjectiiE3$_1"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN7Android8Graphics23Native_onSurfaceChangedEP7_JNIEnvP8_jobjectiiE3$_1") ? (this + 8) : 0);
        return v0_1;
        // 0x166e5b0..0x166e5cc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x166e5cc (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x166e5cc..0x166e5d8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x14cd4e4 (44 bytes, 11 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cd4e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0xc) = 0;
        *(int64_t*)((char*)(arg0) + 0x4) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x34) = 0;
        *(int64_t*)((char*)(arg0) + 0x2c) = 0;
        *(int32_t*)((char*)(arg0) + 0x3c) = 0x3f800000;
        *(int32_t*)((char*)(arg0) + 0x28) = 0x3f800000;
        *(int32_t*)((char*)(arg0) + 0x14) = 0x3f800000;
        *(int32_t*)(arg0) = 0x3f800000;
        return;
        // 0x14cd4e4..0x14cd510: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14cd790 (464 bytes, 116 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cd790(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0, local_8 = 0, local_c = 0;
        float fv0_1 = (((*(float*)(arg0) + 0.0f) + (*(float*)((char*)(arg0) + 0x4) * 0.0f)) + (*(float*)((char*)(arg0) + 0x8) * 0.0f));
        float fv0_2 = ((*(float*)((char*)(arg0) + 0x4) + ((*(float*)(arg0) * 0.0f) + 0.0f)) + (*(float*)((char*)(arg0) + 0x8) * 0.0f));
        float fv0_3 = (*(float*)((char*)(arg0) + 0x8) + (((*(float*)(arg0) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x4) * 0.0f)));
        float fv0_4 = ((((*(float*)(arg0) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x4) * 0.0f)) + (*(float*)((char*)(arg0) + 0x8) * 0.0f));
        *(float*)(&local_8) = (fv0_1 + (*(float*)((char*)(arg0) + 0xc) * farg0));
        *(float*)(&local_c) = (fv0_2 + (*(float*)((char*)(arg0) + 0xc) * farg1));
        *(float*)(&local_10) = (fv0_3 + (*(float*)((char*)(arg0) + 0xc) * farg2));
        *(float*)(&local_14) = (*(float*)((char*)(arg0) + 0xc) + fv0_4);
        float fv0_5 = (((*(float*)((char*)(arg0) + 0x10) + 0.0f) + (*(float*)((char*)(arg0) + 0x14) * 0.0f)) + (*(float*)((char*)(arg0) + 0x18) * 0.0f));
        float fv0_6 = ((*(float*)((char*)(arg0) + 0x14) + ((*(float*)((char*)(arg0) + 0x10) * 0.0f) + 0.0f)) + (*(float*)((char*)(arg0) + 0x18) * 0.0f));
        float fv0_7 = (*(float*)((char*)(arg0) + 0x18) + (((*(float*)((char*)(arg0) + 0x10) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x14) * 0.0f)));
        float fv0_8 = ((((*(float*)((char*)(arg0) + 0x10) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x14) * 0.0f)) + (*(float*)((char*)(arg0) + 0x18) * 0.0f));
        *(float*)(&local_18) = (fv0_5 + (*(float*)((char*)(arg0) + 0x1c) * farg0));
        *(float*)(&local_1c) = (fv0_6 + (*(float*)((char*)(arg0) + 0x1c) * farg1));
        *(float*)(&local_20) = (fv0_7 + (*(float*)((char*)(arg0) + 0x1c) * farg2));
        *(float*)(&local_24) = (*(float*)((char*)(arg0) + 0x1c) + fv0_8);
        float fv0_9 = (((*(float*)((char*)(arg0) + 0x20) + 0.0f) + (*(float*)((char*)(arg0) + 0x24) * 0.0f)) + (*(float*)((char*)(arg0) + 0x28) * 0.0f));
        float fv0_10 = ((*(float*)((char*)(arg0) + 0x24) + ((*(float*)((char*)(arg0) + 0x20) * 0.0f) + 0.0f)) + (*(float*)((char*)(arg0) + 0x28) * 0.0f));
        float fv0_11 = (*(float*)((char*)(arg0) + 0x28) + (((*(float*)((char*)(arg0) + 0x20) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x24) * 0.0f)));
        float fv0_12 = ((((*(float*)((char*)(arg0) + 0x20) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x24) * 0.0f)) + (*(float*)((char*)(arg0) + 0x28) * 0.0f));
        *(float*)(&local_28) = (fv0_9 + (*(float*)((char*)(arg0) + 0x2c) * farg0));
        *(float*)(&local_2c) = (fv0_10 + (*(float*)((char*)(arg0) + 0x2c) * farg1));
        *(float*)(&local_30) = (fv0_11 + (*(float*)((char*)(arg0) + 0x2c) * farg2));
        *(float*)(&local_34) = (*(float*)((char*)(arg0) + 0x2c) + fv0_12);
        float fv0_13 = (((*(float*)((char*)(arg0) + 0x30) + 0.0f) + (*(float*)((char*)(arg0) + 0x34) * 0.0f)) + (*(float*)((char*)(arg0) + 0x38) * 0.0f));
        float fv0_14 = ((*(float*)((char*)(arg0) + 0x34) + ((*(float*)((char*)(arg0) + 0x30) * 0.0f) + 0.0f)) + (*(float*)((char*)(arg0) + 0x38) * 0.0f));
        float fv0_15 = (*(float*)((char*)(arg0) + 0x38) + (((*(float*)((char*)(arg0) + 0x30) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x34) * 0.0f)));
        *(float*)(&local_38) = (fv0_13 + (*(float*)((char*)(arg0) + 0x3c) * farg0));
        *(float*)(&local_3c) = (fv0_14 + (*(float*)((char*)(arg0) + 0x3c) * farg1));
        *(float*)(&local_40) = (fv0_15 + (*(float*)((char*)(arg0) + 0x3c) * farg2));
        float fv0_16 = ((((*(float*)((char*)(arg0) + 0x30) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x34) * 0.0f)) + (*(float*)((char*)(arg0) + 0x38) * 0.0f));
        *(float*)(&local_44) = (*(float*)((char*)(arg0) + 0x3c) + fv0_16);
        *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)(&local_28);
        *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)(&local_38);
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)(&local_18);
        *(__int128*)(arg0) = *(__int128*)(&local_8);
        x0 = (int64_t)(arg0);
        return x0;
        // 0x14cd790..0x14cd960: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14cddbc (548 bytes, 137 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cddbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sinf@plt(arg0);
        auto call_0_2 = cosf@plt(farg0);
        float fv0_3 = ((((call_0_2 * *(float*)(arg0)) + 0.0f) - (call_0_1 * *(float*)((char*)(arg0) + 0x4))) + (*(float*)((char*)(arg0) + 0x8) * 0.0f));
        float fv0_4 = ((((call_0_1 * *(float*)(arg0)) + 0.0f) + (call_0_2 * *(float*)((char*)(arg0) + 0x4))) + (*(float*)((char*)(arg0) + 0x8) * 0.0f));
        float fv0_5 = (*(float*)((char*)(arg0) + 0x8) + (((*(float*)(arg0) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x4) * 0.0f)));
        float fv0_6 = ((((*(float*)(arg0) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x4) * 0.0f)) + (*(float*)((char*)(arg0) + 0x8) * 0.0f));
        *(float*)(&local_8) = (fv0_3 + (*(float*)((char*)(arg0) + 0xc) * 0.0f));
        *(float*)(&local_c) = (fv0_4 + (*(float*)((char*)(arg0) + 0xc) * 0.0f));
        *(float*)(&local_10) = (fv0_5 + (*(float*)((char*)(arg0) + 0xc) * 0.0f));
        *(float*)(&local_14) = (*(float*)((char*)(arg0) + 0xc) + fv0_6);
        float fv0_7 = (((call_0_2 * *(float*)((char*)(arg0) + 0x10)) + 0.0f) - (call_0_1 * *(float*)((char*)(arg0) + 0x14)));
        float fv0_8 = (((call_0_1 * *(float*)((char*)(arg0) + 0x10)) + 0.0f) + (call_0_2 * *(float*)((char*)(arg0) + 0x14)));
        float fv0_9 = (*(float*)((char*)(arg0) + 0x18) + (((*(float*)((char*)(arg0) + 0x10) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x14) * 0.0f)));
        float fv0_10 = ((((*(float*)((char*)(arg0) + 0x10) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x14) * 0.0f)) + (*(float*)((char*)(arg0) + 0x18) * 0.0f));
        *(float*)(&local_18) = ((fv0_7 + (*(float*)((char*)(arg0) + 0x18) * 0.0f)) + (*(float*)((char*)(arg0) + 0x1c) * 0.0f));
        *(float*)(&local_1c) = ((fv0_8 + (*(float*)((char*)(arg0) + 0x18) * 0.0f)) + (*(float*)((char*)(arg0) + 0x1c) * 0.0f));
        *(float*)(&local_20) = (fv0_9 + (*(float*)((char*)(arg0) + 0x1c) * 0.0f));
        *(float*)(&local_24) = (*(float*)((char*)(arg0) + 0x1c) + fv0_10);
        float fv0_11 = (((call_0_2 * *(float*)((char*)(arg0) + 0x20)) + 0.0f) - (call_0_1 * *(float*)((char*)(arg0) + 0x24)));
        float fv0_12 = (((call_0_1 * *(float*)((char*)(arg0) + 0x20)) + 0.0f) + (call_0_2 * *(float*)((char*)(arg0) + 0x24)));
        float fv0_13 = (*(float*)((char*)(arg0) + 0x28) + (((*(float*)((char*)(arg0) + 0x20) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x24) * 0.0f)));
        float fv0_14 = ((((*(float*)((char*)(arg0) + 0x20) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x24) * 0.0f)) + (*(float*)((char*)(arg0) + 0x28) * 0.0f));
        *(float*)(&local_28) = ((fv0_11 + (*(float*)((char*)(arg0) + 0x28) * 0.0f)) + (*(float*)((char*)(arg0) + 0x2c) * 0.0f));
        *(float*)(&local_2c) = ((fv0_12 + (*(float*)((char*)(arg0) + 0x28) * 0.0f)) + (*(float*)((char*)(arg0) + 0x2c) * 0.0f));
        *(float*)(&local_30) = (fv0_13 + (*(float*)((char*)(arg0) + 0x2c) * 0.0f));
        *(float*)(&local_34) = (*(float*)((char*)(arg0) + 0x2c) + fv0_14);
        float fv0_15 = (((call_0_2 * *(float*)((char*)(arg0) + 0x30)) + 0.0f) - (call_0_1 * *(float*)((char*)(arg0) + 0x34)));
        float fv0_16 = (((call_0_1 * *(float*)((char*)(arg0) + 0x30)) + 0.0f) + (call_0_2 * *(float*)((char*)(arg0) + 0x34)));
        *(float*)(&local_38) = ((fv0_15 + (*(float*)((char*)(arg0) + 0x38) * 0.0f)) + (*(float*)((char*)(arg0) + 0x3c) * 0.0f));
        *(float*)(&local_3c) = ((fv0_16 + (*(float*)((char*)(arg0) + 0x38) * 0.0f)) + (*(float*)((char*)(arg0) + 0x3c) * 0.0f));
        float fv0_17 = (*(float*)((char*)(arg0) + 0x38) + (((*(float*)((char*)(arg0) + 0x30) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x34) * 0.0f)));
        float fv0_18 = ((((*(float*)((char*)(arg0) + 0x30) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x34) * 0.0f)) + (*(float*)((char*)(arg0) + 0x38) * 0.0f));
        *(float*)(&local_40) = (fv0_17 + (*(float*)((char*)(arg0) + 0x3c) * 0.0f));
        *(float*)(&local_44) = (*(float*)((char*)(arg0) + 0x3c) + fv0_18);
        *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)(&local_28);
        *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)(&local_38);
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)(&local_18);
        *(__int128*)(arg0) = *(__int128*)(&local_8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x14cddbc..0x14cdfe0: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14cdfe0 (476 bytes, 119 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cdfe0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0, local_8 = 0, local_c = 0;
        float fv0_1 = ((((*(float*)(arg0) * farg0) + 0.0f) + (*(float*)((char*)(arg0) + 0x4) * 0.0f)) + (*(float*)((char*)(arg0) + 0x8) * 0.0f));
        float fv0_2 = ((((*(float*)(arg0) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x4) * farg1)) + (*(float*)((char*)(arg0) + 0x8) * 0.0f));
        float fv0_3 = ((((*(float*)(arg0) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x4) * 0.0f)) + (*(float*)((char*)(arg0) + 0x8) * farg2));
        float fv0_4 = ((((*(float*)(arg0) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x4) * 0.0f)) + (*(float*)((char*)(arg0) + 0x8) * 0.0f));
        *(float*)(&local_8) = (fv0_1 + (*(float*)((char*)(arg0) + 0xc) * 0.0f));
        *(float*)(&local_c) = (fv0_2 + (*(float*)((char*)(arg0) + 0xc) * 0.0f));
        *(float*)(&local_10) = (fv0_3 + (*(float*)((char*)(arg0) + 0xc) * 0.0f));
        *(float*)(&local_14) = (*(float*)((char*)(arg0) + 0xc) + fv0_4);
        float fv0_5 = ((((*(float*)((char*)(arg0) + 0x10) * farg0) + 0.0f) + (*(float*)((char*)(arg0) + 0x14) * 0.0f)) + (*(float*)((char*)(arg0) + 0x18) * 0.0f));
        float fv0_6 = ((((*(float*)((char*)(arg0) + 0x10) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x14) * farg1)) + (*(float*)((char*)(arg0) + 0x18) * 0.0f));
        float fv0_7 = ((((*(float*)((char*)(arg0) + 0x10) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x14) * 0.0f)) + (*(float*)((char*)(arg0) + 0x18) * farg2));
        float fv0_8 = ((((*(float*)((char*)(arg0) + 0x10) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x14) * 0.0f)) + (*(float*)((char*)(arg0) + 0x18) * 0.0f));
        *(float*)(&local_18) = (fv0_5 + (*(float*)((char*)(arg0) + 0x1c) * 0.0f));
        *(float*)(&local_1c) = (fv0_6 + (*(float*)((char*)(arg0) + 0x1c) * 0.0f));
        *(float*)(&local_20) = (fv0_7 + (*(float*)((char*)(arg0) + 0x1c) * 0.0f));
        *(float*)(&local_24) = (*(float*)((char*)(arg0) + 0x1c) + fv0_8);
        float fv0_9 = ((((*(float*)((char*)(arg0) + 0x20) * farg0) + 0.0f) + (*(float*)((char*)(arg0) + 0x24) * 0.0f)) + (*(float*)((char*)(arg0) + 0x28) * 0.0f));
        float fv0_10 = ((((*(float*)((char*)(arg0) + 0x20) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x24) * farg1)) + (*(float*)((char*)(arg0) + 0x28) * 0.0f));
        float fv0_11 = ((((*(float*)((char*)(arg0) + 0x20) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x24) * 0.0f)) + (*(float*)((char*)(arg0) + 0x28) * farg2));
        float fv0_12 = ((((*(float*)((char*)(arg0) + 0x20) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x24) * 0.0f)) + (*(float*)((char*)(arg0) + 0x28) * 0.0f));
        *(float*)(&local_28) = (fv0_9 + (*(float*)((char*)(arg0) + 0x2c) * 0.0f));
        *(float*)(&local_2c) = (fv0_10 + (*(float*)((char*)(arg0) + 0x2c) * 0.0f));
        *(float*)(&local_30) = (fv0_11 + (*(float*)((char*)(arg0) + 0x2c) * 0.0f));
        *(float*)(&local_34) = (*(float*)((char*)(arg0) + 0x2c) + fv0_12);
        float fv0_13 = ((((*(float*)((char*)(arg0) + 0x30) * farg0) + 0.0f) + (*(float*)((char*)(arg0) + 0x34) * 0.0f)) + (*(float*)((char*)(arg0) + 0x38) * 0.0f));
        float fv0_14 = ((((*(float*)((char*)(arg0) + 0x30) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x34) * farg1)) + (*(float*)((char*)(arg0) + 0x38) * 0.0f));
        *(float*)(&local_38) = (fv0_13 + (*(float*)((char*)(arg0) + 0x3c) * 0.0f));
        *(float*)(&local_3c) = (fv0_14 + (*(float*)((char*)(arg0) + 0x3c) * 0.0f));
        float fv0_15 = ((((*(float*)((char*)(arg0) + 0x30) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x34) * 0.0f)) + (*(float*)((char*)(arg0) + 0x38) * farg2));
        float fv0_16 = ((((*(float*)((char*)(arg0) + 0x30) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x34) * 0.0f)) + (*(float*)((char*)(arg0) + 0x38) * 0.0f));
        *(float*)(&local_40) = (fv0_15 + (*(float*)((char*)(arg0) + 0x3c) * 0.0f));
        *(float*)(&local_44) = (*(float*)((char*)(arg0) + 0x3c) + fv0_16);
        *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)(&local_28);
        *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)(&local_38);
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)(&local_18);
        *(__int128*)(arg0) = *(__int128*)(&local_8);
        x0 = (int64_t)(arg0);
        return x0;
        // 0x14cdfe0..0x14ce1bc: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x15236ac (124 bytes, 31 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_15236ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto vcall_0_1 = arg0->vfunc_7();
        x0 = (int64_t)(vcall_0_1);
        x19 = (int64_t)(vcall_0_1);
        if (x0 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x20));
            x20 = 0x2599998;
            if (x0 != 0) {
                auto vcall_2_1 = x0->vfunc_22();
                x0 = (int64_t)(vcall_2_1);
                if (x0 != 0) {
                    auto vcall_3_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x20)))->vfunc_22();
                    return vcall_3_1->vfunc_33(x19);
                }
            }
        }
        return x0;
        // 0x15236ac..0x1523728: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1555c84 (60 bytes, 15 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1555c84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x4c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) + (((int32_t)(*(int32_t*)(arg1))) << 1))));
        *(int32_t*)((char*)(arg0) + 0x128) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
        *(int32_t*)((char*)(arg0) + 0x120) = ((int32_t)(*(int32_t*)(arg1)));
        *(int32_t*)((char*)(arg0) + 0x12c) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xc)));
        *(int32_t*)((char*)(arg0) + 0x124) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)));
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) + (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) << 1))));
        *(__int128*)((char*)(arg0) + 0x130) = *(__int128*)(arg2);
        return;
        // 0x1555c84..0x1555cc0: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1669014 (160 bytes, 40 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1669014(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_130 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_98 = 0, local_c0 = 0, local_d0 = 0, local_e8 = 0;
        *(__int128*)(&local_70) = farg6;
        *(__int128*)(&local_80) = farg7;
        *(__int128*)(&local_50) = farg4;
        *(__int128*)(&local_60) = farg5;
        *(__int128*)(&local_30) = farg2;
        *(__int128*)(&local_40) = farg3;
        *(__int128*)(&local_10) = farg0;
        *(__int128*)(&local_20) = farg1;
        local_98 = (int64_t)(arg3);
        local_e8 = (int64_t)(&local_130);
        *(__int128*)(&local_c0) = *(__int128*)(&local_e8);
        *(__int128*)(&local_d0) = *(__int128*)((char*)(&local_e8) + 0x10);
        auto vcall_0_1 = arg0->vfunc_50(arg1, arg2, &local_c0);
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0x1669014..0x16690b4: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x166c15c (280 bytes, 70 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166c15c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto vcall_1_1 = x19->vfunc_179(2);
            auto vcall_1_2 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x18), 0);
            x1 = 0;
            x21 = (int64_t)(vcall_1_1);
            x24 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_2)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x24) + 0x18));
            }
            sub_16684dc(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x628)) + 0x170), x21);
            auto vcall_3_2 = x19->vfunc_222(x21, 0);
            x8 = (int64_t)(vcall_3_2);
            if (x8 == 0) goto loc_166c228;
            *(int32_t*)(arg0) = ((int32_t)(*(int32_t*)(x8)));
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x4));
            goto loc_166c230;
        }
        return x0;
        loc_166c228:
        *(int32_t*)(arg0) = -1;
        x9 = -1;
        loc_166c230:
        *(int32_t*)(arg1) = ((int32_t)x9);
        x19->vfunc_223(x21, x8, 2);
        return x19->vfunc_23(x21);
        // 0x166c15c..0x166c274: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x166c2f4 (160 bytes, 40 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166c2f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_130 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_98 = 0, local_c0 = 0, local_d0 = 0, local_e8 = 0;
        *(__int128*)(&local_70) = farg6;
        *(__int128*)(&local_80) = farg7;
        *(__int128*)(&local_50) = farg4;
        *(__int128*)(&local_60) = farg5;
        *(__int128*)(&local_30) = farg2;
        *(__int128*)(&local_40) = farg3;
        *(__int128*)(&local_10) = farg0;
        *(__int128*)(&local_20) = farg1;
        local_98 = (int64_t)(arg3);
        local_e8 = (int64_t)(&local_130);
        *(__int128*)(&local_c0) = *(__int128*)(&local_e8);
        *(__int128*)(&local_d0) = *(__int128*)((char*)(&local_e8) + 0x10);
        auto vcall_0_1 = arg0->vfunc_56(arg1, arg2, &local_c0);
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0x166c2f4..0x166c394: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x166c4d8 (116 bytes, 29 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166c4d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        sub_166c15c(arg1, arg2);
        auto call_0_2 = sub_166c54c(arg0);
        nzcv = arm64_fcmp_nzcv(call_0_2, 1.0f); // 0x166c50c
        x0 = (int64_t)(call_0_2);
        s0 = (float)(call_0_2);
        if (x0 != 1.0f) {
            s1 = (float)(simd_scvtf(*(float*)(arg1))); // 0x166c518
            *(int32_t*)(arg1) = ((int32_t)(((int32_t)((s0 * s1)))));
            s1 = (float)(simd_scvtf(*(float*)(arg2))); // 0x166c52c
            *(int32_t*)(arg2) = ((int32_t)(((int32_t)((s0 * s1)))));
        }
        return x0;
        // 0x166c4d8..0x166c54c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x166c54c (232 bytes, 58 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166c54c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        auto call_0_1 = sub_1664e60();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        s8 = (float)(1.0f);
        if (x0 != 0) {
            auto vcall_1_1 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x18), 0);
            x1 = 0;
            x21 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_1)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
            }
            auto call_3_1 = sub_1668f74(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x628)) + 0x198));
            x0 = (int64_t)(call_3_1);
            if ((((int32_t)(x0)) & 255) != 0) {
                auto call_4_1 = sub_1664e60();
                x0 = (int64_t)(call_4_1);
                x19 = (int64_t)(call_4_1);
                if (x0 != 0) {
                    auto vcall_5_1 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x628)) + 0x18), 0);
                    x1 = 0;
                    x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x628));
                    if (((int32_t)((((int32_t)(vcall_5_1)) & 255))) != 1) {
                        x1 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
                    }
                    return sub_166c2f4(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x628)) + 0x188));
                }
                s8 = (float)(0.0f);
            }
        }
        return d8;
        // 0x166c54c..0x166c634: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x166c634 (4 bytes, 1 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166c634(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x166c634..0x166c638: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x166c63c (120 bytes, 30 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166c63c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1664e60();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto vcall_1_1 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x18), 0);
            x1 = 0;
            x21 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_1)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
            }
            auto call_3_1 = sub_1668f74(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x628)) + 0x198));
            x0 = (int64_t)(((((int32_t)(call_3_1)) & 255) != 0));
        }
        return x0;
        // 0x166c63c..0x166c6b4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x166c6b4 (144 bytes, 36 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166c6b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1664e60();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto vcall_1_1 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x18), 0);
            x1 = 0;
            x21 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_1)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
            }
            return sub_16684dc(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x628)) + 0x190), ((double)(farg0)));
        }
        return x0;
        // 0x166c6b4..0x166c744: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x166c744 (124 bytes, 31 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166c744(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1664e60();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto vcall_1_1 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x18), 0);
            x1 = 0;
            x21 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_1)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
            }
            return sub_1669014(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x628)) + 0x160));
        }
        return x0;
        // 0x166c744..0x166c7c0: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x166ffc0 (72 bytes, 18 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166ffc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_16752b4(*(int64_t*)((char*)(arg0) + 0x98), ((int32_t)(*(int32_t*)((char*)(arg0) + 0x118))), ((int32_t)(((int32_t)(arg1)))), ((int32_t)(((int32_t)(arg2)))), *(uint8_t*)((char*)(arg0) + 0x1b0));
        *(uint8_t*)((char*)(arg0) + 0x1b0) = 0;
        return sub_1670008(arg0);
        // 0x166ffc0..0x1670008: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1670008 (392 bytes, 98 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1670008(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        int64_t local_8 = 0;
        sub_166c4d8(arg0, (arg0 + 168), (arg0 + 172));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x98)) + 0xc68));
        x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x98)) + 0xc6c));
        x11 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x88)) + 0x711));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x711))) != 0) {
            auto v1_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0xf4))) - ((int32_t)x9)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0xf4))) - ((int32_t)x9)))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0xf4))) - ((int32_t)x9)))) + 1));
            auto v1_2 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0xf8))) - ((int32_t)x10)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0xf8))) - ((int32_t)x10)))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0xf8))) - ((int32_t)x10)))) + 1));
            x11 = (int64_t)(((int32_t)(((int32_t)(v1_1))) >> 1));
            x12 = (int64_t)(((int32_t)(((int32_t)(v1_2))) >> 1));
        } else {
            x12 = 0;
        }
        *(int32_t*)((char*)(x8) + 0x714) = ((int32_t)x11);
        *(int32_t*)((char*)(x8) + 0x718) = ((int32_t)x12);
        *(int32_t*)((char*)(x8) + 0x71c) = ((int32_t)x9);
        *(int32_t*)((char*)(x8) + 0x720) = ((int32_t)x10);
        sub_14cd4e4((arg0 + 188));
        auto v3_2 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x88)) + 0x71c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x88)) + 0x71c))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x88)) + 0x71c))) + 1));
        auto v3_3 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x88)) + 0x720))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x88)) + 0x720))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x88)) + 0x720))) + 1));
        sub_14cd790((arg0 + 188), ((float)((int32_t)(((int32_t)((-((int32_t)(((int32_t)(v3_2))) >> 1))))))), ((float)((int32_t)(((int32_t)((-((int32_t)(((int32_t)(v3_3))) >> 1))))))), 0.0f);
        sub_14cddbc((arg0 + 188), 0.0f);
        auto v3_6 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0xa8))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0xa8))) : (((int32_t)(*(int32_t*)((char*)(arg0) + 0xa8))) + 1));
        auto v3_7 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0xac))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0xac))) : (((int32_t)(*(int32_t*)((char*)(arg0) + 0xac))) + 1));
        sub_14cdfe0((arg0 + 188), (1.0f / ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v3_6))) >> 1))))))), (-1.0f / ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v3_7))) >> 1))))))), 1.0f, -1.0f);
        *(int32_t*)((char*)(arg0) + 0xb4) = 0;
        local_8 = 0;
        sub_1555c84(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x88)) + 0x380), (*(int64_t*)((char*)(arg0) + 0x88) + 1812), &local_8);
        auto vcall_3_10 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x98)))->vfunc_12();
        *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x88)) + 0x380)) + 0x88) = vcall_3_10;
        auto v3_11 = *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x88)) + 0x380))) + 0xa8);
        auto vcall_3_12 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x88)) + 0x380)))->vfunc_21();
        x0 = (int64_t)(vcall_3_12);
        return x0;
        // 0x1670008..0x1670190: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x16752b4 (928 bytes, 232 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16752b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f;
        sub_166c15c((arg0 + 3184), (arg0 + 3188));
        auto call_0_2 = sub_17590c0(*(int64_t*)((char*)(arg0) + 0xc48));
        auto call_0_3 = sub_17590c8(*(int64_t*)((char*)(arg0) + 0xc48));
        x0 = (int64_t)(call_0_3);
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)((arg0 + 3188));
        x23 = (int64_t)((arg0 + 3184));
        x24 = (int64_t)(((int32_t)(arg1)));
        x25 = (int64_t)(((int32_t)(call_0_2)));
        x27 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xc74));
        x28 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xc70));
        if ((((int32_t)(((int32_t)(arg4)))) & 1) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xc68))) == ((int32_t)x21)) {
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xc6c))) == ((int32_t)x20)) {
                    if (((int32_t)(*(int32_t*)(x23))) == ((int32_t)x28)) {
                        if (((int32_t)x25) == ((int32_t)x21)) {
                            if (((int32_t)x0) == ((int32_t)x20)) {
                                if (((int32_t)(*(int32_t*)(x22))) == ((int32_t)x27)) {
                                    return sub_14d5a1c("SKIP ReinitForSurfaceChange");
                                }
                            }
                        }
                    }
                }
            }
        }
        sub_14d5a1c("ACTUALLY DO ReinitForSurfaceChange; app: (%d x %d), device: (%d x %d)", ((int32_t)x21), ((int32_t)x20), *(int32_t*)(x23), *(int32_t*)(x22));
        if ((uint64_t)(((int32_t)((((int32_t)x24) - 3)))) <= (uint64_t)(1)) {
            auto v9_1 = ((((int32_t)(*(int32_t*)((*(int64_t*)((char*)(arg0) + 0xc58) + 0xf4)))) < ((int32_t)(*(int32_t*)(((*(int64_t*)((char*)(arg0) + 0xc58) + 0xf4) + 0x4))))) ? ((int32_t)(*(int32_t*)(((*(int64_t*)((char*)(arg0) + 0xc58) + 0xf4) + 0x4)))) : ((int32_t)(*(int32_t*)((*(int64_t*)((char*)(arg0) + 0xc58) + 0xf4)))));
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xc58) + 0xf4));
            x10 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0xc58) + 0xf4) + 0x4));
            x24 = (int64_t)(v9_1);
        } else {
            if ((uint64_t)(((int32_t)((((int32_t)x24) - 1)))) > (uint64_t)(1)) goto loc_16753f8;
            auto v11_1 = ((((int32_t)(*(int32_t*)(((*(int64_t*)((char*)(arg0) + 0xc58) + 0xf4) + 0x4)))) < ((int32_t)(*(int32_t*)((*(int64_t*)((char*)(arg0) + 0xc58) + 0xf4))))) ? ((int32_t)(*(int32_t*)(((*(int64_t*)((char*)(arg0) + 0xc58) + 0xf4) + 0x4)))) : ((int32_t)(*(int32_t*)((*(int64_t*)((char*)(arg0) + 0xc58) + 0xf4)))));
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xc58) + 0xf4));
            x10 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0xc58) + 0xf4) + 0x4));
            x24 = (int64_t)(v11_1);
        }
        x25 = (int64_t)(*(int32_t*)((((((nzcv >> 3) & 1u) != (nzcv & 1u))) ? x10 : x8)));
        loc_16753f8:
        auto call_13_1 = sub_166c63c(*(int64_t*)((char*)(arg0) + 0xc50));
        if (((call_13_1) & 1) != 0) {
            auto v14_1 = (((((int32_t)(*(int32_t*)(x23))) - ((int32_t)x24)) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)(x23))) - ((int32_t)x24)))) : (-((int32_t)((((int32_t)(*(int32_t*)(x23))) - ((int32_t)x24))))));
            auto v14_2 = (((((int32_t)(*(int32_t*)(x22))) - ((int32_t)x25)) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)(x22))) - ((int32_t)x25)))) : (-((int32_t)((((int32_t)(*(int32_t*)(x22))) - ((int32_t)x25))))));
            auto v14_3 = ((((int32_t)(v14_1)) > ((int32_t)(v14_2))) ? ((int32_t)(*(int32_t*)(x23))) : ((int32_t)(*(int32_t*)(x22))));
            float fv14_4 = ((float)((int32_t)(((int32_t)(((((int32_t)(v14_1)) > ((int32_t)(v14_2))) ? ((int32_t)x24) : ((int32_t)x25)))))));
            float fv14_5 = ((fv14_4 / ((float)((int32_t)(((int32_t)(v14_3)))))) * ((float)((int32_t)(((int32_t)(*(int32_t*)(x23)))))));
            float fv14_6 = ((fv14_4 / ((float)((int32_t)(((int32_t)(v14_3)))))) * ((float)((int32_t)(((int32_t)(*(int32_t*)(x22)))))));
            x8 = (int64_t)(((int32_t)(fv14_5)));
            x9 = (int64_t)(((int32_t)(fv14_6)));
            x10 = (int64_t)((((int32_t)x24) - ((int32_t)(((int32_t)(fv14_5))))));
            s0 = (float)((fv14_4 / ((float)((int32_t)(((int32_t)(v14_3)))))));
            if ((((int32_t)x24) - ((int32_t)(x8))) <= 0) {
                if (((int32_t)x25) <= ((int32_t)x9)) goto loc_167547c;
            }
            float fv16_1 = ((float)((int32_t)(((int32_t)(((((int32_t)x10) > ((int32_t)((((int32_t)x25) - ((int32_t)x9))))) ? ((int32_t)x24) : ((int32_t)x25)))))));
            float fv16_2 = ((float)((int32_t)(((int32_t)(((((int32_t)x10) > ((int32_t)((((int32_t)x25) - ((int32_t)x9))))) ? ((int32_t)x8) : ((int32_t)x9)))))));
            loc_167547c:
            sub_166c6b4(*(int64_t*)((char*)(arg0) + 0xc50));
        }
        *(int32_t*)((char*)(arg0) + 0xc68) = ((int32_t)x24);
        *(int32_t*)((char*)(arg0) + 0xc6c) = ((int32_t)x25);
        auto vcall_18_1 = arg0->vfunc_4();
        sub_17590d0(*(int64_t*)((char*)(arg0) + 0xc48), ((int32_t)(vcall_18_1)));
        sub_17590b8(*(int64_t*)((char*)(arg0) + 0xc48), ((int32_t)x21), ((int32_t)x20));
        sub_166c634(*(int64_t*)((char*)(arg0) + 0xc50));
        sub_1758f00(*(int64_t*)((char*)(arg0) + 0xc48), 0);
        sub_1758ef4(*(int64_t*)((char*)(arg0) + 0xc48), 0);
        if (*(int64_t*)((char*)(arg0) + 0xcb0) != 0) {
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xc50)))->vfunc_9();
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xcb0));
            if (x0 != 0) {
                x0->vfunc_3();
            }
            *(int64_t*)((char*)(arg0) + 0xcb0) = 0;
        }
        if (*(int64_t*)((char*)(arg0) + 0xcb8) != 0) {
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xc50)))->vfunc_9();
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xcb8));
            if (x0 != 0) {
                x0->vfunc_3();
            }
            *(int64_t*)((char*)(arg0) + 0xcb8) = 0;
        }
        auto call_26_1 = operator_new@plt(344);
        sub_150a278(call_26_1, *(int64_t*)((char*)(arg0) + 0xc58));
        *(int64_t*)((char*)(arg0) + 0xcb0) = call_26_1;
        *(int32_t*)((char*)(call_26_1) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_26_1) + 0x18))) | 16)));
        *(int64_t*)((char*)(call_26_1) + 0x78) = 0;
        *(int64_t*)((char*)(call_26_1) + 0x48) = *(int64_t*)((char*)(arg0) + 0xc68);
        call_26_1->vfunc_34(0, 0);
        *(int64_t*)((char*)(arg0) + 0xcb8) = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc50));
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x0) + 0x88)) + 0x868))) != 0) {
            auto call_27_1 = operator_new@plt(344);
            sub_150a278(call_27_1, *(int64_t*)((char*)(arg0) + 0xc58));
            *(int64_t*)((char*)(arg0) + 0xcb8) = call_27_1;
            *(int32_t*)((char*)(call_27_1) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_27_1) + 0x18))) | 16)));
            *(int64_t*)((char*)(call_27_1) + 0x78) = 0;
            *(int64_t*)((char*)(call_27_1) + 0x48) = *(int64_t*)((char*)(arg0) + 0xc68);
            call_27_1->vfunc_34(0, 0);
            sub_15236ac(*(int64_t*)((char*)(arg0) + 0xcb8));
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc50));
        } else {
        }
        sub_1758f40(x0, *(int64_t*)((char*)(arg0) + 0xc48), *(int64_t*)((char*)(arg0) + 0xcb0));
        auto vcall_29_2 = arg0->vfunc_12();
        *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc58)) + 0x380)) + 0x88) = vcall_29_2;
        return vcall_29_2;
        // 0x16752b4..0x1675654: 232 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // helper @ 0x1758ef4 (12 bytes, 3 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1758ef4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_98();
        // 0x1758ef4..0x1758f00: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1758f00 (44 bytes, 11 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1758f00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        *(int64_t*)((char*)(arg0) + 32952) = arg1;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x1) + 0x20)) + 0x20));
        } else {
            x8 = 0;
        }
        *(int32_t*)((char*)(*(int64_t*)((char*)(x0) + 32944)) + 0x8) = ((int32_t)x8);
        return x0;
        // 0x1758f00..0x1758f2c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x1758f40 (364 bytes, 91 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1758f40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        if (*(int64_t*)((char*)(arg2) + 0x20) == 0) {
            auto call_1_1 = operator_new@plt(112);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)((call_1_1 + 0x8)) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0x28) = 1;
            *(int64_t*)(call_1_1) = arg1;
            *(int64_t*)((char*)(call_1_1) + 0x54) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x4c) = 0;
            *(int32_t*)((char*)(call_1_1) + 0x2c) = -1;
            *(uint8_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(arg2) + 0x20) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x34) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x48)));
            *(int32_t*)((char*)(call_1_1) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4c)));
            *(double*)((char*)(call_1_1) + 0x3c) = simd_splat_imm(0x100000001);
            *(int32_t*)((char*)(call_1_1) + 0x44) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x48)));
            *(int32_t*)((char*)(call_1_1) + 0x48) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4c)));
            *(int32_t*)((char*)(call_1_1) + 0x64) = 16;
            *(int32_t*)((char*)(call_1_1) + 0x68) = 0;
            sub_1766934((call_1_1 + 0x8), 1);
            *(float*)((char*)(call_1_1) + 0x5c) = 1.0f;
            *(float*)((char*)(call_1_1) + 0x60) = 1.0f;
            *(int32_t*)((char*)(call_1_1) + 0x68) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x18)));
            *(int64_t*)((char*)(*(int64_t*)((call_1_1 + 0x8))) + 0x24) = *(int64_t*)((char*)(arg2) + 0x48);
            *(int64_t*)(*(int64_t*)((call_1_1 + 0x8))) = 0xde100000000;
            *(uint8_t*)((char*)(call_1_1) + 0x30) = 1;
            *(uint16_t*)((char*)(call_1_1) + 0x28) = 0x100;
            auto call_1_3 = sub_166c744(arg0);
            *(int32_t*)((char*)(call_1_1) + 0x20) = ((int32_t)(call_1_3));
        }
        *(int64_t*)((char*)(arg1) + 33024) = arg2;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x868))) != 0) {
            auto vcall_3_1 = x0->vfunc_121();
            if (((vcall_3_1) & 1) != 0) {
                *(int64_t*)((char*)(arg1) + 32952) = arg3;
                if (arg3 == 0) goto loc_1759074;
                x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg3) + 0x20)) + 0x20));
                goto loc_1759078;
            }
        }
        *(int64_t*)((char*)(arg1) + 32952) = arg2;
        x0 = (int64_t)(arg1);
        x1 = (int64_t)(arg2);
        x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg2) + 0x20)) + 0x20));
        x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 32944));
        loc_1759088:
        *(int32_t*)((char*)(x9) + 0x8) = ((int32_t)x8);
        return x0->vfunc_98();
        loc_1759074:
        x8 = 0;
        loc_1759078:
        x0 = (int64_t)(arg1);
        x1 = (int64_t)(arg3);
        x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 32944));
        goto loc_1759088;
        // 0x1758f40..0x17590ac: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x17590b8 (8 bytes, 2 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_17590b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x34) = ((int32_t)(arg1));
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(arg2));
        return;
        // 0x17590b8..0x17590c0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17590c0 (8 bytes, 2 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_17590c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x34);
        // 0x17590c0..0x17590c8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17590c8 (8 bytes, 2 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_17590c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x38);
        // 0x17590c8..0x17590d0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17590d0 (8 bytes, 2 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_17590d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(arg1));
        return;
        // 0x17590d0..0x17590d8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1766934 (420 bytes, 105 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1766934(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        double d0 = 0.0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 2) * 0x2e8ba2e8ba2e8ba3);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0x2e8ba2e8ba2e8ba3;
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x11 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 2) * x10) + arg1));
            x22 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 2) * x10));
            x23 = 0x5d1745d1745d174;
            if ((uint64_t)(((((int64_t)((x8 - x11)) >> 2) * x10) + arg1)) > (uint64_t)(x23)) goto loc_1766ad0;
            x8 = (int64_t)((((int64_t)((x9 - x11)) >> 2) * 0x2e8ba2e8ba2e8ba3));
            if ((uint64_t)(x8) <= (uint64_t)(0x2e8ba2e8ba2e8b9)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x21)) ? x21 : (x8 << 1)));
                if (x23 == 0) goto loc_1766ac8;
            }
            auto call_4_1 = operator_new@plt((x23 * 44));
            x0 = (int64_t)(call_4_1);
            loc_17669f4: // loop header
            x8 = (int64_t)((x0 + (x22 * 44)));
            x9 = (int64_t)((x0 + (x22 * 44)));
            x22 = (int64_t)((x0 + (x23 * 44)));
            d0 = (double)(simd_splat_gpr(0xde100000000));
            do {
                *(__int128*)(x9) = d0;
                *(__int128*)((char*)(x9) + 0x10) = d0;
                *(int64_t*)((char*)(x9) + 0x20) = 0;
                *(int32_t*)((char*)(x9) + 0x28) = 0;
                x9 = (int64_t)((x9 + 44));
                x20 = (int64_t)((x20 - 1));
            } while (x20 != 0);
            auto v7_1 = ((int64_t)(((__int128)(int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) * (__int128)0xd1745d1745d1745d) >> 64));
            x20 = (int64_t)(*(int64_t*)(arg0));
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x8 + ((((int64_t)(v7_1) >> 3) + ((uint64_t)(v7_1) >> 63)) * 44)));
            x23 = (int64_t)((x0 + (prev_x21_7 * 44)));
            if ((*(int64_t*)((char*)(arg0) + 0x8) - x20) >= 1) {
                auto call_8_1 = memcpy@plt(x21, x20);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 == 0) {
                loc_1766ab4:
                return x0;
            }
            return operator_delete@plt(x20);
        }
        d0 = (double)(simd_splat_gpr(0xde100000000));
        do {
            *(__int128*)(x8) = d0;
            *(__int128*)((char*)(x8) + 0x10) = d0;
            *(int64_t*)((char*)(x8) + 0x20) = 0;
            *(int32_t*)((char*)(x8) + 0x28) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 44);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 44));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        goto loc_1766ab4;
        loc_1766ac8:
        x0 = 0;
        goto loc_17669f4;
        loc_1766ad0:
        throw_length_error_0x5ac8b8(arg0);
        // 0x1766934..0x1766ad8: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24e1ee8) ---
    //   [0] 0x7201d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN7Android8Graphics23Native_onSurfaceChangedEP7_JNIEnvP8_jobjectiiE3$_1NS_9allocatorIS8_EEFvvEEE
    //   [1] 0x166e538  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN7Android8Graphics23Native_onSurfaceChangedEP7_JNIEnvP8_jobjectiiE3$_1NS_9allocatorIS8_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0x166e53c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN7Android8Graphics23Native_onSurfaceChangedEP7_JNIEnvP8_jobjectiiE3$_1NS_9allocatorIS8_EEFvvEEE
    //   [3] 0x166e578  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN7Android8Graphics23Native_onSurfaceChangedEP7_JNIEnvP8_jobjectiiE3$_1NS_9allocatorIS8_EEFvvEEE
    //   [4] 0x166e594  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN7Android8Graphics23Native_onSurfaceChangedEP7_JNIEnvP8_jobjectiiE3$_1NS_9allocatorIS8_EEFvvEEE
    //   [5] 0x166e598  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN7Android8Graphics23Native_onSurfaceChangedEP7_JNIEnvP8_jobjectiiE3$_1NS_9allocatorIS8_EEFvvEEE
    //   [6] 0x166e59c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN7Android8Graphics23Native_onSurfaceChangedEP7_JNIEnvP8_jobjectiiE3$_1NS_9allocatorIS8_EEFvvEEE
    //   [7] 0x166e5b0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN7Android8Graphics23Native_onSurfaceChangedEP7_JNIEnvP8_jobjectiiE3$_1NS_9allocatorIS8_EEFvvEEE
    //   [8] 0x166e5cc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN7Android8Graphics23Native_onSurfaceChangedEP7_JNIEnvP8_jobjectiiE3$_1NS_9allocatorIS8_EEFvvEEE
};
