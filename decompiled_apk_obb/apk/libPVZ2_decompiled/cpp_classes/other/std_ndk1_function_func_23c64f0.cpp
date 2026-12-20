// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN30SecurityGourdPointOfLossModule17instantiateDialogEvE3$_2NS_9allocatorIS3_EEFvvEEE | VTable: 0x23c64a8 (9 virtual slots) | type_info 0x23c64f0
// C++ name: std::__ndk1::__function::__func<SecurityGourdPointOfLossModule::instantiateDialog()::$_2, std::__ndk1::allocator<SecurityGourdPointOfLossModule::instantiateDialog()::$_2>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN30SecurityGourdPointOfLossModule17instantiateDialogEvE3$_2NS_9allocatorIS3_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_SecurityGourdPointOfLossModule_instantiateDialog_2_std_ndk1_allocator_SecurityGourdPointOfLossModule_instantiateDialog_2_void : public std_function_base_F_void_void {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x7201d4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7201d4..0x7201d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa531c4 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xa531c4..0xa531c8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa531c8 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_SecurityGourdPointOfLossModule_instantiateDialog_2_std_allocator_SecurityGourdPointOfLossModule_instantiateDialog_2_void;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0xa531c8..0xa53204: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa53204 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_SecurityGourdPointOfLossModule_instantiateDialog_2_std_allocator_SecurityGourdPointOfLossModule_instantiateDialog_2_void;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0xa53204..0xa53220: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0xa53220 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa53220..0xa53224: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0xa53224 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xa53224..0xa53228: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0xa53228 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_8))->vfunc_25();
        // 0xa53228..0xa53238: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xa53238 (28 bytes, 7 instructions)
    // strings: ["ZN30SecurityGourdPointOfLossModule17instantiateDialogEvE3$_2"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN30SecurityGourdPointOfLossModule17instantiateDialogEvE3$_2") ? (this + 8) : 0);
        return v0_1;
        // 0xa53238..0xa53254: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xa53254 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0xa53254..0xa53260: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x23c64a8) ---
    //   [0] 0x7201d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN30SecurityGourdPointOfLossModule17instantiateDialogEvE3$_2NS_9allocatorIS3_EEFvvEEE
    //   [1] 0xa531c4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN30SecurityGourdPointOfLossModule17instantiateDialogEvE3$_2NS_9allocatorIS3_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0xa531c8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN30SecurityGourdPointOfLossModule17instantiateDialogEvE3$_2NS_9allocatorIS3_EEFvvEEE
    //   [3] 0xa53204  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN30SecurityGourdPointOfLossModule17instantiateDialogEvE3$_2NS_9allocatorIS3_EEFvvEEE
    //   [4] 0xa53220  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN30SecurityGourdPointOfLossModule17instantiateDialogEvE3$_2NS_9allocatorIS3_EEFvvEEE
    //   [5] 0xa53224  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN30SecurityGourdPointOfLossModule17instantiateDialogEvE3$_2NS_9allocatorIS3_EEFvvEEE
    //   [6] 0xa53228  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN30SecurityGourdPointOfLossModule17instantiateDialogEvE3$_2NS_9allocatorIS3_EEFvvEEE
    //   [7] 0xa53238  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN30SecurityGourdPointOfLossModule17instantiateDialogEvE3$_2NS_9allocatorIS3_EEFvvEEE
    //   [8] 0xa53254  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN30SecurityGourdPointOfLossModule17instantiateDialogEvE3$_2NS_9allocatorIS3_EEFvvEEE
};
