// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN8firebase11crashlytics12SetCustomKeyEPKcS5_EUlPKNS3_6detail21__crashlytics_contextEE_NS_9allocatorISA_EEFvS9_EEE | VTable: 0x24e4380 (9 virtual slots) | type_info 0x24e43e0
// C++ name: std::__ndk1::__function::__func<firebase::crashlytics::SetCustomKey(char const*, char const*)::{lambda(firebase::crashlytics::detail::__crashlytics_context const*)#1}, std::__ndk1::allocator<firebase::crashlytics::SetCustomKey(char const*, char const*)::{lambda(firebase::crashlytics::detail::__crashlytics_context const*)#1}>, void (firebase::crashlytics::detail::__crashlytics_context const*)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN8firebase11crashlytics12SetCustomKeyEPKcS5_EUlPKNS3_6detail21__crashlytics_contextEE_NS_9allocatorISA_EEFvS9_EEE -> NSt6__ndk110__function6__baseIFvPKN8firebase11crashlytics6detail21__crashlytics_contextEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_firebase_crashlytics_SetCustomKey_char_const_char_const_lambda_firebase_crashlytics_detail_crashlytics_context_const_1_std_ndk1_allocator_firebase_crashlytics_SetCustomKey_char_const_char_const_lambda_firebase_crashlytics_detail_crashlytics_context_const_1_void_firebase_crashlytics_detail_crashlytics_context_const : public std_function_base_F_void_const_firebase_crashlytics_detail_crashlytics_context {
public:
    // Member Fields (4 RtClass / accessed offsets):
    __int128 u8_8; // +0x8
    float f32_c; // +0xc
    float f32_10; // +0x10
    float f32_14; // +0x14

    // vtable[0] @ 0x1689274 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1689274..0x1689278: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1689278 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1689278..0x168927c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x168927c (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(24);
        auto v0_2 = &vtable_std_function_func_firebase_crashlytics_SetCustomKey_char_const_char_const_lambda_firebase_crashlytics_detail_crashlytics_context_const_1_std_allocator_firebase_crashlytics_SetCustomKey_char_const_char_const_lambda_firebase_crashlytics_detail_crashlytics_context_const_1_void_firebase_crashlytics_detail_crashlytics_context_const;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(__int128*)((char*)(call_0_1) + 0x8) = this->u8_8;
        return call_0_1;
        // 0x168927c..0x16892b8: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x16892b8 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_firebase_crashlytics_SetCustomKey_char_const_char_const_lambda_firebase_crashlytics_detail_crashlytics_context_const_1_std_allocator_firebase_crashlytics_SetCustomKey_char_const_char_const_lambda_firebase_crashlytics_detail_crashlytics_context_const_1_void_firebase_crashlytics_detail_crashlytics_context_const;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(__int128*)((char*)(arg1) + 0x8) = this->u8_8;
        return;
        // 0x16892b8..0x16892d4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x16892d4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x16892d4..0x16892d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x16892d8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x16892d8..0x16892dc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x16892dc (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x18)))->vfunc_0(*(int64_t*)(this->ptr_8), *(int64_t*)(this->ptr_10));
        // 0x16892dc..0x16892f8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x16892f8 (28 bytes, 7 instructions)
    // strings: ["ZN8firebase11crashlytics12SetCustomKeyEPKcS2_EUlPKNS0_6detail21__crashlytics_contextEE_"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN8firebase11crashlytics12SetCustomKeyEPKcS2_EUlPKNS0_6detail21__crashlytics_contextEE_") ? (this + 8) : 0);
        return v0_1;
        // 0x16892f8..0x1689314: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1689314 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x1689314..0x1689320: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24e4380) ---
    //   [0] 0x1689274  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN8firebase11crashlytics12SetCustomKeyEPKcS5_EUlPKNS3_6detail21__crashlytics_contextEE_NS_9allocatorISA_EEFvS9_EEE
    //   [1] 0x1689278  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN8firebase11crashlytics12SetCustomKeyEPKcS5_EUlPKNS3_6detail21__crashlytics_contextEE_NS_9allocatorISA_EEFvS9_EEE; deleting destructor (calls operator delete)
    //   [2] 0x168927c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN8firebase11crashlytics12SetCustomKeyEPKcS5_EUlPKNS3_6detail21__crashlytics_contextEE_NS_9allocatorISA_EEFvS9_EEE
    //   [3] 0x16892b8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN8firebase11crashlytics12SetCustomKeyEPKcS5_EUlPKNS3_6detail21__crashlytics_contextEE_NS_9allocatorISA_EEFvS9_EEE
    //   [4] 0x16892d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN8firebase11crashlytics12SetCustomKeyEPKcS5_EUlPKNS3_6detail21__crashlytics_contextEE_NS_9allocatorISA_EEFvS9_EEE
    //   [5] 0x16892d8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN8firebase11crashlytics12SetCustomKeyEPKcS5_EUlPKNS3_6detail21__crashlytics_contextEE_NS_9allocatorISA_EEFvS9_EEE
    //   [6] 0x16892dc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN8firebase11crashlytics12SetCustomKeyEPKcS5_EUlPKNS3_6detail21__crashlytics_contextEE_NS_9allocatorISA_EEFvS9_EEE
    //   [7] 0x16892f8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN8firebase11crashlytics12SetCustomKeyEPKcS5_EUlPKNS3_6detail21__crashlytics_contextEE_NS_9allocatorISA_EEFvS9_EEE
    //   [8] 0x1689314  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN8firebase11crashlytics12SetCustomKeyEPKcS5_EUlPKNS3_6detail21__crashlytics_contextEE_NS_9allocatorISA_EEFvS9_EEE
};
