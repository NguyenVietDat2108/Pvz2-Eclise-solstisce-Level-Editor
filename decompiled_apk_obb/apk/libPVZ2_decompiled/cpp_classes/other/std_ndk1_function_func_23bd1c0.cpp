// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN28ZombossRiftPointOfLossModule12createDialogEvE3$_1NS_9allocatorIS3_EEFvvEEE | VTable: 0x23bd178 (9 virtual slots) | type_info 0x23bd1c0
// C++ name: std::__ndk1::__function::__func<ZombossRiftPointOfLossModule::createDialog()::$_1, std::__ndk1::allocator<ZombossRiftPointOfLossModule::createDialog()::$_1>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN28ZombossRiftPointOfLossModule12createDialogEvE3$_1NS_9allocatorIS3_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_ZombossRiftPointOfLossModule_createDialog_1_std_ndk1_allocator_ZombossRiftPointOfLossModule_createDialog_1_void : public std_function_base_F_void_void {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x7201d4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7201d4..0x7201d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9d54f8 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x9d54f8..0x9d54fc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x9d54fc (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_ZombossRiftPointOfLossModule_createDialog_1_std_allocator_ZombossRiftPointOfLossModule_createDialog_1_void;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0x9d54fc..0x9d5538: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x9d5538 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_ZombossRiftPointOfLossModule_createDialog_1_std_allocator_ZombossRiftPointOfLossModule_createDialog_1_void;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0x9d5538..0x9d5554: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x9d5554 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x9d5554..0x9d5558: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x9d5558 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x9d5558..0x9d555c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x9d555c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PointOfLossModule_vfunc_24_0x734408(this->ptr_8);
        // 0x9d555c..0x9d5564: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x9d5564 (28 bytes, 7 instructions)
    // strings: ["ZN28ZombossRiftPointOfLossModule12createDialogEvE3$_1"]
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN28ZombossRiftPointOfLossModule12createDialogEvE3$_1") ? (this + 8) : 0);
        return v0_1;
        // 0x9d5564..0x9d5580: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x9d5580 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x9d5580..0x9d558c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x23bd178) ---
    //   [0] 0x7201d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN28ZombossRiftPointOfLossModule12createDialogEvE3$_1NS_9allocatorIS3_EEFvvEEE
    //   [1] 0x9d54f8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN28ZombossRiftPointOfLossModule12createDialogEvE3$_1NS_9allocatorIS3_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0x9d54fc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN28ZombossRiftPointOfLossModule12createDialogEvE3$_1NS_9allocatorIS3_EEFvvEEE
    //   [3] 0x9d5538  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN28ZombossRiftPointOfLossModule12createDialogEvE3$_1NS_9allocatorIS3_EEFvvEEE
    //   [4] 0x9d5554  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN28ZombossRiftPointOfLossModule12createDialogEvE3$_1NS_9allocatorIS3_EEFvvEEE
    //   [5] 0x9d5558  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN28ZombossRiftPointOfLossModule12createDialogEvE3$_1NS_9allocatorIS3_EEFvvEEE
    //   [6] 0x9d555c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN28ZombossRiftPointOfLossModule12createDialogEvE3$_1NS_9allocatorIS3_EEFvvEEE
    //   [7] 0x9d5564  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN28ZombossRiftPointOfLossModule12createDialogEvE3$_1NS_9allocatorIS3_EEFvvEEE
    //   [8] 0x9d5580  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN28ZombossRiftPointOfLossModule12createDialogEvE3$_1NS_9allocatorIS3_EEFvvEEE
};
