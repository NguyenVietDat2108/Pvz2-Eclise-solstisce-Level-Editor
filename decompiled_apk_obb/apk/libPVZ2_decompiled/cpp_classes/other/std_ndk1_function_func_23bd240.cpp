// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN28ZombossRiftPointOfLossModule12createDialogEvE3$_2NS_9allocatorIS3_EEFvvEEE | VTable: 0x23bd1f8 (9 virtual slots) | type_info 0x23bd240
// C++ name: std::__ndk1::__function::__func<ZombossRiftPointOfLossModule::createDialog()::$_2, std::__ndk1::allocator<ZombossRiftPointOfLossModule::createDialog()::$_2>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN28ZombossRiftPointOfLossModule12createDialogEvE3$_2NS_9allocatorIS3_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_ZombossRiftPointOfLossModule_createDialog_2_std_ndk1_allocator_ZombossRiftPointOfLossModule_createDialog_2_void : public std_function_base_F_void_void {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x7201d4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7201d4..0x7201d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9d558c (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x9d558c..0x9d5590: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x9d5590 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_ZombossRiftPointOfLossModule_createDialog_2_std_allocator_ZombossRiftPointOfLossModule_createDialog_2_void;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0x9d5590..0x9d55cc: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x9d55cc (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_ZombossRiftPointOfLossModule_createDialog_2_std_allocator_ZombossRiftPointOfLossModule_createDialog_2_void;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0x9d55cc..0x9d55e8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x9d55e8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x9d55e8..0x9d55ec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x9d55ec (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x9d55ec..0x9d55f0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x9d55f0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PointOfLossModule_vfunc_25_0x7344b8(this->ptr_8);
        // 0x9d55f0..0x9d55f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x9d55f8 (28 bytes, 7 instructions)
    // strings: ["ZN28ZombossRiftPointOfLossModule12createDialogEvE3$_2"]
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN28ZombossRiftPointOfLossModule12createDialogEvE3$_2") ? (this + 8) : 0);
        return v0_1;
        // 0x9d55f8..0x9d5614: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x9d5614 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x9d5614..0x9d5620: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x23bd1f8) ---
    //   [0] 0x7201d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN28ZombossRiftPointOfLossModule12createDialogEvE3$_2NS_9allocatorIS3_EEFvvEEE
    //   [1] 0x9d558c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN28ZombossRiftPointOfLossModule12createDialogEvE3$_2NS_9allocatorIS3_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0x9d5590  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN28ZombossRiftPointOfLossModule12createDialogEvE3$_2NS_9allocatorIS3_EEFvvEEE
    //   [3] 0x9d55cc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN28ZombossRiftPointOfLossModule12createDialogEvE3$_2NS_9allocatorIS3_EEFvvEEE
    //   [4] 0x9d55e8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN28ZombossRiftPointOfLossModule12createDialogEvE3$_2NS_9allocatorIS3_EEFvvEEE
    //   [5] 0x9d55ec  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN28ZombossRiftPointOfLossModule12createDialogEvE3$_2NS_9allocatorIS3_EEFvvEEE
    //   [6] 0x9d55f0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN28ZombossRiftPointOfLossModule12createDialogEvE3$_2NS_9allocatorIS3_EEFvvEEE
    //   [7] 0x9d55f8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN28ZombossRiftPointOfLossModule12createDialogEvE3$_2NS_9allocatorIS3_EEFvvEEE
    //   [8] 0x9d5614  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN28ZombossRiftPointOfLossModule12createDialogEvE3$_2NS_9allocatorIS3_EEFvvEEE
};
