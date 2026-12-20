// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN7Android5Cloud24Native_AuthStatusChangedEhE3$_3NS_9allocatorIS4_EEFvvEEE | VTable: 0x24e1fe8 (9 virtual slots) | type_info 0x24e2030
// C++ name: std::__ndk1::__function::__func<Android::Cloud::Native_AuthStatusChanged(unsigned char)::$_3, std::__ndk1::allocator<Android::Cloud::Native_AuthStatusChanged(unsigned char)::$_3>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN7Android5Cloud24Native_AuthStatusChangedEhE3$_3NS_9allocatorIS4_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_Android_Cloud_Native_AuthStatusChanged_unsigned_char_3_std_ndk1_allocator_Android_Cloud_Native_AuthStatusChanged_unsigned_char_3_void : public std_function_base_F_void_void {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x7201d4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7201d4..0x7201d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x166e6e0 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x166e6e0..0x166e6e4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x166e6e4 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_Android_Cloud_Native_AuthStatusChanged_unsigned_char_3_std_allocator_Android_Cloud_Native_AuthStatusChanged_unsigned_char_3_void;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0x166e6e4..0x166e720: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x166e720 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_Android_Cloud_Native_AuthStatusChanged_unsigned_char_3_std_allocator_Android_Cloud_Native_AuthStatusChanged_unsigned_char_3_void;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0x166e720..0x166e73c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x166e73c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x166e73c..0x166e740: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x166e740 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x166e740..0x166e744: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x166e744 (188 bytes, 47 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(this);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2582d48), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_166e760: // loop header
            return g_data_0x2582d38->vfunc_4((((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(x0) + 0x8)))) != 0));
        }
        auto call_2_1 = __cxa_guard_acquire@plt(g_data_0x2582d48);
        x19 = (int64_t)(x0);
        if (((int32_t)(((int32_t)(call_2_1)))) == 0) goto loc_166e760;
        CloudWrapperImpl_InitVtable_0x169f618(g_data_0x2582d38);
        __cxa_atexit@plt(0x169f62c, g_data_0x2582d38, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2582d48);
        x0 = (int64_t)(x19);
        goto loc_166e760;
        // 0x166e744..0x166e800: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // vtable[7] @ 0x166e800 (28 bytes, 7 instructions)
    // strings: ["ZN7Android5Cloud24Native_AuthStatusChangedEhE3$_3"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN7Android5Cloud24Native_AuthStatusChangedEhE3$_3") ? (this + 8) : 0);
        return v0_1;
        // 0x166e800..0x166e81c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x166e81c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x166e81c..0x166e828: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24e1fe8) ---
    //   [0] 0x7201d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN7Android5Cloud24Native_AuthStatusChangedEhE3$_3NS_9allocatorIS4_EEFvvEEE
    //   [1] 0x166e6e0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN7Android5Cloud24Native_AuthStatusChangedEhE3$_3NS_9allocatorIS4_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0x166e6e4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN7Android5Cloud24Native_AuthStatusChangedEhE3$_3NS_9allocatorIS4_EEFvvEEE
    //   [3] 0x166e720  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN7Android5Cloud24Native_AuthStatusChangedEhE3$_3NS_9allocatorIS4_EEFvvEEE
    //   [4] 0x166e73c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN7Android5Cloud24Native_AuthStatusChangedEhE3$_3NS_9allocatorIS4_EEFvvEEE
    //   [5] 0x166e740  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN7Android5Cloud24Native_AuthStatusChangedEhE3$_3NS_9allocatorIS4_EEFvvEEE
    //   [6] 0x166e744  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN7Android5Cloud24Native_AuthStatusChangedEhE3$_3NS_9allocatorIS4_EEFvvEEE
    //   [7] 0x166e800  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN7Android5Cloud24Native_AuthStatusChangedEhE3$_3NS_9allocatorIS4_EEFvvEEE
    //   [8] 0x166e81c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN7Android5Cloud24Native_AuthStatusChangedEhE3$_3NS_9allocatorIS4_EEFvvEEE
};
