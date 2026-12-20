// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN26WorldMap_PerkLibraryButton19performButtonActionEvE3$_0NS_9allocatorIS3_EEFvvEEE | VTable: 0x23a6ea8 (9 virtual slots) | type_info 0x23a6ef0
// C++ name: std::__ndk1::__function::__func<WorldMap_PerkLibraryButton::performButtonAction()::$_0, std::__ndk1::allocator<WorldMap_PerkLibraryButton::performButtonAction()::$_0>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN26WorldMap_PerkLibraryButton19performButtonActionEvE3$_0NS_9allocatorIS3_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_WorldMap_PerkLibraryButton_performButtonAction_0_std_ndk1_allocator_WorldMap_PerkLibraryButton_performButtonAction_0_void : public std_function_base_F_void_void {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x7201d4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7201d4..0x7201d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x87f5fc (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x87f5fc..0x87f600: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x87f600 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_WorldMap_PerkLibraryButton_performButtonAction_0_std_allocator_WorldMap_PerkLibraryButton_performButtonAction_0_void;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0x87f600..0x87f63c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x87f63c (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_WorldMap_PerkLibraryButton_performButtonAction_0_std_allocator_WorldMap_PerkLibraryButton_performButtonAction_0_void;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0x87f63c..0x87f658: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x87f658 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x87f658..0x87f65c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x87f65c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x87f65c..0x87f660: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x87f660 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(this->ptr_8) + 0x1f8) = 0;
        return;
        // 0x87f660..0x87f66c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x87f66c (28 bytes, 7 instructions)
    // strings: ["ZN26WorldMap_PerkLibraryButton19performButtonActionEvE3$_0"]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN26WorldMap_PerkLibraryButton19performButtonActionEvE3$_0") ? (this + 8) : 0);
        return v0_1;
        // 0x87f66c..0x87f688: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x87f688 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x87f688..0x87f694: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x23a6ea8) ---
    //   [0] 0x7201d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN26WorldMap_PerkLibraryButton19performButtonActionEvE3$_0NS_9allocatorIS3_EEFvvEEE
    //   [1] 0x87f5fc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN26WorldMap_PerkLibraryButton19performButtonActionEvE3$_0NS_9allocatorIS3_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0x87f600  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN26WorldMap_PerkLibraryButton19performButtonActionEvE3$_0NS_9allocatorIS3_EEFvvEEE
    //   [3] 0x87f63c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN26WorldMap_PerkLibraryButton19performButtonActionEvE3$_0NS_9allocatorIS3_EEFvvEEE
    //   [4] 0x87f658  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN26WorldMap_PerkLibraryButton19performButtonActionEvE3$_0NS_9allocatorIS3_EEFvvEEE
    //   [5] 0x87f65c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN26WorldMap_PerkLibraryButton19performButtonActionEvE3$_0NS_9allocatorIS3_EEFvvEEE
    //   [6] 0x87f660  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN26WorldMap_PerkLibraryButton19performButtonActionEvE3$_0NS_9allocatorIS3_EEFvvEEE
    //   [7] 0x87f66c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN26WorldMap_PerkLibraryButton19performButtonActionEvE3$_0NS_9allocatorIS3_EEFvvEEE
    //   [8] 0x87f688  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN26WorldMap_PerkLibraryButton19performButtonActionEvE3$_0NS_9allocatorIS3_EEFvvEEE
};
