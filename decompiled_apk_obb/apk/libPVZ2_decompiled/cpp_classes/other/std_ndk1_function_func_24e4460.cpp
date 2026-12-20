// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN8firebase11crashlytics3LogEPKcEUlPKNS3_6detail21__crashlytics_contextEE_NS_9allocatorISA_EEFvS9_EEE | VTable: 0x24e4418 (9 virtual slots) | type_info 0x24e4460
// C++ name: std::__ndk1::__function::__func<firebase::crashlytics::Log(char const*)::{lambda(firebase::crashlytics::detail::__crashlytics_context const*)#1}, std::__ndk1::allocator<firebase::crashlytics::Log(char const*)::{lambda(firebase::crashlytics::detail::__crashlytics_context const*)#1}>, void (firebase::crashlytics::detail::__crashlytics_context const*)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN8firebase11crashlytics3LogEPKcEUlPKNS3_6detail21__crashlytics_contextEE_NS_9allocatorISA_EEFvS9_EEE -> NSt6__ndk110__function6__baseIFvPKN8firebase11crashlytics6detail21__crashlytics_contextEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_firebase_crashlytics_Log_char_const_lambda_firebase_crashlytics_detail_crashlytics_context_const_1_std_ndk1_allocator_firebase_crashlytics_Log_char_const_lambda_firebase_crashlytics_detail_crashlytics_context_const_1_void_firebase_crashlytics_detail_crashlytics_context_const : public std_function_base_F_void_const_firebase_crashlytics_detail_crashlytics_context {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x1689274 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1689274..0x1689278: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1689320 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1689320..0x1689324: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1689324 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_firebase_crashlytics_Log_char_const_lambda_firebase_crashlytics_detail_crashlytics_context_const_1_std_allocator_firebase_crashlytics_Log_char_const_lambda_firebase_crashlytics_detail_crashlytics_context_const_1_void_firebase_crashlytics_detail_crashlytics_context_const;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0x1689324..0x1689360: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1689360 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_firebase_crashlytics_Log_char_const_lambda_firebase_crashlytics_detail_crashlytics_context_const_1_std_allocator_firebase_crashlytics_Log_char_const_lambda_firebase_crashlytics_detail_crashlytics_context_const_1_void_firebase_crashlytics_detail_crashlytics_context_const;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0x1689360..0x168937c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x168937c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x168937c..0x1689380: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1689380 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1689380..0x1689384: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1689384 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x18)))->vfunc_1(*(int64_t*)(this->ptr_8));
        // 0x1689384..0x168939c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x168939c (28 bytes, 7 instructions)
    // strings: ["ZN8firebase11crashlytics3LogEPKcEUlPKNS0_6detail21__crashlytics_contextEE_"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN8firebase11crashlytics3LogEPKcEUlPKNS0_6detail21__crashlytics_contextEE_") ? (this + 8) : 0);
        return v0_1;
        // 0x168939c..0x16893b8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x16893b8 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x16893b8..0x16893c4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24e4418) ---
    //   [0] 0x1689274  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN8firebase11crashlytics3LogEPKcEUlPKNS3_6detail21__crashlytics_contextEE_NS_9allocatorISA_EEFvS9_EEE
    //   [1] 0x1689320  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN8firebase11crashlytics3LogEPKcEUlPKNS3_6detail21__crashlytics_contextEE_NS_9allocatorISA_EEFvS9_EEE; deleting destructor (calls operator delete)
    //   [2] 0x1689324  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN8firebase11crashlytics3LogEPKcEUlPKNS3_6detail21__crashlytics_contextEE_NS_9allocatorISA_EEFvS9_EEE
    //   [3] 0x1689360  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN8firebase11crashlytics3LogEPKcEUlPKNS3_6detail21__crashlytics_contextEE_NS_9allocatorISA_EEFvS9_EEE
    //   [4] 0x168937c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN8firebase11crashlytics3LogEPKcEUlPKNS3_6detail21__crashlytics_contextEE_NS_9allocatorISA_EEFvS9_EEE
    //   [5] 0x1689380  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN8firebase11crashlytics3LogEPKcEUlPKNS3_6detail21__crashlytics_contextEE_NS_9allocatorISA_EEFvS9_EEE
    //   [6] 0x1689384  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN8firebase11crashlytics3LogEPKcEUlPKNS3_6detail21__crashlytics_contextEE_NS_9allocatorISA_EEFvS9_EEE
    //   [7] 0x168939c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN8firebase11crashlytics3LogEPKcEUlPKNS3_6detail21__crashlytics_contextEE_NS_9allocatorISA_EEFvS9_EEE
    //   [8] 0x16893b8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN8firebase11crashlytics3LogEPKcEUlPKNS3_6detail21__crashlytics_contextEE_NS_9allocatorISA_EEFvS9_EEE
};
