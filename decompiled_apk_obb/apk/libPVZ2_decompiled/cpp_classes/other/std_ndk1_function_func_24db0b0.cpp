// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform9DraperLog11AddListenerENS3_9ELogLevelENS_8functionIFvNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEEEEE3$_0NSA_ISF_EEFvS5_SC_EEE | VTable: 0x24db060 (9 virtual slots) | type_info 0x24db0b0
// C++ name: std::__ndk1::__function::__func<PopCap::ServicePlatform::DraperLog::AddListener(PopCap::ServicePlatform::ELogLevel, std::__ndk1::function<void (std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >)>)::$_0, std::__ndk1::allocator<PopCap::ServicePlatform::DraperLog::AddListener(PopCap::ServicePlatform::ELogLevel, std::__ndk1::function<void (std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >)>)::$_0>, void (PopCap::ServicePlatform::ELogLevel, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform9DraperLog11AddListenerENS3_9ELogLevelENS_8functionIFvNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEEEEE3$_0NSA_ISF_EEFvS5_SC_EEE -> NSt6__ndk110__function6__baseIFvN6PopCap15ServicePlatform9ELogLevelENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_PopCap_ServicePlatform_DraperLog_AddListener_PopCap_ServicePlatform_ELogLevel_std_ndk1_function_void_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_0_std_ndk1_allocator_PopCap_ServicePlatform_DraperLog_AddListener_PopCap_ServicePlatform_ELogLevel_std_ndk1_function_void_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_0_void_PopCap_ServicePlatform_ELogLevel_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char : public std_function_base_F_void_PopCap_ServicePlatform_ELogLevel {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int32_t i32_10; // +0x10
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0x14a60e8 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_std_function_func_PopCap_ServicePlatform_DraperLog_AddListener_PopCap_ServicePlatform_ELogLevel_std_function_void_std_string_0_std_allocator_PopCap_ServicePlatform_DraperLog_AddListener_PopCap_ServicePlatform_ELogLevel_std_function_void_std_string_0_void_PopCap_ServicePlatform_ELogLevel_std_string;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0x14a60e8..0x14a612c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14a612c (92 bytes, 23 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_PopCap_ServicePlatform_DraperLog_AddListener_PopCap_ServicePlatform_ELogLevel_std_function_void_std_string_0_std_allocator_PopCap_ServicePlatform_DraperLog_AddListener_PopCap_ServicePlatform_ELogLevel_std_function_void_std_string_0_void_PopCap_ServicePlatform_ELogLevel_std_string;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_14a6178;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14a6174;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14a6174:
        ((auto(*)(...))(x8))(x0);
        loc_14a6178:
        return operator_delete@plt(this);
        // 0x14a612c..0x14a6188: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x14a6188 (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = operator_new@plt(80);
        auto v0_2 = &vtable_std_function_func_PopCap_ServicePlatform_DraperLog_AddListener_PopCap_ServicePlatform_ELogLevel_std_function_void_std_string_0_std_allocator_PopCap_ServicePlatform_DraperLog_AddListener_PopCap_ServicePlatform_ELogLevel_std_function_void_std_string_0_void_PopCap_ServicePlatform_ELogLevel_std_string;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int32_t*)((char*)(call_0_1) + 0x10) = ((int32_t)(this->i32_10));
        x0 = (int64_t)(this->ptr_40);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if ((this + 32) == x0) goto loc_14a61ec;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x40) = vcall_2_1;
            goto loc_14a6200;
        }
        *(int64_t*)((char*)(x19) + 0x40) = 0;
        loc_14a6200:
        return x19;
        loc_14a61ec:
        *(int64_t*)((char*)(x19) + 0x40) = (x19 + 32);
        x0->vfunc_3((x19 + 32));
        goto loc_14a6200;
        // 0x14a6188..0x14a6224: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x14a6224 (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_PopCap_ServicePlatform_DraperLog_AddListener_PopCap_ServicePlatform_ELogLevel_std_function_void_std_string_0_std_allocator_PopCap_ServicePlatform_DraperLog_AddListener_PopCap_ServicePlatform_ELogLevel_std_function_void_std_string_0_void_PopCap_ServicePlatform_ELogLevel_std_string;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int32_t*)((char*)(arg1) + 0x10) = ((int32_t)(this->i32_10));
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_40);
        if (x0->ptr_40 != 0) {
            if ((x0 + 32) == x8) goto loc_14a6288;
            auto vcall_2_1 = x8->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x40) = vcall_2_1;
            x0 = (int64_t)(vcall_2_1);
            goto loc_14a627c;
        }
        *(int64_t*)((char*)(arg1) + 0x40) = 0;
        loc_14a627c:
        return x0;
        loc_14a6288:
        *(int64_t*)((char*)(arg1) + 0x40) = (arg1 + 32);
        return ((RtObject*)(*(int64_t*)((char*)(x0) + 0x40)))->vfunc_3((arg1 + 32));
        // 0x14a6224..0x14a62a8: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x14a62a8 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0x14a62a8..0x14a62dc: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x14a62dc (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_14a6318;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14a6314;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14a6314:
        ((auto(*)(...))(x8))(x0);
        loc_14a6318:
        return operator_delete@plt(this);
        // 0x14a62dc..0x14a6328: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x14a6328 (468 bytes, 117 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x25 = 0;
        int64_t local_18 = 0, local_20 = 0, local_24 = 0, local_26 = 0, local_8 = 0;
        local_26 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg2) + 0x7))));
        local_24 = (int64_t)(((int32_t)(*(uint16_t*)((char*)(arg2) + 0x5))));
        local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x1))));
        *(int64_t*)(arg2) = 0;
        *(int64_t*)((char*)(arg2) + 0x8) = 0;
        *(int64_t*)((char*)(arg2) + 0x10) = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
        x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x25 = (int64_t)(*(uint8_t*)(arg2));
        if (((int32_t)(x0->i32_10)) < ((int32_t)(*(int32_t*)(arg1)))) {
            if (((int32_t)((((int32_t)x25) & 1))) != 0) goto loc_14a6454;
            goto loc_14a645c;
        }
        local_8 = 0;
        local_18 = 0;
        if ((((int32_t)x25) & 1) == 0) {
            local_8 = (int64_t)(((int32_t)x25));
        } else {
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14a64b8;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_8 | 1));
                if (x21 != 0) goto loc_14a6410;
                goto loc_14a6420;
            }
            auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_9_1);
            loc_14a6410:
            memcpy@plt(x22, x19, x21);
            loc_14a6420:
            *(uint8_t*)((char*)(x22) + x21) = 0;
        }
        x0 = (int64_t)(this->ptr_40);
        x21 = (int64_t)((((int32_t)x25) & 1));
        if (x0 != 0) {
            auto vcall_13_1 = x0->vfunc_6(&local_8);
            x0 = (int64_t)(vcall_13_1);
            if (((local_8) & 1) != 0) {
                auto call_14_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_14_1);
            }
            if (((int32_t)x21) != 0) {
                loc_14a6454:
                auto call_16_1 = operator_delete@plt(x19);
                x0 = (int64_t)(call_16_1);
            }
            loc_14a645c:
            return x0;
        }
        auto call_20_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_20_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_20_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_14a64b8:
        throw_length_error_0x5ac64c(&local_8);
        // 0x14a6328..0x14a64fc: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // vtable[7] @ 0x14a64fc (28 bytes, 7 instructions)
    // strings: ["ZN6PopCap15ServicePlatform9DraperLog11AddListenerENS0_9ELogLevelENSt6__ndk18functionIFvNS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEEEEE3$_0"]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN6PopCap15ServicePlatform9DraperLog11AddListenerENS0_9ELogLevelENSt6__ndk18functionIFvNS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEEEEE3$_0") ? (this + 16) : 0);
        return v0_1;
        // 0x14a64fc..0x14a6518: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x14a6518 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x14a6518..0x14a6524: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24db060) ---
    //   [0] 0x14a60e8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform9DraperLog11AddListenerENS3_9ELogLevelENS_8functionIFvNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEEEEE3$_0NSA_ISF_EEFvS5_SC_EEE
    //   [1] 0x14a612c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform9DraperLog11AddListenerENS3_9ELogLevelENS_8functionIFvNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEEEEE3$_0NSA_ISF_EEFvS5_SC_EEE; deleting destructor (calls operator delete)
    //   [2] 0x14a6188  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform9DraperLog11AddListenerENS3_9ELogLevelENS_8functionIFvNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEEEEE3$_0NSA_ISF_EEFvS5_SC_EEE; deleting destructor (calls operator delete)
    //   [3] 0x14a6224  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform9DraperLog11AddListenerENS3_9ELogLevelENS_8functionIFvNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEEEEE3$_0NSA_ISF_EEFvS5_SC_EEE
    //   [4] 0x14a62a8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform9DraperLog11AddListenerENS3_9ELogLevelENS_8functionIFvNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEEEEE3$_0NSA_ISF_EEFvS5_SC_EEE
    //   [5] 0x14a62dc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform9DraperLog11AddListenerENS3_9ELogLevelENS_8functionIFvNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEEEEE3$_0NSA_ISF_EEFvS5_SC_EEE
    //   [6] 0x14a6328  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform9DraperLog11AddListenerENS3_9ELogLevelENS_8functionIFvNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEEEEE3$_0NSA_ISF_EEFvS5_SC_EEE
    //   [7] 0x14a64fc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform9DraperLog11AddListenerENS3_9ELogLevelENS_8functionIFvNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEEEEE3$_0NSA_ISF_EEFvS5_SC_EEE
    //   [8] 0x14a6518  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform9DraperLog11AddListenerENS3_9ELogLevelENS_8functionIFvNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEEEEE3$_0NSA_ISF_EEFvS5_SC_EEE
};
