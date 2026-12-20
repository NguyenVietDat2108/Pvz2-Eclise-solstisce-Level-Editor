// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIM30AdaptorGameModeSelectionScreenFvvENS_9allocatorIS4_EEFvPS2_EEE | VTable: 0x23a6a28 (9 virtual slots) | type_info 0x23a6a80
// C++ name: std::__ndk1::__function::__func<void () AdaptorGameModeSelectionScreen::*, std::__ndk1::allocator<void () AdaptorGameModeSelectionScreen::*>, void (AdaptorGameModeSelectionScreen*)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIM30AdaptorGameModeSelectionScreenFvvENS_9allocatorIS4_EEFvPS2_EEE -> NSt6__ndk110__function6__baseIFvP30AdaptorGameModeSelectionScreenEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_void_AdaptorGameModeSelectionScreen_std_ndk1_allocator_void_AdaptorGameModeSelectionScreen_void_AdaptorGameModeSelectionScreen : public std_function_base_F_void_AdaptorGameModeSelectionScreen {
public:
    // Member Fields (4 RtClass / accessed offsets):
    __int128 u8_8; // +0x8
    float f32_c; // +0xc
    float f32_10; // +0x10
    float f32_14; // +0x14

    // vtable[0] @ 0x87aa34 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x87aa34..0x87aa38: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x87aa38 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x87aa38..0x87aa3c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x87aa3c (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(24);
        auto v0_2 = &vtable_std_function_func_void_AdaptorGameModeSelectionScreen_std_allocator_void_AdaptorGameModeSelectionScreen_void_AdaptorGameModeSelectionScreen;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(__int128*)((char*)(call_0_1) + 0x8) = this->u8_8;
        return call_0_1;
        // 0x87aa3c..0x87aa78: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x87aa78 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_void_AdaptorGameModeSelectionScreen_std_allocator_void_AdaptorGameModeSelectionScreen_void_AdaptorGameModeSelectionScreen;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(__int128*)((char*)(arg1) + 0x8) = this->u8_8;
        return;
        // 0x87aa78..0x87aa94: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x87aa94 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x87aa94..0x87aa98: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x87aa98 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x87aa98..0x87aa9c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x87aa9c (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)(arg1) + ((int64_t)(this->ptr_10) >> 1)));
        x1 = (int64_t)(this->ptr_8);
        if (((this->ptr_10) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x87aa9c..0x87aab8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x87aab8 (28 bytes, 7 instructions)
    // strings: ["M30AdaptorGameModeSelectionScreenFvvE"]
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((*(int64_t*)((char*)(arg1) + 0x8) == "M30AdaptorGameModeSelectionScreenFvvE") ? (this + 8) : 0);
        // 0x87aab8..0x87aad4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x87aad4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_pointer_to_member_type_info + 0x10);
        // 0x87aad4..0x87aae0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x23a6a28) ---
    //   [0] 0x87aa34  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIM30AdaptorGameModeSelectionScreenFvvENS_9allocatorIS4_EEFvPS2_EEE
    //   [1] 0x87aa38  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIM30AdaptorGameModeSelectionScreenFvvENS_9allocatorIS4_EEFvPS2_EEE; deleting destructor (calls operator delete)
    //   [2] 0x87aa3c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIM30AdaptorGameModeSelectionScreenFvvENS_9allocatorIS4_EEFvPS2_EEE
    //   [3] 0x87aa78  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIM30AdaptorGameModeSelectionScreenFvvENS_9allocatorIS4_EEFvPS2_EEE
    //   [4] 0x87aa94  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIM30AdaptorGameModeSelectionScreenFvvENS_9allocatorIS4_EEFvPS2_EEE
    //   [5] 0x87aa98  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIM30AdaptorGameModeSelectionScreenFvvENS_9allocatorIS4_EEFvPS2_EEE
    //   [6] 0x87aa9c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIM30AdaptorGameModeSelectionScreenFvvENS_9allocatorIS4_EEFvPS2_EEE
    //   [7] 0x87aab8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIM30AdaptorGameModeSelectionScreenFvvENS_9allocatorIS4_EEFvPS2_EEE
    //   [8] 0x87aad4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIM30AdaptorGameModeSelectionScreenFvvENS_9allocatorIS4_EEFvPS2_EEE
};
