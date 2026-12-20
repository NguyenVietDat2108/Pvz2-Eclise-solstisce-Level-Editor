// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN13PvzCdnManager15showErrorDialogEvE3$_0NS_9allocatorIS3_EEFvvEEE | VTable: 0x23ca178 (9 virtual slots) | type_info 0x23ca1c0
// C++ name: std::__ndk1::__function::__func<PvzCdnManager::showErrorDialog()::$_0, std::__ndk1::allocator<PvzCdnManager::showErrorDialog()::$_0>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN13PvzCdnManager15showErrorDialogEvE3$_0NS_9allocatorIS3_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_PvzCdnManager_showErrorDialog_0_std_ndk1_allocator_PvzCdnManager_showErrorDialog_0_void : public std_function_base_F_void_void {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x7201d4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7201d4..0x7201d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa907cc (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xa907cc..0xa907d0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa907d0 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_PvzCdnManager_showErrorDialog_0_std_allocator_PvzCdnManager_showErrorDialog_0_void;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0xa907d0..0xa9080c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa9080c (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_PvzCdnManager_showErrorDialog_0_std_allocator_PvzCdnManager_showErrorDialog_0_void;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0xa9080c..0xa90828: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0xa90828 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa90828..0xa9082c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0xa9082c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xa9082c..0xa90830: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0xa90830 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(int32_t*)((char*)(this->ptr_8) + 0x8) = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(this->ptr_8) + 0x80));
        if (x0 != 0) {
            return x0->vfunc_6();
        }
        return x0;
        // 0xa90830..0xa90850: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xa90850 (28 bytes, 7 instructions)
    // strings: ["ZN13PvzCdnManager15showErrorDialogEvE3$_0"]
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN13PvzCdnManager15showErrorDialogEvE3$_0") ? (this + 8) : 0);
        // 0xa90850..0xa9086c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xa9086c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0xa9086c..0xa90878: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x23ca178) ---
    //   [0] 0x7201d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PvzCdnManager15showErrorDialogEvE3$_0NS_9allocatorIS3_EEFvvEEE
    //   [1] 0xa907cc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PvzCdnManager15showErrorDialogEvE3$_0NS_9allocatorIS3_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0xa907d0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PvzCdnManager15showErrorDialogEvE3$_0NS_9allocatorIS3_EEFvvEEE
    //   [3] 0xa9080c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PvzCdnManager15showErrorDialogEvE3$_0NS_9allocatorIS3_EEFvvEEE
    //   [4] 0xa90828  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PvzCdnManager15showErrorDialogEvE3$_0NS_9allocatorIS3_EEFvvEEE
    //   [5] 0xa9082c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PvzCdnManager15showErrorDialogEvE3$_0NS_9allocatorIS3_EEFvvEEE
    //   [6] 0xa90830  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PvzCdnManager15showErrorDialogEvE3$_0NS_9allocatorIS3_EEFvvEEE
    //   [7] 0xa90850  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PvzCdnManager15showErrorDialogEvE3$_0NS_9allocatorIS3_EEFvvEEE
    //   [8] 0xa9086c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PvzCdnManager15showErrorDialogEvE3$_0NS_9allocatorIS3_EEFvvEEE
};
