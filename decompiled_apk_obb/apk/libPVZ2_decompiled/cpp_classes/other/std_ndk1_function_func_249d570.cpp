// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen16showSeasonsPopupEvE3$_5NS_9allocatorIS3_EEFvvEEE | VTable: 0x249d528 (9 virtual slots) | type_info 0x249d570
// C++ name: std::__ndk1::__function::__func<AdaptorJoustScreen::showSeasonsPopup()::$_5, std::__ndk1::allocator<AdaptorJoustScreen::showSeasonsPopup()::$_5>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen16showSeasonsPopupEvE3$_5NS_9allocatorIS3_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_AdaptorJoustScreen_showSeasonsPopup_5_std_ndk1_allocator_AdaptorJoustScreen_showSeasonsPopup_5_void : public std_function_base_F_void_void {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x7201d4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7201d4..0x7201d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x115b27c (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x115b27c..0x115b280: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x115b280 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_AdaptorJoustScreen_showSeasonsPopup_5_std_allocator_AdaptorJoustScreen_showSeasonsPopup_5_void;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0x115b280..0x115b2bc: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x115b2bc (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_AdaptorJoustScreen_showSeasonsPopup_5_std_allocator_AdaptorJoustScreen_showSeasonsPopup_5_void;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0x115b2bc..0x115b2d8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x115b2d8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x115b2d8..0x115b2dc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x115b2dc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x115b2dc..0x115b2e0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x115b2e0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(this->ptr_8) + 0x120) = 0;
        return;
        // 0x115b2e0..0x115b2ec: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x115b2ec (28 bytes, 7 instructions)
    // strings: ["ZN18AdaptorJoustScreen16showSeasonsPopupEvE3$_5"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN18AdaptorJoustScreen16showSeasonsPopupEvE3$_5") ? (this + 8) : 0);
        return v0_1;
        // 0x115b2ec..0x115b308: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x115b308 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x115b308..0x115b314: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x249d528) ---
    //   [0] 0x7201d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen16showSeasonsPopupEvE3$_5NS_9allocatorIS3_EEFvvEEE
    //   [1] 0x115b27c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen16showSeasonsPopupEvE3$_5NS_9allocatorIS3_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0x115b280  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen16showSeasonsPopupEvE3$_5NS_9allocatorIS3_EEFvvEEE
    //   [3] 0x115b2bc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen16showSeasonsPopupEvE3$_5NS_9allocatorIS3_EEFvvEEE
    //   [4] 0x115b2d8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen16showSeasonsPopupEvE3$_5NS_9allocatorIS3_EEFvvEEE
    //   [5] 0x115b2dc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen16showSeasonsPopupEvE3$_5NS_9allocatorIS3_EEFvvEEE
    //   [6] 0x115b2e0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen16showSeasonsPopupEvE3$_5NS_9allocatorIS3_EEFvvEEE
    //   [7] 0x115b2ec  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen16showSeasonsPopupEvE3$_5NS_9allocatorIS3_EEFvvEEE
    //   [8] 0x115b308  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen16showSeasonsPopupEvE3$_5NS_9allocatorIS3_EEFvvEEE
};
