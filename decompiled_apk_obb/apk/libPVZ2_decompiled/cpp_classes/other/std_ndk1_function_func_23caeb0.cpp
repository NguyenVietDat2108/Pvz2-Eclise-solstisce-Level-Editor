// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN43AdaptorProgressiveRegistrationLoginWithCode14resendAuthCodeEvE3$_1NS_9allocatorIS3_EEFvbNS_12basic_stringIcNS_11char_traitsIcEENS4_IcEEEEiEEE | VTable: 0x23cae68 (9 virtual slots) | type_info 0x23caeb0
// C++ name: std::__ndk1::__function::__func<AdaptorProgressiveRegistrationLoginWithCode::resendAuthCode()::$_1, std::__ndk1::allocator<AdaptorProgressiveRegistrationLoginWithCode::resendAuthCode()::$_1>, void (bool, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, int)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN43AdaptorProgressiveRegistrationLoginWithCode14resendAuthCodeEvE3$_1NS_9allocatorIS3_EEFvbNS_12basic_stringIcNS_11char_traitsIcEENS4_IcEEEEiEEE -> NSt6__ndk110__function6__baseIFvbNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEiEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_AdaptorProgressiveRegistrationLoginWithCode_resendAuthCode_1_std_ndk1_allocator_AdaptorProgressiveRegistrationLoginWithCode_resendAuthCode_1_void_bool_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_int : public std_function_base_F_void_bool {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0xa96044 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa96044..0xa96048: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa96048 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xa96048..0xa9604c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa9604c (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_AdaptorProgressiveRegistrationLoginWithCode_resendAuthCode_1_std_allocator_AdaptorProgressiveRegistrationLoginWithCode_resendAuthCode_1_void_bool_std_string_int;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0xa9604c..0xa96088: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa96088 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_AdaptorProgressiveRegistrationLoginWithCode_resendAuthCode_1_std_allocator_AdaptorProgressiveRegistrationLoginWithCode_resendAuthCode_1_void_bool_std_string_int;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0xa96088..0xa960a4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0xa960a4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa960a4..0xa960a8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0xa960a8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xa960a8..0xa960ac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0xa960ac (300 bytes, 75 instructions)
    // strings: ["[PROGRESSIVE_REGISTRATION_ERROR_TITLE]"]
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(int64_t*)((char*)(arg2) + 0x8) = 0;
        *(int64_t*)((char*)(arg2) + 0x10) = 0;
        *(int64_t*)(arg2) = 0;
        x0 = (int64_t)(this);
        x3 = (int64_t)(arg3);
        x19 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
        x22 = (int64_t)(*(uint8_t*)(arg2));
        if (((int32_t)(*(uint8_t*)(arg1))) == 0) {
            auto call_1_1 = operator_new@plt(320);
            local_0 = 0;
            local_10 = 0;
            auto call_1_2 = operator_new@plt(48);
            local_10 = (int64_t)(call_1_2);
            *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
            *(int64_t*)((char*)(call_1_2) + 0x1e) = *(int64_t*)((char*)("[PROGRESSIVE_REGISTRATION_ERROR_TITLE]") + 0x1e);
            *(__int128*)(call_1_2) = *(__int128*)("[PROGRESSIVE_REGISTRATION_ERROR_TITLE]");
            *(__int128*)((char*)(call_1_2) + 0x10) = *(__int128*)((char*)("[PROGRESSIVE_REGISTRATION_ERROR_TITLE]") + 0x10);
            *(uint8_t*)((char*)(call_1_2) + 0x26) = 0;
            sub_dbb830(call_1_1, sp, ((int32_t)(*(int32_t*)(x3))));
            x20 = (int64_t)(call_1_1);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            auto call_3_1 = sub_81c4fc(x20);
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)x22) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(x19);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xa960ac..0xa961d8: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // vtable[7] @ 0xa961d8 (28 bytes, 7 instructions)
    // strings: ["ZN43AdaptorProgressiveRegistrationLoginWithCode14resendAuthCodeEvE3$_1"]
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN43AdaptorProgressiveRegistrationLoginWithCode14resendAuthCodeEvE3$_1") ? (this + 8) : 0);
        return v0_1;
        // 0xa961d8..0xa961f4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xa961f4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0xa961f4..0xa96200: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xdbb830 (428 bytes, 107 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dbb830(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorProgressiveRegistrationError + 840)), 1, (&vtable_AdaptorProgressiveRegistrationError + 928));
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)(arg0) = &vtable_AdaptorProgressiveRegistrationError;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)((arg0 + 272));
        x23 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(x21) = *(__int128*)(arg1);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_dbb994;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_dbb900;
                goto loc_dbb910;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x118) = x22;
            *(int64_t*)((char*)(arg0) + 0x120) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x110) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_dbb900:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_dbb910:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        sub_dbb9dc(x0, ((int32_t)x20), /* sret_x8= */ sp);
        x22 = (int64_t)((arg0 + 296));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x138)) = 0;
            *(int64_t*)((char*)(arg0) + 0x130) = 0;
        }
        auto call_12_1 = sub_5c4644(x22, 0);
        *(int64_t*)((char*)(x22) + 0x10) = local_10;
        *(__int128*)(x22) = *(__int128*)(&local_0);
        x0 = (int64_t)(call_12_1);
        return x0;
        loc_dbb994:
        throw_length_error_0x5ac64c(x21);
        // 0xdbb830..0xdbb9dc: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0xdbb9dc (464 bytes, 116 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dbb9dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x1 = (int64_t)(arg1);
        x9 = (int64_t)((((int32_t)(arg1)) - 303));
        if ((uint64_t)(((int32_t)((((int32_t)(x1)) - 303)))) <= (uint64_t)(5)) {
            switch (((uint32_t)(((int32_t)(*(int32_t*)((char*)(g_data_0x1bf51a4) + (x9 << 2))))))) { // jump table @ 0x1bf51a4
                case 0: goto loc_dbba0c;
                case 1: case 2: goto loc_dbba88;
                case 3: goto loc_dbbac8;
                case 4: goto loc_dbbb10;
                case 5: goto loc_dbbb58;
                default: goto loc_dbba30;
            }
            loc_dbba0c:
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            auto call_2_1 = operator_new@plt(64);
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_2_1;
            x0 = (int64_t)(call_2_1);
            x9 = (int64_t)("[PROGRESSIVE_REGISTRATION_ERROR_INVALID_EMAIL_FORMAT]");
            goto loc_dbbb78;
        }
        loc_dbba30:
        if (((int32_t)x1) == 100101) {
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            auto call_4_1 = operator_new@plt(64);
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_4_1;
            *(__int128*)(sret_x8) = *(__int128*)(&"A") /* rodata 0x1bb4a20: i32x4={65, 0, 59, 0} */;
            *(__int128*)((char*)(call_4_1) + 0x2b) = *(__int128*)((char*)("[PROGRESSIVE_REGISTRATION_ERROR_EXPIRED_AUTHORIZATION_CODE]") + 0x2b);
            *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("[PROGRESSIVE_REGISTRATION_ERROR_EXPIRED_AUTHORIZATION_CODE]") + 0x10);
            *(__int128*)((char*)(call_4_1) + 0x20) = *(__int128*)((char*)("[PROGRESSIVE_REGISTRATION_ERROR_EXPIRED_AUTHORIZATION_CODE]") + 0x20);
            *(__int128*)(call_4_1) = *(__int128*)("[PROGRESSIVE_REGISTRATION_ERROR_EXPIRED_AUTHORIZATION_CODE]");
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)((call_4_1 + 59));
        } else {
            loc_dbba88:
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            auto call_5_1 = operator_new@plt(48);
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_5_1;
            *(__int128*)(sret_x8) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
            *(int64_t*)((char*)(call_5_1) + 0x20) = *(int64_t*)((char*)("[PROGRESSIVE_REGISTRATION_ERROR_GENERIC]") + 0x20);
            *(__int128*)(call_5_1) = *(__int128*)("[PROGRESSIVE_REGISTRATION_ERROR_GENERIC]");
            *(__int128*)((char*)(call_5_1) + 0x10) = *(__int128*)((char*)("[PROGRESSIVE_REGISTRATION_ERROR_GENERIC]") + 0x10);
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)((call_5_1 + 40));
        }
        loc_dbbb9c:
        *(uint8_t*)(x8) = 0;
        return x0;
        loc_dbbac8:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_6_1 = operator_new@plt(64);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
        *(uint8_t*)((char*)(call_6_1) + 0x30) = 93;
        *(__int128*)(sret_x8) = *(__int128*)(&"A") /* rodata 0x1b9c6f0: i32x4={65, 0, 49, 0} */;
        *(__int128*)(call_6_1) = *(__int128*)("[PROGRESSIVE_REGISTRATION_ERROR_SEND_CODE_FAILED]");
        *(__int128*)((char*)(call_6_1) + 0x10) = *(__int128*)((char*)("[PROGRESSIVE_REGISTRATION_ERROR_SEND_CODE_FAILED]") + 0x10);
        *(__int128*)((char*)(call_6_1) + 0x20) = *(__int128*)((char*)("[PROGRESSIVE_REGISTRATION_ERROR_SEND_CODE_FAILED]") + 0x20);
        x0 = (int64_t)(call_6_1);
        x8 = (int64_t)((call_6_1 + 49));
        goto loc_dbbb9c;
        loc_dbbb10:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_7_1 = operator_new@plt(64);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_7_1;
        *(uint16_t*)((char*)(call_7_1) + 0x30) = 23891;
        *(__int128*)(sret_x8) = *(__int128*)(&"A") /* rodata 0x1b90200: i32x4={65, 0, 50, 0} */;
        *(__int128*)(call_7_1) = *(__int128*)("[PROGRESSIVE_REGISTRATION_ERROR_TOO_MANY_ATTEMPTS]");
        *(__int128*)((char*)(call_7_1) + 0x10) = *(__int128*)((char*)("[PROGRESSIVE_REGISTRATION_ERROR_TOO_MANY_ATTEMPTS]") + 0x10);
        *(__int128*)((char*)(call_7_1) + 0x20) = *(__int128*)((char*)("[PROGRESSIVE_REGISTRATION_ERROR_TOO_MANY_ATTEMPTS]") + 0x20);
        x0 = (int64_t)(call_7_1);
        x8 = (int64_t)((call_7_1 + 50));
        goto loc_dbbb9c;
        loc_dbbb58:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_8_1 = operator_new@plt(64);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_8_1;
        x0 = (int64_t)(call_8_1);
        x9 = (int64_t)("[PROGRESSIVE_REGISTRATION_ERROR_INVALID_PHONE_NUMBER]");
        loc_dbbb78:
        *(__int128*)(sret_x8) = *(__int128*)((char*)(x8) + 0x150);
        *(int64_t*)((char*)(x0) + 0x2d) = *(int64_t*)((char*)(x9) + 0x2d);
        *(__int128*)((char*)(x0) + 0x10) = *(__int128*)((char*)(x9) + 0x10);
        *(__int128*)((char*)(x0) + 0x20) = *(__int128*)((char*)(x9) + 0x20);
        *(__int128*)(x0) = *(__int128*)(x9);
        x8 = (int64_t)((x0 + 53));
        goto loc_dbbb9c;
        // 0xdbb9dc..0xdbbbac: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x23cae68) ---
    //   [0] 0xa96044  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN43AdaptorProgressiveRegistrationLoginWithCode14resendAuthCodeEvE3$_1NS_9allocatorIS3_EEFvbNS_12basic_stringIcNS_11char_traitsIcEENS4_IcEEEEiEEE
    //   [1] 0xa96048  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN43AdaptorProgressiveRegistrationLoginWithCode14resendAuthCodeEvE3$_1NS_9allocatorIS3_EEFvbNS_12basic_stringIcNS_11char_traitsIcEENS4_IcEEEEiEEE; deleting destructor (calls operator delete)
    //   [2] 0xa9604c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN43AdaptorProgressiveRegistrationLoginWithCode14resendAuthCodeEvE3$_1NS_9allocatorIS3_EEFvbNS_12basic_stringIcNS_11char_traitsIcEENS4_IcEEEEiEEE
    //   [3] 0xa96088  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN43AdaptorProgressiveRegistrationLoginWithCode14resendAuthCodeEvE3$_1NS_9allocatorIS3_EEFvbNS_12basic_stringIcNS_11char_traitsIcEENS4_IcEEEEiEEE
    //   [4] 0xa960a4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN43AdaptorProgressiveRegistrationLoginWithCode14resendAuthCodeEvE3$_1NS_9allocatorIS3_EEFvbNS_12basic_stringIcNS_11char_traitsIcEENS4_IcEEEEiEEE
    //   [5] 0xa960a8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN43AdaptorProgressiveRegistrationLoginWithCode14resendAuthCodeEvE3$_1NS_9allocatorIS3_EEFvbNS_12basic_stringIcNS_11char_traitsIcEENS4_IcEEEEiEEE
    //   [6] 0xa960ac  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN43AdaptorProgressiveRegistrationLoginWithCode14resendAuthCodeEvE3$_1NS_9allocatorIS3_EEFvbNS_12basic_stringIcNS_11char_traitsIcEENS4_IcEEEEiEEE
    //   [7] 0xa961d8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN43AdaptorProgressiveRegistrationLoginWithCode14resendAuthCodeEvE3$_1NS_9allocatorIS3_EEFvbNS_12basic_stringIcNS_11char_traitsIcEENS4_IcEEEEiEEE
    //   [8] 0xa961f4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN43AdaptorProgressiveRegistrationLoginWithCode14resendAuthCodeEvE3$_1NS_9allocatorIS3_EEFvbNS_12basic_stringIcNS_11char_traitsIcEENS4_IcEEEEiEEE
};
