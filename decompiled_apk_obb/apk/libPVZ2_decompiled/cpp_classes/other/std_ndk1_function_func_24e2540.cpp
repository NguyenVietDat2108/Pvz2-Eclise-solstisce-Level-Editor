// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN4Sexy16AndroidAppDriver41StaticNotifyApplicationDidEnterBackgroundEvE3$_3NS_9allocatorIS4_EEFvvEEE | VTable: 0x24e24f8 (9 virtual slots) | type_info 0x24e2540
// C++ name: std::__ndk1::__function::__func<Sexy::AndroidAppDriver::StaticNotifyApplicationDidEnterBackground()::$_3, std::__ndk1::allocator<Sexy::AndroidAppDriver::StaticNotifyApplicationDidEnterBackground()::$_3>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN4Sexy16AndroidAppDriver41StaticNotifyApplicationDidEnterBackgroundEvE3$_3NS_9allocatorIS4_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_Sexy_AndroidAppDriver_StaticNotifyApplicationDidEnterBackground_3_std_ndk1_allocator_Sexy_AndroidAppDriver_StaticNotifyApplicationDidEnterBackground_3_void : public std_function_base_F_void_void {
public:
    // vtable[0] @ 0x7201d4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7201d4..0x7201d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x16743dc (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x16743dc..0x16743e0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x16743e0 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_Sexy_AndroidAppDriver_StaticNotifyApplicationDidEnterBackground_3_std_allocator_Sexy_AndroidAppDriver_StaticNotifyApplicationDidEnterBackground_3_void;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        return call_0_1;
        // 0x16743e0..0x1674408: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1674408 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_Sexy_AndroidAppDriver_StaticNotifyApplicationDidEnterBackground_3_std_allocator_Sexy_AndroidAppDriver_StaticNotifyApplicationDidEnterBackground_3_void;
        *(int64_t*)(arg1) = (v0_1 + 16);
        return;
        // 0x1674408..0x167441c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x167441c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x167441c..0x1674420: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1674420 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1674420..0x1674424: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1674424 (160 bytes, 40 instructions)
    // strings: ["HandleApplicationDidEnterBackground"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        sub_14d5a1c("HandleApplicationDidEnterBackground");
        auto v0_2 = *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x10)) + 0x88))) + 0xf0);
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x10)) + 0x88)))->vfunc_30();
        auto v0_4 = (*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x10)) + 0x58) - *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x10)) + 0x50));
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x10)) + 0x50));
        x8 = (int64_t)((((int64_t)(v0_4) >> 4) * 0xaaaaaaaaaaaaaaab));
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x10));
        if (((int32_t)(x8)) >= 1) {
            auto vcall_1_1 = x0->vfunc_5();
            x0 = (int64_t)(vcall_1_1);
            x20 = (int64_t)(((x8 & 0xffffffff) - 1));
            if (x20 != 0) {
                x21 = 88;
                do {
                    auto vcall_3_1 = ((RtObject*)(((*(int64_t*)((char*)(x19) + 0x50) + x21) - 0x28)))->vfunc_10();
                    x0 = (int64_t)(vcall_3_1);
                    x20 = (int64_t)((x20 - 1));
                    x21 = (int64_t)((x21 + 48));
                } while (x20 != 0);
            }
        }
        return x0;
        // 0x1674424..0x16744c4: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x16744c4 (28 bytes, 7 instructions)
    // strings: ["ZN4Sexy16AndroidAppDriver41StaticNotifyApplicationDidEnterBackgroundEvE3$_3"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN4Sexy16AndroidAppDriver41StaticNotifyApplicationDidEnterBackgroundEvE3$_3") ? (this + 8) : 0);
        return v0_1;
        // 0x16744c4..0x16744e0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x16744e0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x16744e0..0x16744ec: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24e24f8) ---
    //   [0] 0x7201d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy16AndroidAppDriver41StaticNotifyApplicationDidEnterBackgroundEvE3$_3NS_9allocatorIS4_EEFvvEEE
    //   [1] 0x16743dc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy16AndroidAppDriver41StaticNotifyApplicationDidEnterBackgroundEvE3$_3NS_9allocatorIS4_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0x16743e0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy16AndroidAppDriver41StaticNotifyApplicationDidEnterBackgroundEvE3$_3NS_9allocatorIS4_EEFvvEEE
    //   [3] 0x1674408  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy16AndroidAppDriver41StaticNotifyApplicationDidEnterBackgroundEvE3$_3NS_9allocatorIS4_EEFvvEEE
    //   [4] 0x167441c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy16AndroidAppDriver41StaticNotifyApplicationDidEnterBackgroundEvE3$_3NS_9allocatorIS4_EEFvvEEE
    //   [5] 0x1674420  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy16AndroidAppDriver41StaticNotifyApplicationDidEnterBackgroundEvE3$_3NS_9allocatorIS4_EEFvvEEE
    //   [6] 0x1674424  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy16AndroidAppDriver41StaticNotifyApplicationDidEnterBackgroundEvE3$_3NS_9allocatorIS4_EEFvvEEE
    //   [7] 0x16744c4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy16AndroidAppDriver41StaticNotifyApplicationDidEnterBackgroundEvE3$_3NS_9allocatorIS4_EEFvvEEE
    //   [8] 0x16744e0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy16AndroidAppDriver41StaticNotifyApplicationDidEnterBackgroundEvE3$_3NS_9allocatorIS4_EEFvvEEE
};
