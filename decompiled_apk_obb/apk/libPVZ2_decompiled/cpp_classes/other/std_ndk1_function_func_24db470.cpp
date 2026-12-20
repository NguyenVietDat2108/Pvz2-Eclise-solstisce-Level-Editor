// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZZN6PopCap15ServicePlatform9TrackedAd4ShowENS_8functionIFvvEEENS5_IFbvEEEENK3$_1clEvEUliRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE_NSE_ISJ_EEFviSI_EEE | VTable: 0x24db428 (9 virtual slots) | type_info 0x24db470
// C++ name: std::__ndk1::__function::__func<PopCap::ServicePlatform::TrackedAd::Show(std::__ndk1::function<void ()>, std::__ndk1::function<bool ()>)::$_1::operator()()::{lambda(int, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&)#1}, std::__ndk1::allocator<PopCap::ServicePlatform::TrackedAd::Show(std::__ndk1::function<void ()>, std::__ndk1::function<bool ()>)::$_1::operator()()::{lambda(int, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&)#1}>, void (int, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZZN6PopCap15ServicePlatform9TrackedAd4ShowENS_8functionIFvvEEENS5_IFbvEEEENK3$_1clEvEUliRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE_NSE_ISJ_EEFviSI_EEE -> NSt6__ndk110__function6__baseIFviRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_PopCap_ServicePlatform_TrackedAd_Show_std_ndk1_function_void_std_ndk1_function_bool_1_operator_lambda_int_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_1_std_ndk1_allocator_PopCap_ServicePlatform_TrackedAd_Show_std_ndk1_function_void_std_ndk1_function_bool_1_operator_lambda_int_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_1_void_int_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const : public std_function_base_F_void_int32_t_const_void_auto_basic_string_char_auto_char_traits_char {
public:
    // vtable[0] @ 0x14aaa60 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14aaa60..0x14aaa64: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14aaa64 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x14aaa64..0x14aaa68: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x14aaa68 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_PopCap_ServicePlatform_TrackedAd_Show_std_function_void_std_function_bool_1_operator_lambda_int_std_string_const_1_std_allocator_PopCap_ServicePlatform_TrackedAd_Show_std_function_void_std_function_bool_1_operator_lambda_int_std_string_const_1_void_int_std_string_const;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        return call_0_1;
        // 0x14aaa68..0x14aaa90: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x14aaa90 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_PopCap_ServicePlatform_TrackedAd_Show_std_function_void_std_function_bool_1_operator_lambda_int_std_string_const_1_std_allocator_PopCap_ServicePlatform_TrackedAd_Show_std_function_void_std_function_bool_1_operator_lambda_int_std_string_const_1_void_int_std_string_const;
        *(int64_t*)(arg1) = (v0_1 + 16);
        return;
        // 0x14aaa90..0x14aaaa4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x14aaaa4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14aaaa4..0x14aaaa8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x14aaaa8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x14aaaa8..0x14aaaac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x14aaaac (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14aaaac..0x14aaab0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x14aaab0 (28 bytes, 7 instructions)
    // strings: ["ZZN6PopCap15ServicePlatform9TrackedAd4ShowENSt6__ndk18functionIFvvEEENS3_IFbvEEEENK3$_1clEvEUliRKNS2_12basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEE_"]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZZN6PopCap15ServicePlatform9TrackedAd4ShowENSt6__ndk18functionIFvvEEENS3_IFbvEEEENK3$_1clEvEUliRKNS2_12basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEE_") ? (this + 8) : 0);
        return v0_1;
        // 0x14aaab0..0x14aaacc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x14aaacc (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x14aaacc..0x14aaad8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24db428) ---
    //   [0] 0x14aaa60  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN6PopCap15ServicePlatform9TrackedAd4ShowENS_8functionIFvvEEENS5_IFbvEEEENK3$_1clEvEUliRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE_NSE_ISJ_EEFviSI_EEE
    //   [1] 0x14aaa64  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN6PopCap15ServicePlatform9TrackedAd4ShowENS_8functionIFvvEEENS5_IFbvEEEENK3$_1clEvEUliRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE_NSE_ISJ_EEFviSI_EEE; deleting destructor (calls operator delete)
    //   [2] 0x14aaa68  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN6PopCap15ServicePlatform9TrackedAd4ShowENS_8functionIFvvEEENS5_IFbvEEEENK3$_1clEvEUliRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE_NSE_ISJ_EEFviSI_EEE
    //   [3] 0x14aaa90  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN6PopCap15ServicePlatform9TrackedAd4ShowENS_8functionIFvvEEENS5_IFbvEEEENK3$_1clEvEUliRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE_NSE_ISJ_EEFviSI_EEE
    //   [4] 0x14aaaa4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN6PopCap15ServicePlatform9TrackedAd4ShowENS_8functionIFvvEEENS5_IFbvEEEENK3$_1clEvEUliRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE_NSE_ISJ_EEFviSI_EEE
    //   [5] 0x14aaaa8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN6PopCap15ServicePlatform9TrackedAd4ShowENS_8functionIFvvEEENS5_IFbvEEEENK3$_1clEvEUliRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE_NSE_ISJ_EEFviSI_EEE
    //   [6] 0x14aaaac  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN6PopCap15ServicePlatform9TrackedAd4ShowENS_8functionIFvvEEENS5_IFbvEEEENK3$_1clEvEUliRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE_NSE_ISJ_EEFviSI_EEE
    //   [7] 0x14aaab0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN6PopCap15ServicePlatform9TrackedAd4ShowENS_8functionIFvvEEENS5_IFbvEEEENK3$_1clEvEUliRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE_NSE_ISJ_EEFviSI_EEE
    //   [8] 0x14aaacc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN6PopCap15ServicePlatform9TrackedAd4ShowENS_8functionIFvvEEENS5_IFbvEEEENK3$_1clEvEUliRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE_NSE_ISJ_EEFviSI_EEE
};
