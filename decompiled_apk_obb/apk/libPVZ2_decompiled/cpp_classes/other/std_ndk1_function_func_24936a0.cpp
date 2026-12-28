// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN22JoustPointOfLossModule15onSetupCompleteEvE3$_0NS_9allocatorIS3_EEFvvEEE | VTable: 0x2493658 (9 virtual slots) | type_info 0x24936a0
// C++ name: std::__ndk1::__function::__func<JoustPointOfLossModule::onSetupComplete()::$_0, std::__ndk1::allocator<JoustPointOfLossModule::onSetupComplete()::$_0>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN22JoustPointOfLossModule15onSetupCompleteEvE3$_0NS_9allocatorIS3_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_JoustPointOfLossModule_onSetupComplete_0_std_ndk1_allocator_JoustPointOfLossModule_onSetupComplete_0_void : public std_function_base_F_void_void {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x7201d4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7201d4..0x7201d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10dc90c (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x10dc90c..0x10dc910: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10dc910 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_JoustPointOfLossModule_onSetupComplete_0_std_allocator_JoustPointOfLossModule_onSetupComplete_0_void;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0x10dc910..0x10dc94c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10dc94c (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_JoustPointOfLossModule_onSetupComplete_0_std_allocator_JoustPointOfLossModule_onSetupComplete_0_void;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0x10dc94c..0x10dc968: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x10dc968 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10dc968..0x10dc96c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x10dc96c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x10dc96c..0x10dc970: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x10dc970 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PointOfLossModule_vfunc_19_0x733928(this->ptr_8);
        sub_74b8b4();
        return sub_1303bfc();
        // 0x10dc970..0x10dc98c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x10dc98c (28 bytes, 7 instructions)
    // strings: ["ZN22JoustPointOfLossModule15onSetupCompleteEvE3$_0"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN22JoustPointOfLossModule15onSetupCompleteEvE3$_0") ? (this + 8) : 0);
        return v0_1;
        // 0x10dc98c..0x10dc9a8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x10dc9a8 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x10dc9a8..0x10dc9b4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x74b8b4 (44 bytes, 11 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74b8b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = LevelRecordSubsystem_getRtClass_0x130211c();
        return sub_aab864(call_0_1, call_0_2);
        // 0x74b8b4..0x74b8e0: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1303bfc (12 bytes, 3 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1303bfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_16();
        // 0x1303bfc..0x1303c08: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x2493658) ---
    //   [0] 0x7201d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN22JoustPointOfLossModule15onSetupCompleteEvE3$_0NS_9allocatorIS3_EEFvvEEE
    //   [1] 0x10dc90c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN22JoustPointOfLossModule15onSetupCompleteEvE3$_0NS_9allocatorIS3_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0x10dc910  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN22JoustPointOfLossModule15onSetupCompleteEvE3$_0NS_9allocatorIS3_EEFvvEEE
    //   [3] 0x10dc94c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN22JoustPointOfLossModule15onSetupCompleteEvE3$_0NS_9allocatorIS3_EEFvvEEE
    //   [4] 0x10dc968  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN22JoustPointOfLossModule15onSetupCompleteEvE3$_0NS_9allocatorIS3_EEFvvEEE
    //   [5] 0x10dc96c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN22JoustPointOfLossModule15onSetupCompleteEvE3$_0NS_9allocatorIS3_EEFvvEEE
    //   [6] 0x10dc970  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN22JoustPointOfLossModule15onSetupCompleteEvE3$_0NS_9allocatorIS3_EEFvvEEE
    //   [7] 0x10dc98c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN22JoustPointOfLossModule15onSetupCompleteEvE3$_0NS_9allocatorIS3_EEFvvEEE
    //   [8] 0x10dc9a8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN22JoustPointOfLossModule15onSetupCompleteEvE3$_0NS_9allocatorIS3_EEFvvEEE
};
