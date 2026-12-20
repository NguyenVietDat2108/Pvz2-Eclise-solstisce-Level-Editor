// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN17PointOfLossModule12createDialogEvE3$_1NS_9allocatorIS3_EEFvvEEE | VTable: 0x2393168 (9 virtual slots) | type_info 0x23931b0
// C++ name: std::__ndk1::__function::__func<PointOfLossModule::createDialog()::$_1, std::__ndk1::allocator<PointOfLossModule::createDialog()::$_1>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN17PointOfLossModule12createDialogEvE3$_1NS_9allocatorIS3_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_PointOfLossModule_createDialog_1_std_ndk1_allocator_PointOfLossModule_createDialog_1_void : public std_function_base_F_void_void {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x7201d4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7201d4..0x7201d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x734960 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x734960..0x734964: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x734964 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_PointOfLossModule_createDialog_1_std_allocator_PointOfLossModule_createDialog_1_void;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0x734964..0x7349a0: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x7349a0 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_PointOfLossModule_createDialog_1_std_allocator_PointOfLossModule_createDialog_1_void;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0x7349a0..0x7349bc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x7349bc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7349bc..0x7349c0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x7349c0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x7349c0..0x7349c4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x7349c4 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_8))->vfunc_23();
        // 0x7349c4..0x7349d4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x7349d4 (28 bytes, 7 instructions)
    // strings: ["ZN17PointOfLossModule12createDialogEvE3$_1"]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN17PointOfLossModule12createDialogEvE3$_1") ? (this + 8) : 0);
        // 0x7349d4..0x7349f0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x7349f0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x7349f0..0x7349fc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x2393168) ---
    //   [0] 0x7201d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN17PointOfLossModule12createDialogEvE3$_1NS_9allocatorIS3_EEFvvEEE
    //   [1] 0x734960  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN17PointOfLossModule12createDialogEvE3$_1NS_9allocatorIS3_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0x734964  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN17PointOfLossModule12createDialogEvE3$_1NS_9allocatorIS3_EEFvvEEE
    //   [3] 0x7349a0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN17PointOfLossModule12createDialogEvE3$_1NS_9allocatorIS3_EEFvvEEE
    //   [4] 0x7349bc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN17PointOfLossModule12createDialogEvE3$_1NS_9allocatorIS3_EEFvvEEE
    //   [5] 0x7349c0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN17PointOfLossModule12createDialogEvE3$_1NS_9allocatorIS3_EEFvvEEE
    //   [6] 0x7349c4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN17PointOfLossModule12createDialogEvE3$_1NS_9allocatorIS3_EEFvvEEE
    //   [7] 0x7349d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN17PointOfLossModule12createDialogEvE3$_1NS_9allocatorIS3_EEFvvEEE
    //   [8] 0x7349f0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN17PointOfLossModule12createDialogEvE3$_1NS_9allocatorIS3_EEFvvEEE
};
