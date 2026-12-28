// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN43AdaptorProgressiveRegistrationRegisterEmail13registerEmailEvE3$_0NS_9allocatorIS3_EEFvbNS_12basic_stringIcNS_11char_traitsIcEENS4_IcEEEEiEEE | VTable: 0x23c7608 (9 virtual slots) | type_info 0x23c7650
// C++ name: std::__ndk1::__function::__func<AdaptorProgressiveRegistrationRegisterEmail::registerEmail()::$_0, std::__ndk1::allocator<AdaptorProgressiveRegistrationRegisterEmail::registerEmail()::$_0>, void (bool, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, int)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN43AdaptorProgressiveRegistrationRegisterEmail13registerEmailEvE3$_0NS_9allocatorIS3_EEFvbNS_12basic_stringIcNS_11char_traitsIcEENS4_IcEEEEiEEE -> NSt6__ndk110__function6__baseIFvbNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEiEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_AdaptorProgressiveRegistrationRegisterEmail_registerEmail_0_std_ndk1_allocator_AdaptorProgressiveRegistrationRegisterEmail_registerEmail_0_void_bool_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_int : public std_function_base_F_void_bool {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_30; // +0x30

    // vtable[0] @ 0xa5b608 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_std_function_func_AdaptorProgressiveRegistrationRegisterEmail_registerEmail_0_std_allocator_AdaptorProgressiveRegistrationRegisterEmail_registerEmail_0_void_bool_std_string_int;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0xa5b608..0xa5b64c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa5b64c (92 bytes, 23 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_AdaptorProgressiveRegistrationRegisterEmail_registerEmail_0_std_allocator_AdaptorProgressiveRegistrationRegisterEmail_registerEmail_0_void_bool_std_string_int;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_a5b698;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a5b694;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a5b694:
        ((auto(*)(...))(x8))(x0);
        loc_a5b698:
        return operator_delete@plt(this);
        // 0xa5b64c..0xa5b6a8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa5b6a8 (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        auto call_0_1 = operator_new@plt(64);
        auto v0_2 = &vtable_std_function_func_AdaptorProgressiveRegistrationRegisterEmail_registerEmail_0_std_allocator_AdaptorProgressiveRegistrationRegisterEmail_registerEmail_0_void_bool_std_string_int;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        x0 = (int64_t)(this->ptr_30);
        x1 = (int64_t)((call_0_1 + 0x10));
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if ((this + 16) == x0) goto loc_a5b708;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x30) = vcall_2_1;
            goto loc_a5b718;
        }
        *(int64_t*)((char*)(x19) + 0x30) = 0;
        loc_a5b718:
        return x19;
        loc_a5b708:
        *(int64_t*)((char*)(x19) + 0x30) = x1;
        x0->vfunc_3();
        goto loc_a5b718;
        // 0xa5b6a8..0xa5b73c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xa5b73c (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_AdaptorProgressiveRegistrationRegisterEmail_registerEmail_0_std_allocator_AdaptorProgressiveRegistrationRegisterEmail_registerEmail_0_void_bool_std_string_int;
        *(int64_t*)(arg1) = (v0_1 + 16);
        x0 = (int64_t)(this);
        x1 = (int64_t)((arg1 + 0x10));
        x8 = (int64_t)(this->ptr_30);
        if (x0->ptr_30 != 0) {
            if ((x0 + 16) == x8) goto loc_a5b798;
            auto vcall_2_1 = x8->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x30) = vcall_2_1;
            x0 = (int64_t)(vcall_2_1);
            goto loc_a5b78c;
        }
        *(int64_t*)((char*)(arg1) + 0x30) = 0;
        loc_a5b78c:
        return x0;
        loc_a5b798:
        *(int64_t*)((char*)(arg1) + 0x30) = x1;
        return ((RtObject*)(*(int64_t*)((char*)(x0) + 0x30)))->vfunc_3();
        // 0xa5b73c..0xa5b7b4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[4] @ 0xa5b7b4 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0xa5b7b4..0xa5b7e8: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[5] @ 0xa5b7e8 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_a5b824;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a5b820;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a5b820:
        ((auto(*)(...))(x8))(x0);
        loc_a5b824:
        return operator_delete@plt(this);
        // 0xa5b7e8..0xa5b834: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0xa5b834 (368 bytes, 92 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_24 = 0;
        local_10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
        *(__int128*)(&local_0) = *(__int128*)(arg2);
        *(int64_t*)((char*)(arg2) + 0x8) = 0;
        *(int64_t*)((char*)(arg2) + 0x10) = 0;
        *(int64_t*)(arg2) = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(int32_t*)(arg3));
        if (((int32_t)(*(uint8_t*)(arg1))) != 0) {
            local_24 = 1;
            local_20 = (int64_t)(((int32_t)x8));
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x30));
            if (x0 == 0) goto loc_a5b930;
            x0->vfunc_6(&local_24, sp, &local_20);
            auto call_2_2 = sub_96c79c(*(int64_t*)(0x2513070), 0xa4385c);
            x0 = (int64_t)(call_2_2);
            loc_a5b8b8: // loop header
            if (((local_0) & 1) != 0) {
                auto call_4_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_4_1);
            }
            return x0;
        }
        local_24 = 0;
        local_20 = (int64_t)(((int32_t)x8));
        x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x30));
        if (x0 != 0) {
            x0->vfunc_6(&local_24, sp, &local_20);
            auto call_8_2 = sub_96c79c(*(int64_t*)(0x2513070), 0xa43864);
            x0 = (int64_t)(call_8_2);
            goto loc_a5b8b8;
        }
        auto call_11_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_11_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_11_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_a5b930:
        auto call_10_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_10_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_10_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0xa5b834..0xa5b9a4: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[7] @ 0xa5b9a4 (28 bytes, 7 instructions)
    // strings: ["ZN43AdaptorProgressiveRegistrationRegisterEmail13registerEmailEvE3$_0"]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN43AdaptorProgressiveRegistrationRegisterEmail13registerEmailEvE3$_0") ? (this + 16) : 0);
        return v0_1;
        // 0xa5b9a4..0xa5b9c0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xa5b9c0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0xa5b9c0..0xa5b9cc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa4385c (4 bytes, 1 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4385c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa4385c..0xa43860: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa43864 (4 bytes, 1 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a43864(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa43864..0xa43868: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x23c7608) ---
    //   [0] 0xa5b608  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN43AdaptorProgressiveRegistrationRegisterEmail13registerEmailEvE3$_0NS_9allocatorIS3_EEFvbNS_12basic_stringIcNS_11char_traitsIcEENS4_IcEEEEiEEE
    //   [1] 0xa5b64c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN43AdaptorProgressiveRegistrationRegisterEmail13registerEmailEvE3$_0NS_9allocatorIS3_EEFvbNS_12basic_stringIcNS_11char_traitsIcEENS4_IcEEEEiEEE; deleting destructor (calls operator delete)
    //   [2] 0xa5b6a8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN43AdaptorProgressiveRegistrationRegisterEmail13registerEmailEvE3$_0NS_9allocatorIS3_EEFvbNS_12basic_stringIcNS_11char_traitsIcEENS4_IcEEEEiEEE; deleting destructor (calls operator delete)
    //   [3] 0xa5b73c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN43AdaptorProgressiveRegistrationRegisterEmail13registerEmailEvE3$_0NS_9allocatorIS3_EEFvbNS_12basic_stringIcNS_11char_traitsIcEENS4_IcEEEEiEEE
    //   [4] 0xa5b7b4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN43AdaptorProgressiveRegistrationRegisterEmail13registerEmailEvE3$_0NS_9allocatorIS3_EEFvbNS_12basic_stringIcNS_11char_traitsIcEENS4_IcEEEEiEEE
    //   [5] 0xa5b7e8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN43AdaptorProgressiveRegistrationRegisterEmail13registerEmailEvE3$_0NS_9allocatorIS3_EEFvbNS_12basic_stringIcNS_11char_traitsIcEENS4_IcEEEEiEEE
    //   [6] 0xa5b834  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN43AdaptorProgressiveRegistrationRegisterEmail13registerEmailEvE3$_0NS_9allocatorIS3_EEFvbNS_12basic_stringIcNS_11char_traitsIcEENS4_IcEEEEiEEE
    //   [7] 0xa5b9a4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN43AdaptorProgressiveRegistrationRegisterEmail13registerEmailEvE3$_0NS_9allocatorIS3_EEFvbNS_12basic_stringIcNS_11char_traitsIcEENS4_IcEEEEiEEE
    //   [8] 0xa5b9c0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN43AdaptorProgressiveRegistrationRegisterEmail13registerEmailEvE3$_0NS_9allocatorIS3_EEFvbNS_12basic_stringIcNS_11char_traitsIcEENS4_IcEEEEiEEE
};
