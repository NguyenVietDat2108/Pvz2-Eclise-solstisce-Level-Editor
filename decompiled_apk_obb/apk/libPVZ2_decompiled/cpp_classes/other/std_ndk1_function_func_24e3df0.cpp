// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN4Sexy28NimbleAgeVerificationServiceC1EvE3$_0NS_9allocatorIS4_EEFvbRKN2EA6Nimble4Base14NimbleCppErrorEEEE | VTable: 0x24e3da8 (9 virtual slots) | type_info 0x24e3df0
// C++ name: std::__ndk1::__function::__func<Sexy::NimbleAgeVerificationService::NimbleAgeVerificationService()::$_0, std::__ndk1::allocator<Sexy::NimbleAgeVerificationService::NimbleAgeVerificationService()::$_0>, void (bool, EA::Nimble::Base::NimbleCppError const&)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN4Sexy28NimbleAgeVerificationServiceC1EvE3$_0NS_9allocatorIS4_EEFvbRKN2EA6Nimble4Base14NimbleCppErrorEEEE -> NSt6__ndk110__function6__baseIFvbRKN2EA6Nimble4Base14NimbleCppErrorEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_Sexy_NimbleAgeVerificationService_NimbleAgeVerificationService_0_std_ndk1_allocator_Sexy_NimbleAgeVerificationService_NimbleAgeVerificationService_0_void_bool_EA_Nimble_Base_NimbleCppError_const : public std_function_base_F_void_bool_const_EA_Nimble_Base_NimbleCppError {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x16857c4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x16857c4..0x16857c8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1685570 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1685570..0x1685574: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1685574 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_Sexy_NimbleAgeVerificationService_NimbleAgeVerificationService_0_std_allocator_Sexy_NimbleAgeVerificationService_NimbleAgeVerificationService_0_void_bool_EA_Nimble_Base_NimbleCppError_const;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0x1685574..0x16855b0: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x16855b0 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_Sexy_NimbleAgeVerificationService_NimbleAgeVerificationService_0_std_allocator_Sexy_NimbleAgeVerificationService_NimbleAgeVerificationService_0_void_bool_EA_Nimble_Base_NimbleCppError_const;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0x16855b0..0x16855cc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x16855cc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x16855cc..0x16855d0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x16855d0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x16855d0..0x16855d4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x16855d4 (456 bytes, 114 instructions)
    // strings: ["Unable to verify age. Code: %d Reason: %s Domain: %s\n"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = EA_Nimble_Base_NimbleCppError@plt(arg2);
        x19 = (int64_t)(this->ptr_8);
        x20 = (int64_t)(*(uint8_t*)(arg1));
        x21 = (int64_t)(arg2);
        if (((call_0_1) & 1) != 0) {
            *(uint8_t*)((char*)(x19) + 0xb1) = 0;
            auto call_1_1 = EA_Nimble_Base_NimbleCppError_getCode@plt(arg2);
            EA_Nimble_Base_NimbleCppError_getReason@plt(arg2, /* sret_x8= */ &local_20);
            EA_Nimble_Base_NimbleCppError_getDomain@plt(arg2, /* sret_x8= */ &local_8);
            sub_14d5a1c("Unable to verify age. Code: %d Reason: %s Domain: %s\n", ((int32_t)(((int32_t)(call_1_1)))), ((((local_20) & 1) == 0) ? (&local_20 | 1) : x24), ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18));
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            if (((local_20) & 1) == 0) goto loc_16856ac;
            operator_delete@plt(local_30);
            goto loc_16856ac;
        }
        *(uint8_t*)((char*)(x19) + 0xb1) = 1;
        *(uint8_t*)((char*)(x19) + 0xb0) = ((int32_t)x20);
        loc_16856ac:
        auto vcall_6_1 = x19->vfunc_6();
        auto v6_2 = (((int64_t)((*(int64_t*)((char*)(x19) + 0xa0) - *(int64_t*)((char*)(x19) + 0x98))) >> 4) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(vcall_6_1);
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x98));
        x9 = (int64_t)(v6_2);
        x20 = (int64_t)(((int32_t)(vcall_6_1)));
        if (((int32_t)(x9)) >= 1) {
            auto vcall_7_1 = x8->vfunc_5((((int32_t)x20) & 1));
            x0 = (int64_t)(vcall_7_1);
            x21 = (int64_t)(((x9 & 0xffffffff) - 1));
            if (x21 != 0) {
                x23 = 88;
                do {
                    auto vcall_9_1 = ((RtObject*)(((*(int64_t*)((char*)(x19) + 0x98) + x23) - 0x28)))->vfunc_19((((int32_t)x20) & 1));
                    x0 = (int64_t)(vcall_9_1);
                    x21 = (int64_t)((x21 - 1));
                    x23 = (int64_t)((x23 + 48));
                } while (x21 != 0);
            }
        }
        return x0;
        // 0x16855d4..0x168579c: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // vtable[7] @ 0x168579c (28 bytes, 7 instructions)
    // strings: ["ZN4Sexy28NimbleAgeVerificationServiceC1EvE3$_0"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN4Sexy28NimbleAgeVerificationServiceC1EvE3$_0") ? (this + 8) : 0);
        return v0_1;
        // 0x168579c..0x16857b8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x16857b8 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x16857b8..0x16857c4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24e3da8) ---
    //   [0] 0x16857c4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy28NimbleAgeVerificationServiceC1EvE3$_0NS_9allocatorIS4_EEFvbRKN2EA6Nimble4Base14NimbleCppErrorEEEE
    //   [1] 0x1685570  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy28NimbleAgeVerificationServiceC1EvE3$_0NS_9allocatorIS4_EEFvbRKN2EA6Nimble4Base14NimbleCppErrorEEEE; deleting destructor (calls operator delete)
    //   [2] 0x1685574  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy28NimbleAgeVerificationServiceC1EvE3$_0NS_9allocatorIS4_EEFvbRKN2EA6Nimble4Base14NimbleCppErrorEEEE
    //   [3] 0x16855b0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy28NimbleAgeVerificationServiceC1EvE3$_0NS_9allocatorIS4_EEFvbRKN2EA6Nimble4Base14NimbleCppErrorEEEE
    //   [4] 0x16855cc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy28NimbleAgeVerificationServiceC1EvE3$_0NS_9allocatorIS4_EEFvbRKN2EA6Nimble4Base14NimbleCppErrorEEEE
    //   [5] 0x16855d0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy28NimbleAgeVerificationServiceC1EvE3$_0NS_9allocatorIS4_EEFvbRKN2EA6Nimble4Base14NimbleCppErrorEEEE
    //   [6] 0x16855d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy28NimbleAgeVerificationServiceC1EvE3$_0NS_9allocatorIS4_EEFvbRKN2EA6Nimble4Base14NimbleCppErrorEEEE
    //   [7] 0x168579c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy28NimbleAgeVerificationServiceC1EvE3$_0NS_9allocatorIS4_EEFvbRKN2EA6Nimble4Base14NimbleCppErrorEEEE
    //   [8] 0x16857b8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy28NimbleAgeVerificationServiceC1EvE3$_0NS_9allocatorIS4_EEFvbRKN2EA6Nimble4Base14NimbleCppErrorEEEE
};
