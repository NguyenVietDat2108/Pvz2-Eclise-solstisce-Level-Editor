// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN7Android5Cloud23Native_CloudStateLoadedEP8_jstringE3$_2NS_9allocatorIS6_EEFvvEEE | VTable: 0x24e1f68 (9 virtual slots) | type_info 0x24e1fb0
// C++ name: std::__ndk1::__function::__func<Android::Cloud::Native_CloudStateLoaded(_jstring*)::$_2, std::__ndk1::allocator<Android::Cloud::Native_CloudStateLoaded(_jstring*)::$_2>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN7Android5Cloud23Native_CloudStateLoadedEP8_jstringE3$_2NS_9allocatorIS6_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_Android_Cloud_Native_CloudStateLoaded_jstring_2_std_ndk1_allocator_Android_Cloud_Native_CloudStateLoaded_jstring_2_void : public std_function_base_F_void_void {
public:
    // vtable[0] @ 0x7201d4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7201d4..0x7201d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x166e5d8 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x166e5d8..0x166e5dc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x166e5dc (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_Android_Cloud_Native_CloudStateLoaded_jstring_2_std_allocator_Android_Cloud_Native_CloudStateLoaded_jstring_2_void;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        return call_0_1;
        // 0x166e5dc..0x166e604: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x166e604 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_Android_Cloud_Native_CloudStateLoaded_jstring_2_std_allocator_Android_Cloud_Native_CloudStateLoaded_jstring_2_void;
        *(int64_t*)(arg1) = (v0_1 + 16);
        return;
        // 0x166e604..0x166e618: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x166e618 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x166e618..0x166e61c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x166e61c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x166e61c..0x166e620: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x166e620 (152 bytes, 38 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2582d48), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_166e63c: // loop header
            return g_data_0x2582d38->vfunc_3();
        }
        auto call_2_1 = __cxa_guard_acquire@plt(g_data_0x2582d48);
        if (((int32_t)(call_2_1)) == 0) goto loc_166e63c;
        CloudWrapperImpl_InitVtable_0x169f618(g_data_0x2582d38);
        __cxa_atexit@plt(0x169f62c, g_data_0x2582d38, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2582d48);
        goto loc_166e63c;
        // 0x166e620..0x166e6b8: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // vtable[7] @ 0x166e6b8 (28 bytes, 7 instructions)
    // strings: ["ZN7Android5Cloud23Native_CloudStateLoadedEP8_jstringE3$_2"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN7Android5Cloud23Native_CloudStateLoadedEP8_jstringE3$_2") ? (this + 8) : 0);
        return v0_1;
        // 0x166e6b8..0x166e6d4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x166e6d4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x166e6d4..0x166e6e0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24e1f68) ---
    //   [0] 0x7201d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN7Android5Cloud23Native_CloudStateLoadedEP8_jstringE3$_2NS_9allocatorIS6_EEFvvEEE
    //   [1] 0x166e5d8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN7Android5Cloud23Native_CloudStateLoadedEP8_jstringE3$_2NS_9allocatorIS6_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0x166e5dc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN7Android5Cloud23Native_CloudStateLoadedEP8_jstringE3$_2NS_9allocatorIS6_EEFvvEEE
    //   [3] 0x166e604  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN7Android5Cloud23Native_CloudStateLoadedEP8_jstringE3$_2NS_9allocatorIS6_EEFvvEEE
    //   [4] 0x166e618  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN7Android5Cloud23Native_CloudStateLoadedEP8_jstringE3$_2NS_9allocatorIS6_EEFvvEEE
    //   [5] 0x166e61c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN7Android5Cloud23Native_CloudStateLoadedEP8_jstringE3$_2NS_9allocatorIS6_EEFvvEEE
    //   [6] 0x166e620  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN7Android5Cloud23Native_CloudStateLoadedEP8_jstringE3$_2NS_9allocatorIS6_EEFvvEEE
    //   [7] 0x166e6b8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN7Android5Cloud23Native_CloudStateLoadedEP8_jstringE3$_2NS_9allocatorIS6_EEFvvEEE
    //   [8] 0x166e6d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN7Android5Cloud23Native_CloudStateLoadedEP8_jstringE3$_2NS_9allocatorIS6_EEFvvEEE
};
