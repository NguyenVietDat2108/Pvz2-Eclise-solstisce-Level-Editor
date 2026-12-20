// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN12PromoManager16FetchImmediateAdERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_0NS6_ISB_EEFvbEEE | VTable: 0x2488fc0 (9 virtual slots) | type_info 0x2489010
// C++ name: std::__ndk1::__function::__func<PromoManager::FetchImmediateAd(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&)::$_0, std::__ndk1::allocator<PromoManager::FetchImmediateAd(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&)::$_0>, void (bool)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN12PromoManager16FetchImmediateAdERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_0NS6_ISB_EEFvbEEE -> NSt6__ndk110__function6__baseIFvbEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_PromoManager_FetchImmediateAd_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_0_std_ndk1_allocator_PromoManager_FetchImmediateAd_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_0_void_bool : public std_function_base_F_void_bool {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0xcb4fcc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xcb4fcc..0xcb4fd0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1051f9c (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1051f9c..0x1051fa0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1051fa0 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_PromoManager_FetchImmediateAd_std_string_const_0_std_allocator_PromoManager_FetchImmediateAd_std_string_const_0_void_bool;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0x1051fa0..0x1051fdc: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1051fdc (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_PromoManager_FetchImmediateAd_std_string_const_0_std_allocator_PromoManager_FetchImmediateAd_std_string_const_0_void_bool;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0x1051fdc..0x1051ff8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1051ff8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1051ff8..0x1051ffc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1051ffc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1051ffc..0x1052000: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1052000 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_8);
        if (((int32_t)(*(uint8_t*)(arg1))) != 0) {
            *(int32_t*)((char*)(x8) + 0x108) = 3;
            return x0;
        }
        *(uint8_t*)((char*)(x8) + 0x10c) = 0;
        *(int32_t*)((char*)(x8) + 0x108) = 5;
        return x0;
        // 0x1052000..0x1052028: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1052028 (28 bytes, 7 instructions)
    // strings: ["ZN12PromoManager16FetchImmediateAdERKNSt6__ndk112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEE3$_0"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN12PromoManager16FetchImmediateAdERKNSt6__ndk112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEE3$_0") ? (this + 8) : 0);
        return v0_1;
        // 0x1052028..0x1052044: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1052044 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x1052044..0x1052050: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x2488fc0) ---
    //   [0] 0xcb4fcc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12PromoManager16FetchImmediateAdERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_0NS6_ISB_EEFvbEEE
    //   [1] 0x1051f9c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12PromoManager16FetchImmediateAdERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_0NS6_ISB_EEFvbEEE; deleting destructor (calls operator delete)
    //   [2] 0x1051fa0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12PromoManager16FetchImmediateAdERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_0NS6_ISB_EEFvbEEE
    //   [3] 0x1051fdc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12PromoManager16FetchImmediateAdERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_0NS6_ISB_EEFvbEEE
    //   [4] 0x1051ff8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12PromoManager16FetchImmediateAdERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_0NS6_ISB_EEFvbEEE
    //   [5] 0x1051ffc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12PromoManager16FetchImmediateAdERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_0NS6_ISB_EEFvbEEE
    //   [6] 0x1052000  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12PromoManager16FetchImmediateAdERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_0NS6_ISB_EEFvbEEE
    //   [7] 0x1052028  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12PromoManager16FetchImmediateAdERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_0NS6_ISB_EEFvbEEE
    //   [8] 0x1052044  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12PromoManager16FetchImmediateAdERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_0NS6_ISB_EEFvbEEE
};
