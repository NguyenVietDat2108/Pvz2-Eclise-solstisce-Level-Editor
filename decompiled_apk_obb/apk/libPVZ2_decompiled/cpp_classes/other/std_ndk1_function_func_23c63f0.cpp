// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN30SecurityGourdPointOfLossModule17instantiateDialogEvE3$_0NS_9allocatorIS3_EEFvvEEE | VTable: 0x23c63a8 (9 virtual slots) | type_info 0x23c63f0
// C++ name: std::__ndk1::__function::__func<SecurityGourdPointOfLossModule::instantiateDialog()::$_0, std::__ndk1::allocator<SecurityGourdPointOfLossModule::instantiateDialog()::$_0>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN30SecurityGourdPointOfLossModule17instantiateDialogEvE3$_0NS_9allocatorIS3_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_SecurityGourdPointOfLossModule_instantiateDialog_0_std_ndk1_allocator_SecurityGourdPointOfLossModule_instantiateDialog_0_void : public std_function_base_F_void_void {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x7201d4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7201d4..0x7201d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa5308c (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xa5308c..0xa53090: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa53090 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_SecurityGourdPointOfLossModule_instantiateDialog_0_std_allocator_SecurityGourdPointOfLossModule_instantiateDialog_0_void;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0xa53090..0xa530cc: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa530cc (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_SecurityGourdPointOfLossModule_instantiateDialog_0_std_allocator_SecurityGourdPointOfLossModule_instantiateDialog_0_void;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0xa530cc..0xa530e8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0xa530e8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa530e8..0xa530ec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0xa530ec (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xa530ec..0xa530f0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0xa530f0 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_8))->vfunc_22();
        // 0xa530f0..0xa53100: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xa53100 (28 bytes, 7 instructions)
    // strings: ["ZN30SecurityGourdPointOfLossModule17instantiateDialogEvE3$_0"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN30SecurityGourdPointOfLossModule17instantiateDialogEvE3$_0") ? (this + 8) : 0);
        return v0_1;
        // 0xa53100..0xa5311c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xa5311c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0xa5311c..0xa53128: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x23c63a8) ---
    //   [0] 0x7201d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN30SecurityGourdPointOfLossModule17instantiateDialogEvE3$_0NS_9allocatorIS3_EEFvvEEE
    //   [1] 0xa5308c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN30SecurityGourdPointOfLossModule17instantiateDialogEvE3$_0NS_9allocatorIS3_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0xa53090  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN30SecurityGourdPointOfLossModule17instantiateDialogEvE3$_0NS_9allocatorIS3_EEFvvEEE
    //   [3] 0xa530cc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN30SecurityGourdPointOfLossModule17instantiateDialogEvE3$_0NS_9allocatorIS3_EEFvvEEE
    //   [4] 0xa530e8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN30SecurityGourdPointOfLossModule17instantiateDialogEvE3$_0NS_9allocatorIS3_EEFvvEEE
    //   [5] 0xa530ec  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN30SecurityGourdPointOfLossModule17instantiateDialogEvE3$_0NS_9allocatorIS3_EEFvvEEE
    //   [6] 0xa530f0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN30SecurityGourdPointOfLossModule17instantiateDialogEvE3$_0NS_9allocatorIS3_EEFvvEEE
    //   [7] 0xa53100  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN30SecurityGourdPointOfLossModule17instantiateDialogEvE3$_0NS_9allocatorIS3_EEFvvEEE
    //   [8] 0xa5311c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN30SecurityGourdPointOfLossModule17instantiateDialogEvE3$_0NS_9allocatorIS3_EEFvvEEE
};
