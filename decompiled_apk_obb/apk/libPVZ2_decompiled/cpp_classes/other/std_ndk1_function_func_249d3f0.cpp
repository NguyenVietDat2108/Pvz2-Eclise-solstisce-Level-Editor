// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen6onPlayEvE3$_2NS_9allocatorIS3_EEFvvEEE | VTable: 0x249d3a8 (9 virtual slots) | type_info 0x249d3f0
// C++ name: std::__ndk1::__function::__func<AdaptorJoustScreen::onPlay()::$_2, std::__ndk1::allocator<AdaptorJoustScreen::onPlay()::$_2>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen6onPlayEvE3$_2NS_9allocatorIS3_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_AdaptorJoustScreen_onPlay_2_std_ndk1_allocator_AdaptorJoustScreen_onPlay_2_void : public std_function_base_F_void_void {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x7201d4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7201d4..0x7201d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x115b09c (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x115b09c..0x115b0a0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x115b0a0 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        *(int64_t*)(call_0_1) = &vtable_std_function_func_AdaptorJoustScreen_onPlay_2_std_allocator_AdaptorJoustScreen_onPlay_2_void;
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0x115b0a0..0x115b0dc: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x115b0dc (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg1) = &vtable_std_function_func_AdaptorJoustScreen_onPlay_2_std_allocator_AdaptorJoustScreen_onPlay_2_void;
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0x115b0dc..0x115b0f8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x115b0f8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x115b0f8..0x115b0fc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x115b0fc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x115b0fc..0x115b100: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x115b100 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_144d78c(*(int64_t*)((char*)(this->ptr_8) + 0x118));
        *(int64_t*)((char*)(this->ptr_8) + 0x118) = 0;
        return sub_a3d278();
        // 0x115b100..0x115b128: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x115b128 (28 bytes, 7 instructions)
    // strings: ["ZN18AdaptorJoustScreen6onPlayEvE3$_2"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN18AdaptorJoustScreen6onPlayEvE3$_2") ? (this + 8) : 0);
        // 0x115b128..0x115b144: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x115b144 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x115b144..0x115b150: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa3d278 (236 bytes, 59 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3d278(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        std::string sso_0 = "UIWorldMapBackButton";
        auto call_0_1 = sub_5beb44(sp);
        x19 = (int64_t)(call_0_1);
        if (x19 != 0) {
            auto call_3_1 = sub_a3fee0();
            auto vcall_3_2 = x19->vfunc_4(call_3_1);
            if (((vcall_3_2) & 1) != 0) {
                auto vcall_4_1 = x19->vfunc_48();
                x0 = (int64_t)(vcall_4_1);
                goto loc_a3d31c;
            }
        }
        x0 = 0;
        loc_a3d31c:
        return (((int32_t)x0) & 1);
        // 0xa3d278..0xa3d364: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xa3fee0 (104 bytes, 26 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3fee0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25776a0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25776a0) = call_1_1;
            auto call_1_2 = sub_d10f80();
            call_1_1->vfunc_8("WorldMap_BackButton", call_1_2, g_data_0xa3ffb0);
            sub_a3fff0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25776a0));
        }
        return x0;
        // 0xa3fee0..0xa3ff48: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa3fff0 (200 bytes, 50 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3fff0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "WorldMap_BackButton";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xa400c0, 0x200, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa3fff0..0xa400b8: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x144d78c (72 bytes, 18 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_144d78c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        arg0->vfunc_44(0);
        sub_81c54c(arg0);
        return sub_96c79c(*(int64_t*)(0x2513070), 0xc341dc);
        // 0x144d78c..0x144d7d4: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x249d3a8) ---
    //   [0] 0x7201d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen6onPlayEvE3$_2NS_9allocatorIS3_EEFvvEEE
    //   [1] 0x115b09c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen6onPlayEvE3$_2NS_9allocatorIS3_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0x115b0a0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen6onPlayEvE3$_2NS_9allocatorIS3_EEFvvEEE
    //   [3] 0x115b0dc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen6onPlayEvE3$_2NS_9allocatorIS3_EEFvvEEE
    //   [4] 0x115b0f8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen6onPlayEvE3$_2NS_9allocatorIS3_EEFvvEEE
    //   [5] 0x115b0fc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen6onPlayEvE3$_2NS_9allocatorIS3_EEFvvEEE
    //   [6] 0x115b100  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen6onPlayEvE3$_2NS_9allocatorIS3_EEFvvEEE
    //   [7] 0x115b128  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen6onPlayEvE3$_2NS_9allocatorIS3_EEFvvEEE
    //   [8] 0x115b144  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen6onPlayEvE3$_2NS_9allocatorIS3_EEFvvEEE
};
