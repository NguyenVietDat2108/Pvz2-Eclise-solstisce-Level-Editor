// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcINS_6__bindIMN4Sexy15NimbleSubsystemEFviPKcEJPS4_RKNS_12placeholders4__phILi1EEERKNSB_ILi2EEEEEENS_9allocatorISI_EEFviS6_EEE | VTable: 0x24e3ae8 (9 virtual slots) | type_info 0x24e3b40
// C++ name: std::__ndk1::__function::__func<std::__ndk1::__bind<void (int, char const*) Sexy::NimbleSubsystem::*, Sexy::NimbleSubsystem*, std::__ndk1::placeholders::__ph<1> const&, std::__ndk1::placeholders::__ph<2> const&>, std::__ndk1::allocator<std::__ndk1::__bind<void (int, char const*) Sexy::NimbleSubsystem::*, Sexy::NimbleSubsystem*, std::__ndk1::placeholders::__ph<1> const&, std::__ndk1::placeholders::__ph<2> const&> >, void (int, char const*)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcINS_6__bindIMN4Sexy15NimbleSubsystemEFviPKcEJPS4_RKNS_12placeholders4__phILi1EEERKNSB_ILi2EEEEEENS_9allocatorISI_EEFviS6_EEE -> NSt6__ndk110__function6__baseIFviPKcEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_std_ndk1_bind_void_int_char_const_Sexy_NimbleSubsystem_Sexy_NimbleSubsystem_std_ndk1_placeholders_ph_1_const_std_ndk1_placeholders_ph_2_const_std_ndk1_allocator_std_ndk1_bind_void_int_char_const_Sexy_NimbleSubsystem_Sexy_NimbleSubsystem_std_ndk1_placeholders_ph_1_const_std_ndk1_placeholders_ph_2_const_void_int_char_const : public std_function_base_F_void_int32_t_const_char {
public:
    // Member Fields (5 RtClass / accessed offsets):
    __int128 u8_8; // +0x8
    float f32_c; // +0xc
    float f32_10; // +0x10
    float f32_14; // +0x14
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x1683120 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1683120..0x1683124: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1683060 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1683060..0x1683064: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1683064 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(32);
        auto v0_2 = &vtable_std_function_func_std_bind_void_int_char_const_Sexy_NimbleSubsystem_Sexy_NimbleSubsystem_std_placeholders_ph_1_const_std_placeholders_ph_2_const_std_allocator_std_bind_void_int_char_const_Sexy_NimbleSubsystem_Sexy_NimbleSubsystem_std_placeholders_ph_1_const_std_placeholders_ph_2_const_void_int_char_const;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(__int128*)((char*)(call_0_1) + 0x8) = this->u8_8;
        *(int64_t*)((char*)(call_0_1) + 0x18) = this->ptr_18;
        return call_0_1;
        // 0x1683064..0x16830a8: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x16830a8 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_std_bind_void_int_char_const_Sexy_NimbleSubsystem_Sexy_NimbleSubsystem_std_placeholders_ph_1_const_std_placeholders_ph_2_const_std_allocator_std_bind_void_int_char_const_Sexy_NimbleSubsystem_Sexy_NimbleSubsystem_std_placeholders_ph_1_const_std_placeholders_ph_2_const_void_int_char_const;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x18) = this->ptr_18;
        *(__int128*)((char*)(arg1) + 0x8) = this->u8_8;
        return;
        // 0x16830a8..0x16830cc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x16830cc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x16830cc..0x16830d0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x16830d0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x16830d0..0x16830d4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x16830d4 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0;
        x0 = (int64_t)((this->ptr_18 + ((int64_t)(this->ptr_10) >> 1)));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(this->ptr_8);
        if (((this->ptr_10) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0, *(int32_t*)(x1), *(int64_t*)(x2));
        // 0x16830d4..0x16830f8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x16830f8 (28 bytes, 7 instructions)
    // strings: ["NSt6__ndk16__bindIMN4Sexy15NimbleSubsystemEFviPKcEJPS2_RKNS_12placeholders4__phILi1EEERKNS9_ILi2EEEEEE"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "NSt6__ndk16__bindIMN4Sexy15NimbleSubsystemEFviPKcEJPS2_RKNS_12placeholders4__phILi1EEERKNS9_ILi2EEEEEE") ? (this + 8) : 0);
        return v0_1;
        // 0x16830f8..0x1683114: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1683114 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_si_class_type_info + 0x10);
        // 0x1683114..0x1683120: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24e3ae8) ---
    //   [0] 0x1683120  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIMN4Sexy15NimbleSubsystemEFviPKcEJPS4_RKNS_12placeholders4__phILi1EEERKNSB_ILi2EEEEEENS_9allocatorISI_EEFviS6_EEE
    //   [1] 0x1683060  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIMN4Sexy15NimbleSubsystemEFviPKcEJPS4_RKNS_12placeholders4__phILi1EEERKNSB_ILi2EEEEEENS_9allocatorISI_EEFviS6_EEE; deleting destructor (calls operator delete)
    //   [2] 0x1683064  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIMN4Sexy15NimbleSubsystemEFviPKcEJPS4_RKNS_12placeholders4__phILi1EEERKNSB_ILi2EEEEEENS_9allocatorISI_EEFviS6_EEE
    //   [3] 0x16830a8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIMN4Sexy15NimbleSubsystemEFviPKcEJPS4_RKNS_12placeholders4__phILi1EEERKNSB_ILi2EEEEEENS_9allocatorISI_EEFviS6_EEE
    //   [4] 0x16830cc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIMN4Sexy15NimbleSubsystemEFviPKcEJPS4_RKNS_12placeholders4__phILi1EEERKNSB_ILi2EEEEEENS_9allocatorISI_EEFviS6_EEE
    //   [5] 0x16830d0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIMN4Sexy15NimbleSubsystemEFviPKcEJPS4_RKNS_12placeholders4__phILi1EEERKNSB_ILi2EEEEEENS_9allocatorISI_EEFviS6_EEE
    //   [6] 0x16830d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIMN4Sexy15NimbleSubsystemEFviPKcEJPS4_RKNS_12placeholders4__phILi1EEERKNSB_ILi2EEEEEENS_9allocatorISI_EEFviS6_EEE
    //   [7] 0x16830f8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIMN4Sexy15NimbleSubsystemEFviPKcEJPS4_RKNS_12placeholders4__phILi1EEERKNSB_ILi2EEEEEENS_9allocatorISI_EEFviS6_EEE
    //   [8] 0x1683114  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIMN4Sexy15NimbleSubsystemEFviPKcEJPS4_RKNS_12placeholders4__phILi1EEERKNSB_ILi2EEEEEENS_9allocatorISI_EEFviS6_EEE
};
