// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcINS_6__bindIM12GameStateMgrFvbEJPS3_bEEENS_9allocatorIS7_EEFvbEEE | VTable: 0x2422318 (9 virtual slots) | type_info 0x2422360
// C++ name: std::__ndk1::__function::__func<std::__ndk1::__bind<void (bool) GameStateMgr::*, GameStateMgr*, bool>, std::__ndk1::allocator<std::__ndk1::__bind<void (bool) GameStateMgr::*, GameStateMgr*, bool> >, void (bool)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcINS_6__bindIM12GameStateMgrFvbEJPS3_bEEENS_9allocatorIS7_EEFvbEEE -> NSt6__ndk110__function6__baseIFvbEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_std_ndk1_bind_void_bool_GameStateMgr_GameStateMgr_bool_std_ndk1_allocator_std_ndk1_bind_void_bool_GameStateMgr_GameStateMgr_bool_void_bool : public std_function_base_F_void_bool {
public:
    // Member Fields (8 RtClass / accessed offsets):
    __int128 u8_8; // +0x8
    float f32_c; // +0xc
    float f32_10; // +0x10
    float f32_14; // +0x14
    __int128 u8_18; // +0x18
    float f32_1c; // +0x1c
    float f32_20; // +0x20
    float f32_24; // +0x24

    // vtable[0] @ 0xcb4fcc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xcb4fcc..0xcb4fd0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xcb4f0c (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xcb4f0c..0xcb4f10: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xcb4f10 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        auto v0_2 = &vtable_std_function_func_std_bind_void_bool_GameStateMgr_GameStateMgr_bool_std_allocator_std_bind_void_bool_GameStateMgr_GameStateMgr_bool_void_bool;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(__int128*)((char*)(call_0_1) + 0x8) = this->u8_8;
        *(__int128*)((char*)(call_0_1) + 0x18) = this->u8_18;
        return call_0_1;
        // 0xcb4f10..0xcb4f54: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xcb4f54 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_std_bind_void_bool_GameStateMgr_GameStateMgr_bool_std_allocator_std_bind_void_bool_GameStateMgr_GameStateMgr_bool_void_bool;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(__int128*)((char*)(arg1) + 0x18) = this->u8_18;
        *(__int128*)((char*)(arg1) + 0x8) = this->u8_8;
        return;
        // 0xcb4f54..0xcb4f78: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0xcb4f78 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xcb4f78..0xcb4f7c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0xcb4f7c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xcb4f7c..0xcb4f80: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0xcb4f80 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x2 = (int64_t)(this->ptr_8);
        x8 = (int64_t)((this->ptr_18 + ((int64_t)(this->ptr_10) >> 1)));
        if (((x0->ptr_10) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x8)) + x2));
        }
        return ((auto(*)(...))(x2))(x8, *(uint8_t*)((char*)(x0) + 0x20));
        // 0xcb4f80..0xcb4fa4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xcb4fa4 (28 bytes, 7 instructions)
    // strings: ["NSt6__ndk16__bindIM12GameStateMgrFvbEJPS1_bEEE"]
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "NSt6__ndk16__bindIM12GameStateMgrFvbEJPS1_bEEE") ? (this + 8) : 0);
        return v0_1;
        // 0xcb4fa4..0xcb4fc0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xcb4fc0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_si_class_type_info + 0x10);
        // 0xcb4fc0..0xcb4fcc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x2422318) ---
    //   [0] 0xcb4fcc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIM12GameStateMgrFvbEJPS3_bEEENS_9allocatorIS7_EEFvbEEE
    //   [1] 0xcb4f0c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIM12GameStateMgrFvbEJPS3_bEEENS_9allocatorIS7_EEFvbEEE; deleting destructor (calls operator delete)
    //   [2] 0xcb4f10  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIM12GameStateMgrFvbEJPS3_bEEENS_9allocatorIS7_EEFvbEEE
    //   [3] 0xcb4f54  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIM12GameStateMgrFvbEJPS3_bEEENS_9allocatorIS7_EEFvbEEE
    //   [4] 0xcb4f78  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIM12GameStateMgrFvbEJPS3_bEEENS_9allocatorIS7_EEFvbEEE
    //   [5] 0xcb4f7c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIM12GameStateMgrFvbEJPS3_bEEENS_9allocatorIS7_EEFvbEEE
    //   [6] 0xcb4f80  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIM12GameStateMgrFvbEJPS3_bEEENS_9allocatorIS7_EEFvbEEE
    //   [7] 0xcb4fa4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIM12GameStateMgrFvbEJPS3_bEEENS_9allocatorIS7_EEFvbEEE
    //   [8] 0xcb4fc0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIM12GameStateMgrFvbEJPS3_bEEENS_9allocatorIS7_EEFvbEEE
};
