// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN18StandardLevelIntro24startPreSeedchooserIntroE22PreSeedchooserFlowTypeE3$_0NS_9allocatorIS4_EEFvvEEE | VTable: 0x23bd9c8 (9 virtual slots) | type_info 0x23bda10
// C++ name: std::__ndk1::__function::__func<StandardLevelIntro::startPreSeedchooserIntro(PreSeedchooserFlowType)::$_0, std::__ndk1::allocator<StandardLevelIntro::startPreSeedchooserIntro(PreSeedchooserFlowType)::$_0>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN18StandardLevelIntro24startPreSeedchooserIntroE22PreSeedchooserFlowTypeE3$_0NS_9allocatorIS4_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_StandardLevelIntro_startPreSeedchooserIntro_PreSeedchooserFlowType_0_std_ndk1_allocator_StandardLevelIntro_startPreSeedchooserIntro_PreSeedchooserFlowType_0_void : public std_function_base_F_void_void {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x7201d4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7201d4..0x7201d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9e82c0 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x9e82c0..0x9e82c4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x9e82c4 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_StandardLevelIntro_startPreSeedchooserIntro_PreSeedchooserFlowType_0_std_allocator_StandardLevelIntro_startPreSeedchooserIntro_PreSeedchooserFlowType_0_void;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0x9e82c4..0x9e8300: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x9e8300 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_StandardLevelIntro_startPreSeedchooserIntro_PreSeedchooserFlowType_0_std_allocator_StandardLevelIntro_startPreSeedchooserIntro_PreSeedchooserFlowType_0_void;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0x9e8300..0x9e831c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x9e831c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x9e831c..0x9e8320: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x9e8320 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x9e8320..0x9e8324: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x9e8324 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_8))->vfunc_24();
        // 0x9e8324..0x9e8334: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x9e8334 (28 bytes, 7 instructions)
    // strings: ["ZN18StandardLevelIntro24startPreSeedchooserIntroE22PreSeedchooserFlowTypeE3$_0"]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN18StandardLevelIntro24startPreSeedchooserIntroE22PreSeedchooserFlowTypeE3$_0") ? (this + 8) : 0);
        return v0_1;
        // 0x9e8334..0x9e8350: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x9e8350 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x9e8350..0x9e835c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x23bd9c8) ---
    //   [0] 0x7201d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18StandardLevelIntro24startPreSeedchooserIntroE22PreSeedchooserFlowTypeE3$_0NS_9allocatorIS4_EEFvvEEE
    //   [1] 0x9e82c0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18StandardLevelIntro24startPreSeedchooserIntroE22PreSeedchooserFlowTypeE3$_0NS_9allocatorIS4_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0x9e82c4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18StandardLevelIntro24startPreSeedchooserIntroE22PreSeedchooserFlowTypeE3$_0NS_9allocatorIS4_EEFvvEEE
    //   [3] 0x9e8300  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18StandardLevelIntro24startPreSeedchooserIntroE22PreSeedchooserFlowTypeE3$_0NS_9allocatorIS4_EEFvvEEE
    //   [4] 0x9e831c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18StandardLevelIntro24startPreSeedchooserIntroE22PreSeedchooserFlowTypeE3$_0NS_9allocatorIS4_EEFvvEEE
    //   [5] 0x9e8320  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18StandardLevelIntro24startPreSeedchooserIntroE22PreSeedchooserFlowTypeE3$_0NS_9allocatorIS4_EEFvvEEE
    //   [6] 0x9e8324  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18StandardLevelIntro24startPreSeedchooserIntroE22PreSeedchooserFlowTypeE3$_0NS_9allocatorIS4_EEFvvEEE
    //   [7] 0x9e8334  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18StandardLevelIntro24startPreSeedchooserIntroE22PreSeedchooserFlowTypeE3$_0NS_9allocatorIS4_EEFvvEEE
    //   [8] 0x9e8350  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18StandardLevelIntro24startPreSeedchooserIntroE22PreSeedchooserFlowTypeE3$_0NS_9allocatorIS4_EEFvvEEE
};
